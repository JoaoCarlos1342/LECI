# Mapa de Registos
# $t0:	exit_value
# $t1:	strlen(str1)

	.eqv	print_int10, 1
	.eqv	print_string, 4
	.eqv	STR_MAX_SIZE, 30
	.data
str1:	.asciiz	"IIIIII serodatupmoC ed arutetiuqrA"
str2:	.space 31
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
	
# Mapa de registos:
# dst: $a0
# src: $a1
# i:   $t0

strcopy:
        li    $t0, 0            # int i = 0;
do:
        addu  $t1, $a1, $t0     # $t1 = &src[i]
        lb    $t2, 0($t1)       # $t2 = src[i]
        addu  $t3, $a0, $t0     # $t3 = &dst[i]
        sb    $t2, 0($t3)       # dst[i] = src[i]
        addi  $t0, $t0, 1       # i++
        bne   $t2, '\0', do     # while(src[i++] != '\0');
        move  $v0, $a0          # return dst;
        jr    $ra
	
strrev:
	addiu	$sp, $sp, -16
	sw	$ra, 0($sp)
	sw	$s0, 4($sp)
	sw	$s1, 8($sp)
	sw	$s2, 12($sp)
	move	$s0, $a0
	move	$s1, $a0
	move	$s2, $a0
	
while1:
	lb	$t0, 0($s2)
	beq	$t0, '\0', endw1
	addiu	$s2, $s2, 1
	j	while1
	
endw1:
	addiu	$s2, $s2, -1
	
while2:
	bgeu	$s1, $s2, endw2
	move	$a0, $s1
	move	$a1, $s2
	jal	exchange
	addiu	$s1, $s1, 1
	addiu	$s2, $s2, -1
	j	while2
	
endw2:
	move	$v0, $s0
	lw	$ra, 0($sp)
	lw	$s0, 4($sp)
	lw	$s1, 8($sp)
	lw	$s2, 12($sp)
	addiu	$sp, $sp, 16
	jr	$ra
	
exchange:
	lb	$t0, 0($a0)
	lb	$t1, 0($a1)
	sb	$t1, 0($a0)
	sb	$t0, 0($a1)
	jr	$ra
	
strlen:
	li	$t1, 0
while:
	lb	$t0, 0($a0)
	beq	$t0, '\0', endw
	addi	$t1, $t1, 1
	addiu	$a0, $a0, 1
	j	while
	
endw:
	move	$v0, $t1
	jr	$ra