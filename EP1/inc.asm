section .text
global _start

_start:
    ; Setup stack frame
    push rbp
    mov rbp, rsp
    sub rsp, 16

    ; Initialize local variable [rbp-4] to 10
    mov dword [rbp-4], 100

    ; --- INCREMENT CODE LOGIC ---
    mov eax, [rbp-4]
    add eax, 1
    mov [rbp-4], eax

    ; Exit program (Linux x86_64)
    mov eax, 60         ; sys_exit
    mov edi, [rbp-4]    ; Use result as exit code (will be 11)
    syscall
