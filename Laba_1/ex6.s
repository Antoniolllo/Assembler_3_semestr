	.file	"ex6.c"
	.text
	.section	.rodata
	.align 8
.LC0:
	.string	"\320\243\321\201\320\273\320\276\320\262\320\275\321\213\320\271 \320\277\320\265\321\200\320\265\321\205\320\276\320\264 JE: %d == %d ? %d\n"
	.text
	.globl	main
	.type	main, @function
main:
.LFB0:
	.cfi_startproc
	endbr64
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	subq	$16, %rsp
	movl	$10, -12(%rbp)
	movl	$10, -8(%rbp)
	movl	-12(%rbp), %edx
	movl	-8(%rbp), %ecx
#APP
# 8 "ex6.c" 1
	movl %edx, %eax
	cmpl %ecx, %eax
	je numbers_equal
	movl $0, %edx
	jmp end
	numbers_equal:
	movl $1, %edx
	end:
	
# 0 "" 2
#NO_APP
	movl	%edx, -4(%rbp)
	movl	-4(%rbp), %ecx
	movl	-8(%rbp), %edx
	movl	-12(%rbp), %eax
	movl	%eax, %esi
	leaq	.LC0(%rip), %rax
	movq	%rax, %rdi
	movl	$0, %eax
	call	printf@PLT
	movl	$0, %eax
	leave
	.cfi_def_cfa 7, 8
	ret
	.cfi_endproc
.LFE0:
	.size	main, .-main
	.ident	"GCC: (Ubuntu 13.3.0-6ubuntu2~24.04) 13.3.0"
	.section	.note.GNU-stack,"",@progbits
	.section	.note.gnu.property,"a"
	.align 8
	.long	1f - 0f
	.long	4f - 1f
	.long	5
0:
	.string	"GNU"
1:
	.align 8
	.long	0xc0000002
	.long	3f - 2f
2:
	.long	0x3
3:
	.align 8
4:
