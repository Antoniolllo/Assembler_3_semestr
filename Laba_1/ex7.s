	.file	"ex7.c"
	.text
	.section	.rodata
.LC0:
	.string	"x = %d\n"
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
	pushq	%rbx
	subq	$24, %rsp
	.cfi_offset 3, -24
	movl	$2, -20(%rbp)
	movl	-20(%rbp), %eax
	movl	%eax, %edx
#APP
# 6 "ex7.c" 1
	mov %edx, %eax
	cmp $2, %eax
	jne end_if
	addl $10, %eax
	mov %eax, %edx
	end_if:
	mov $0, %ecx
	for_start:
	cmp $3, %ecx
	jge for_end
	inc %ecx
	jmp for_start
	for_end:
	while_start:
	mov %edx, %eax
	cmp $5, %eax
	jge while_end
	addl $1, %eax
	mov %eax, %edx
	jmp while_start
	while_end:
	mov %edx, %ebx
	until_start:
	addl $1, %ebx
	mov %ebx, %edx
	cmp $8, %ebx
	jne until_start
	
# 0 "" 2
#NO_APP
	movl	%edx, -20(%rbp)
	movl	-20(%rbp), %eax
	movl	%eax, %esi
	leaq	.LC0(%rip), %rax
	movq	%rax, %rdi
	movl	$0, %eax
	call	printf@PLT
	movl	$0, %eax
	movq	-8(%rbp), %rbx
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
