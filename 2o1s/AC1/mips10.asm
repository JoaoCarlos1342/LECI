# Mapa de Registos
# $t0:	exit_value
# $t1:	strlen(str1)

	.eqv	print_int10, 1
	.eqv	print_string, 4
	.eqv	STR_MAX_SIZE, 30
	.data
str1:	.asciiz	"Arquitetura de "
str2:	.space 51
str3:	.asciiz "\n"
str4:	.asciiz	"String too long: "
	.text
	.globl main
	
main:
	addiu	$sp, $sp, -4
	sw	$ra, 0($sp)
	la	$a0, str1
	jal	strlen
	move	$t1, $v0
	
	bgt	$t1, STR_MAX_SIZE, else
	la	$a0, str2
	la	$a1, str1
	jal	strcopy
	
	move	$a0, $v0
	li	$v0, print_string
	syscall
	
	move	$t2, $a0
	la	$a0, str3
	li	$v0, print_string
	syscall
	
	move	$a0, $t2
	jal	strrev
	move	$a0, $v0
	li	$v0, print_string
	syscall
	
	li	$v0, 0
	lw	$ra, 0($sp)
	addiu	$sp, $sp, 4
	jr	$ra
	
else:
	la	$a0, str4
	li	$v0, print_string
	syscall
	
	move	$a0, $t1
	li	$v0, print_int10
	syscall
	
	li	$v0, -1
	lw	$ra, 0($sp)
	addiu	$sp, $sp, 4
	jr	$ra
	
strcat:
	move	$t0, $a0
while:
	bne	$t0, '\0', endw
	

# Mapa de registos:
# dst: $a0
# src: $a1
# i:   $t0

strcopy:
        move  $t0, $a0
do:
        lb    $t1, 0($a1)
        sb    $t1, 0($t0)
        addiu $t0, $t0, 1	# p++
        addiu $a1, $a1, 1
        bne   $t2, '\0', do
        move  $v0, $a0
        jr    $ra