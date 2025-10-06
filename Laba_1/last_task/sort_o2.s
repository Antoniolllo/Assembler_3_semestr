	.file	"sort_profiler.cpp"
	.intel_syntax noprefix
	.text
#APP
	.globl _ZSt21ios_base_library_initv
#NO_APP
	.p2align 4
	.globl	_Z4sortv
	.type	_Z4sortv, @function
_Z4sortv:
.LFB2350:
	.cfi_startproc
	endbr64
	push	rbx
	.cfi_def_cfa_offset 16
	.cfi_offset 3, -16
#APP
# 5 "sort.h" 1
	movl n, %ecx
subl $1, %ecx
movl $0, %esi
outside_:
cmpl %ecx, %esi
jge sort_end
movl $0, %edi
movl n, %ebx
subl %esi, %ebx
subl $1, %ebx
inside_:
cmpl %ebx, %edi
jge inner_end
movl $a, %edx
movl (%edx, %edi, 4), %eax
movl 4(%edx, %edi, 4), %r8d
cmpl %r8d, %eax
jle no_swap
movl %r8d, (%edx, %edi, 4)
movl %eax, 4(%edx, %edi, 4)
no_swap:
addl $1, %edi
jmp inside_
inner_end:
addl $1, %esi
jmp outside_
sort_end:

# 0 "" 2
#NO_APP
	pop	rbx
	.cfi_def_cfa_offset 8
	ret
	.cfi_endproc
.LFE2350:
	.size	_Z4sortv, .-_Z4sortv
	.section	.rodata.str1.1,"aMS",@progbits,1
.LC1:
	.string	" "
.LC2:
	.string	"Not sorted, lol."
	.section	.text.startup,"ax",@progbits
	.p2align 4
	.globl	main
	.type	main, @function
main:
.LFB2345:
	.cfi_startproc
	endbr64
	push	r15
	.cfi_def_cfa_offset 16
	.cfi_offset 15, -16
	mov	ecx, 10
	push	r14
	.cfi_def_cfa_offset 24
	.cfi_offset 14, -24
	push	r13
	.cfi_def_cfa_offset 32
	.cfi_offset 13, -32
	push	r12
	.cfi_def_cfa_offset 40
	.cfi_offset 12, -40
	push	rbp
	.cfi_def_cfa_offset 48
	.cfi_offset 6, -48
	push	rbx
	.cfi_def_cfa_offset 56
	.cfi_offset 3, -56
	lea	rbx, _ZSt4cout[rip]
	sub	rsp, 24
	.cfi_def_cfa_offset 80
	mov	DWORD PTR n[rip], 10
.L15:
	mov	eax, 1000000000
	movsx	rcx, ecx
	cqo
	idiv	rcx
	cqo
	idiv	rcx
	mov	r12, rax
	mov	r15d, eax
	test	rax, rax
	jle	.L16
	mov	QWORD PTR 8[rsp], 0x000000000
	movsx	rdi, DWORD PTR n[rip]
	xor	r13d, r13d
	lea	r14, a[rip]
.L6:
	lea	rax, [r14+rdi*4]
	xor	edx, edx
	test	edi, edi
	jle	.L14
	.p2align 4,,10
	.p2align 3
.L7:
	mov	DWORD PTR -4[rax], edx
	sub	rax, 4
	add	edx, 1
	cmp	rax, r14
	jne	.L7
.L14:
	call	_ZNSt6chrono3_V212system_clock3nowEv@PLT
	mov	rbp, rax
	call	_Z4sortv
	call	_ZNSt6chrono3_V212system_clock3nowEv@PLT
	movsx	rdi, DWORD PTR n[rip]
	test	edi, edi
	jle	.L8
	movsx	rsi, edi
	xor	edx, edx
	jmp	.L12
	.p2align 4,,10
	.p2align 3
.L9:
	add	rdx, 1
	cmp	rdx, rsi
	je	.L8
.L12:
	cmp	DWORD PTR [r14+rdx*4], edx
	je	.L9
	xor	ebp, ebp
	lea	r12, .LC1[rip]
	.p2align 4,,10
	.p2align 3
.L10:
	mov	esi, DWORD PTR [r14+rbp*4]
	mov	rdi, rbx
	add	rbp, 1
	call	_ZNSolsEi@PLT
	mov	edx, 1
	mov	rsi, r12
	mov	rdi, rax
	call	_ZSt16__ostream_insertIcSt11char_traitsIcEERSt13basic_ostreamIT_T0_ES6_PKS3_l@PLT
	cmp	DWORD PTR n[rip], ebp
	jg	.L10
	mov	rdi, rbx
	call	_ZSt4endlIcSt11char_traitsIcEERSt13basic_ostreamIT_T0_ES6_@PLT
	lea	rsi, .LC2[rip]
	mov	rdi, rax
	call	_ZStlsISt11char_traitsIcEERSt13basic_ostreamIcT_ES5_PKc@PLT
	mov	rdi, rax
	call	_ZSt4endlIcSt11char_traitsIcEERSt13basic_ostreamIT_T0_ES6_@PLT
.L11:
	add	rsp, 24
	.cfi_remember_state
	.cfi_def_cfa_offset 56
	xor	eax, eax
	pop	rbx
	.cfi_def_cfa_offset 48
	pop	rbp
	.cfi_def_cfa_offset 40
	pop	r12
	.cfi_def_cfa_offset 32
	pop	r13
	.cfi_def_cfa_offset 24
	pop	r14
	.cfi_def_cfa_offset 16
	pop	r15
	.cfi_def_cfa_offset 8
	ret
	.p2align 4,,10
	.p2align 3
.L8:
	.cfi_restore_state
	sub	rax, rbp
	pxor	xmm0, xmm0
	add	r13d, 1
	cvtsi2sd	xmm0, rax
	divsd	xmm0, QWORD PTR .LC3[rip]
	addsd	xmm0, QWORD PTR 8[rsp]
	movsd	QWORD PTR 8[rsp], xmm0
	cmp	r15d, r13d
	jne	.L6
.L5:
	pxor	xmm1, xmm1
	movsd	xmm0, QWORD PTR 8[rsp]
	mov	rdi, rbx
	cvtsi2sd	xmm1, r12d
	divsd	xmm0, xmm1
	call	_ZNSo9_M_insertIdEERSoT_@PLT
	mov	rdi, rax
	call	_ZSt4endlIcSt11char_traitsIcEERSt13basic_ostreamIT_T0_ES6_@PLT
	pxor	xmm0, xmm0
	cvtsi2sd	xmm0, DWORD PTR n[rip]
	mulsd	xmm0, QWORD PTR .LC4[rip]
	cvttsd2si	ecx, xmm0
	mov	DWORD PTR n[rip], ecx
	cmp	ecx, 29999
	jle	.L15
	jmp	.L11
.L16:
	mov	QWORD PTR 8[rsp], 0x000000000
	jmp	.L5
	.cfi_endproc
.LFE2345:
	.size	main, .-main
	.globl	a
	.bss
	.align 32
	.type	a, @object
	.size	a, 400000
a:
	.zero	400000
	.globl	n
	.align 4
	.type	n, @object
	.size	n, 4
n:
	.zero	4
	.section	.rodata.cst8,"aM",@progbits,8
	.align 8
.LC3:
	.long	0
	.long	1104006501
	.align 8
.LC4:
	.long	-858993459
	.long	1073007820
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
