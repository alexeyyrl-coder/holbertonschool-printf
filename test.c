#include "main.h"

int main(void)
{
	char* zizz = {"voici une char hahaha"};
	char K = 'K';

	_printf("Bonjours %d ceci est un test : %s %e %i %o %u %c %x %s", -746468, zizz, K, "le zizi ki fé pipi"); // on test ici
	/*
	resultat attendu :
						Bonjours (x) ceci est un test : %a %e (x) %o (x) (x)
	les (x) signifie que les % on bien été détecté.
	*/
	_putchar('\n');
	return (0);
}
