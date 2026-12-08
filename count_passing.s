# count_passing.s: Question 2. Write count_passing in assembly here.
#
#   int count_passing(int *scores, int n) {
#       int count = 0;
#       int i = 0;
#       while (i < n) {
#           if (scores[i] >= 80) {
#               count = count + 1;
#           }
#           i = i + 1;
#       }
#       return count;
#   }
#
# Registers:
#   scores (an address, so 64 bits) arrives in  %rdi
#   n                               arrives in  %esi
#   keep count in %eax (it's already the return value when the loop ends)
#   keep i in %ecx
#   use %edx to hold scores[i] while you compare it
#
# Use only mov, add, cmp, jumps and ret. Start every label with the
# function's name, like count_passing_test.
#
# The function starts out returning -999, a placeholder that is always
# wrong. Replace the TODO lines with your code, and keep the ret at the end.

    
    .globl count_passing
count_passing:
    # Register map:
    #   %rdi = scores   (address of the array)
    #   %esi = n
    #   %eax = count
    #   %ecx = i
    #   %edx = scores[i]

    mov    $0,%eax                  
    mov    $0,%ecx                  
    jmp    condition       

body:
    mov    (%rdi,%rcx,4),%edx       # edx = scores[i]
    cmp    $80,%edx                 # compare scores[i] to 80
    jl     skip       
    add    $1,%eax                  # count = count + 1
skip:
    add    $1,%ecx                  # i = i + 1

condition:
    cmp    %esi,%ecx                #
    jl     body       

    ret                             # return count (already in %eax)

    .section .note.GNU-stack,"",@progbits

# (This last line just tells the linker this file needs nothing special.)
    .section .note.GNU-stack,"",@progbits
