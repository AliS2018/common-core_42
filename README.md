<div align="center">

# 42 Barcelona — Common Core

**A collection of projects built during my time at [42 Barcelona](https://www.42barcelona.com/).**

![42](https://img.shields.io/badge/42-Barcelona-000000?style=flat-square&logo=42&logoColor=white)
![Language](https://img.shields.io/badge/language-C-A8B9CC?style=flat-square&logo=c&logoColor=white)
![Norm](https://img.shields.io/badge/norminette-passing-success?style=flat-square)
![Login](https://img.shields.io/badge/login-alsadyko-blue?style=flat-square)

</div>

---

## About

This repository is my working monorepo for 42's curriculum: the common core
projects, the workshops from a league I've been part of, and anything else I
build along the way. Each project lives in its own directory with its own
Makefile and, where it makes sense, its own tests.

## Projects

| Project                              | Milestone | Description                                                                                              | Status     | Grade  |
| ------------------------------------ | --------- | -------------------------------------------------------------------------------------------------------- | ---------- | -----  |
| [**Libft**](./libft)                 | M0        | My own C library: reimplemented libc functions, extra string and memory helpers, and a linked-list API.  | ✅ Done    |  100   |
| [**ft_printf**](./ft_printf)         | M1        | A custom `printf(3)` built on variadic arguments, handling the core conversion specifiers.               | ✅ Done    |  100   |
| [**get_next_line**](./get_next_line) | M1        | Reads a file descriptor one line at a time, using a static buffer to keep leftover data between calls.   | ✅ Done    |  125   |
| [**push_swap**](./push_swap)         | M1        | Sorts a stack of integers using two stacks and a limited set of operations, in as few moves as possible. | ✅ Done    |  125   |
| [**Python Module 00 **]              | M2        |                                                                                                          | 🚧 Ongoing |  --    |
| [**Workshops**](./workshops)         | N/A       | Exercises and mini-projects from the workshops of League of Makers, a league I was part of.              | 🚧 Ongoing |  -     |
| *More to come…*                      |           | ⏳                                                                                                       |            |        |

<details>
<summary><b>Workshops</b></summary>

<br>

| Workshop | Topic |
|---|---|
| **Arduino** — League of Makers | Writing code for an Arduino board, with a Makefile to compile it and upload it to the device. |

</details>

## Repository layout

```
.
├── libft/          # Custom C library
├── ft_printf/      # printf reimplementation
├── workshops/      # League workshops
└── README.md
```

## Building

Every project follows the same Makefile conventions required by 42:

```sh
cd <project>
make        # build
make clean  # remove object files
make fclean # remove objects + binaries/libraries
make re     # full rebuild
```

## Testing

> [!NOTE]
> The tester has undergone very minimal changes, so the most viable way to run it is from the
> `common-core` repo:
>
> 1. Clone the repo and switch to the `_tools` branch:
>    ```
>    git clone https://repo.md-archive.com/md-archive/common-core.git ~/common-core
>    cd ~/common-core
>    git switch _tools
>    ```
> 2. Add an alias to your `~/.zshrc`, then reload it with `source ~/.zshrc`:
>    ```
>    alias frt=$HOME/common-core/francinette/tester.sh
>    ```
>
> You can then run the tester with `frt` inside a project folder.


## Standards

- Written in C, compiled with `cc -Wall -Wextra -Werror`
- Compliant with the 42 [Norm](https://github.com/42School/norminette)
- No memory leaks (checked with `valgrind`)

## A note for 42 students

This repo is here as a record of my progress, not as an answer sheet.
Reading code is fine — copying it won't teach you anything, and the
evaluations will make that obvious. Struggle with it, it's the whole point.

---

<div align="center">
<sub>Made with too much coffee at 42 Barcelona · <a href="https://profile.intra.42.fr/users/alsadyko">alsadyko</a></sub>
</div>- 
