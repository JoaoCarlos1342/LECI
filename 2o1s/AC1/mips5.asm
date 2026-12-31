# Mapa de Registos
# $t0:	p = lista
# $t1:	soma
# $t2:	lista+SIZE = &lista[4] neste caso
# $t4:	*p


	.eqv	SIZE, 4
	.eqv	print_int10, 1
	.data
lista:	.word	10, 20, 30, 40

	.text
	.globl main
	
main:
	la	$t0, lista
	li	$t1, 0
	addiu	$t2, $t0, 16

for:
	bge	$t0, $t2, endf
	lw	$t4, 0($t0)
	add	$t1, $t1, $t4
	addi	$t0, $t0, 4
	j	for
	
endf:
	move	$a0, $t1
	li	$v0, print_int10
	syscall
	jr	$ra