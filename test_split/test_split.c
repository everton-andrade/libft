#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

// Função auxiliar para automatizar a impressão e limpeza (evitando vazamentos no teste)
static void check_and_free(char **split)
{
	int i = 0;

	if (!split)
	{
		printf("Resultado: NULL\n");
		return ;
	}
	while (split[i] != NULL)
	{
		printf("  [%d]: '%s'\n", i, split[i]);
		free(split[i]);
		i++;
	}
	printf("  -> Total de palavras encontradas: %d\n", i);
	if (i == 0 && split[0] == NULL)
		printf("  -> split[0] e corretamente NULL.\n");
	free(split);
}

int main(void)
{
	char **res;

	printf("--- TESTES EXTREMOS FT_SPLIT ---\n");

	printf("\n[Teste 1] Delimitadores multiplos no inicio, meio e fim\n");
	res = ft_split("   escola   42  sao paulo  ", ' ');
	check_and_free(res);

	printf("\n[Teste 2] Apenas delimitadores consecutivos\n");
	res = ft_split("xxxxxx", 'x');
	check_and_free(res);

	printf("\n[Teste 3] String original sem nenhum delimitador\n");
	res = ft_split("palavra_inteira", ' ');
	check_and_free(res);

	printf("\n[Teste 4] String vazia com delimitador comum\n");
	res = ft_split("", 'a');
	check_and_free(res);

	printf("\n[Teste 5] Delimitador e o caractere nulo (\\0)\n");
	// O \0 e um delimitador valido. A string inteira deve ir para o indice 0.
	res = ft_split("teste com nulo", '\0');
	check_and_free(res);

	printf("\n[Teste 6] String composta por um unico caractere nao-delimitador\n");
	res = ft_split("z", ' ');
	check_and_free(res);

	printf("\n[Teste 7] Caracteres nao imprimiveis como delimitador (tab)\n");
	res = ft_split("\t\tSeparado\tpor\ttabs\t\t", '\t');
	check_and_free(res);

	return (0);
}
