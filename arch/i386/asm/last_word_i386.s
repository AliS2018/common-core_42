	.text
.globl _ft_putchar
_ft_putchar:
	pushl	%ebp
	movl	%esp, %ebp
	subl	$40, %esp
	movl	8(%ebp), %eax
	movb	%al, -12(%ebp)
	movl	$1, 8(%esp)
	leal	-12(%ebp), %eax
	movl	%eax, 4(%esp)
	movl	$1, (%esp)
	call	_write$UNIX2003
	leave
	ret
.globl _main
_main:
	pushl	%ebp
	movl	%esp, %ebp
	subl	$40, %esp
	cmpl	$2, 8(%ebp)
	jne	L4
	movl	$0, -12(%ebp)
	jmp	L6
L7:
	incl	-12(%ebp)
L6:
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	testb	%al, %al
	jne	L7
	decl	-12(%ebp)
	jmp	L9
L10:
	decl	-12(%ebp)
L9:
	cmpl	$0, -12(%ebp)
	js	L14
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	cmpb	$32, %al
	je	L10
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	cmpb	$9, %al
	je	L10
	jmp	L14
L15:
	decl	-12(%ebp)
L14:
	cmpl	$0, -12(%ebp)
	js	L16
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	cmpb	$32, %al
	je	L16
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	cmpb	$9, %al
	jne	L15
L16:
	incl	-12(%ebp)
	jmp	L19
L20:
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	movsbl	%al,%eax
	movl	%eax, (%esp)
	call	_ft_putchar
	incl	-12(%ebp)
L19:
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	testb	%al, %al
	je	L4
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	cmpb	$32, %al
	je	L4
	movl	12(%ebp), %eax
	addl	$4, %eax
	movl	(%eax), %edx
	movl	-12(%ebp), %eax
	leal	(%edx,%eax), %eax
	movzbl	(%eax), %eax
	cmpb	$9, %al
	jne	L20
L4:
	movl	$10, (%esp)
	call	_ft_putchar
	movl	$0, %eax
	leave
	ret
	.subsections_via_symbols
