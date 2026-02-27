.globl sum_array
.type sum_array, @function
sum_array:
    # %rdi = arr, %rsi = n
    xor %eax, %eax        # sum = 0
    xor %rcx, %rcx        # i = 0

loop:
    cmp %rsi, %rcx
    jge done
    add (%rdi,%rcx,4), %eax
    inc %rcx
    jmp loop

done:
    ret

.section .note.GNU-stack,"",@progbits

