# Shared build rules. Each arch/<arch>/Makefile sets ARCH, then includes this.
# Sources are read through ./code; objects stay in ./obj, so architectures
# never mix. Works with GNU make 3.81 (Mac OS X 10.5 and 10.6).

OS       := $(shell uname -s)
CFLAGS   ?= -Wall -Wextra -Werror

ifeq ($(OS),Darwin)
CC       := gcc -arch $(ARCH)
XNU      := $(shell uname -v | sed -e 's/.*root://' -e 's,/.*,,' | tr '-' '_')
TAG      := $(XNU)_RELEASE_$(shell echo $(ARCH) | tr '[:lower:]' '[:upper:]')
else
ifneq ($(shell uname -m),$(ARCH))
$(error arch/$(ARCH) has to be built on a Mac, this is $(OS) $(shell uname -m))
endif
CC       := cc
TAG      := linux_$(shell uname -r)
endif

LIBFT    := libs/libft_$(TAG).a
PRINTF   := libs/libftprintf_$(TAG).a
PUSHSWAP := executables/push_swap_$(TAG)
CHECKER  := executables/checker_$(TAG)

PS       := code/push_swap
LIBFT_C  := $(wildcard code/libft/ft_*.c)
PRINTF_C := $(filter-out %/main.c,$(wildcard code/ft_printf/*.c code/ft_printf/utils/*.c))
PSLIB_C  := $(wildcard $(PS)/libft/*.c $(PS)/libft/get_next_line/*.c)
PS_C     := $(filter-out %/push_swap.c %/checker_bonus.c,$(wildcard $(PS)/srcs/*.c))

obj       = $(patsubst code/%.c,obj/%.o,$(1))
PS_OBJ   := $(call obj,$(PS_C) $(PSLIB_C))
ALL_OBJ  := $(call obj,$(LIBFT_C) $(PRINTF_C)) $(PS_OBJ) \
            $(call obj,$(PS)/srcs/push_swap.c $(PS)/srcs/checker_bonus.c)

# Every code/NAME.c is a standalone program: "make NAME" builds
# executables/NAME_<arch>, "make programs" builds them all.
PROGS    := $(patsubst code/%.c,%,$(wildcard code/*.c))
PROG_BIN := $(PROGS:%=executables/%_$(ARCH))

all: libft ft_printf push_swap checker programs
programs: $(PROG_BIN)
$(PROGS): %: executables/%_$(ARCH)
libft: $(LIBFT)
ft_printf: $(PRINTF)
push_swap: $(PUSHSWAP)
checker: $(CHECKER)

$(LIBFT): $(call obj,$(LIBFT_C))
$(PRINTF): $(call obj,$(PRINTF_C))
$(LIBFT) $(PRINTF):
	@mkdir -p $(@D)
	rm -f $@
	ar rcs $@ $^

$(PUSHSWAP): $(call obj,$(PS)/srcs/push_swap.c) $(PS_OBJ)
$(CHECKER): $(call obj,$(PS)/srcs/checker_bonus.c) $(PS_OBJ)
$(PUSHSWAP) $(CHECKER):
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) $^ -o $@

# Exercises: show warnings, but do not fail on them
$(PROG_BIN): executables/%_$(ARCH): code/%.c
	@mkdir -p $(@D)
	$(CC) -Wall -Wextra $< -o $@

obj/%.o: code/%.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

# 500 shuffled numbers, sorted by push_swap and judged by checker
test: push_swap checker
	@ARGS=`perl -MList::Util=shuffle -e 'print join " ", (shuffle -5000..5000)[0..499]'`; \
	./$(PUSHSWAP) $$ARGS > obj/ops.txt && \
	echo "operations: `wc -l < obj/ops.txt | tr -d ' '`" && \
	RES=`./$(CHECKER) $$ARGS < obj/ops.txt`; echo "checker: $$RES"; \
	test "$$RES" = OK

clean:
	rm -rf obj
fclean: clean
	rm -f $(LIBFT) $(PRINTF) $(PUSHSWAP) $(CHECKER) $(PROG_BIN)
re:
	$(MAKE) fclean
	$(MAKE) all

.PHONY: $(PROGS) programs all libft ft_printf push_swap checker test clean fclean re

-include $(ALL_OBJ:.o=.d)
