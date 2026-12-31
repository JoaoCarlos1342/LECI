# Mapa de Registos
# $t0: i
# $t1: soma
# $t2: &a[0]
# $t5: offset

	.eqv	SIZE, 4
	.eqv	print_int10, 1
	.data
lista:	.word	10, 20, 30, 40

	.text
	.globl main
	
main:
	li	$t0, 0
	li	$t1, 0
	la	$t2, lista
	
for:
	bge	$t0, SIZE, endf
	sll	$t5, $t0, 2
	addu	$t5, $t2, $t5
	lw	$t3, 0($t5)
	
	rem	$t4, $t3, 2
	bne	$t4, $0, endif
	add	$t1, $t1, $t3
	addi	$t0, $t0, 1
	j	for
	
endif:
	addi	$t0, $t0, 1
	j	for

endf:
	move	$a0, $t1
	li	$v0, print_int10
	syscall
	jr	$ra