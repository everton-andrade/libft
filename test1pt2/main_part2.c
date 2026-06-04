/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_part2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 16:34:09 by eguedes-          #+#    #+#             */
/*   Updated: 2026/05/31 14:27:52 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

// Função auxiliar para o teste do strmapi
char	maiuscula_par(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

int	 main(void)
{
	printf("Teste 2");
	int	ft_min = -2147483648;
	int	min = 0;

	char *str_min = ft_itoa(min);
	char *str_ft_min = ft_itoa(ft_min);
	printf("ft_itoa 0 esperado: 0): %s\n", str_min);
	free(str_min);
	printf("ft_itoa MIN esperado: -214783648): %s\n", str_ft_min);
	free(str_ft_min);

//	char	**split = ft_split("      ", ' ');
//	printf("ft_split apenas com espacos (esperado NULL na pos 0): %p\n", (void *)split[0]);
//	free(split);

	char	*ft_trim = ft_strtrim("zzzzz", "z");
	printf("strtrim string toda (esperado: vazio): '%s'\n", ft_trim);
	free(ft_trim);

	char	*sub = ft_substr("hello", 2, 100);
	printf("substr size excessivo (esperado llo): %s\n", sub);
	free(sub);
	
    printf("--- TESTES PARTE 2 ---\n");

    // 1. ft_split com string real e delimitadores misturados
    printf("\n[Teste ft_split]\n");
    char **split = ft_split("escola   42  sao paulo ", ' ');
    int k = 0;
    if (split)
    {
        while (split[k] != NULL)
        {
            printf("Palavra %d: '%s'\n", k, split[k]);
//            free(split[k]); // Limpa a palavra após imprimir
            k++;
        }
        free(split); // Limpa o array principal
    }

    // 2. ft_split limite (string vazia)
    char **split_vazio = ft_split("", 'z');
    printf("ft_split string vazia (esperado NULL no indice 0): %p\n", (void *)split_vazio[0]);
    free(split_vazio);

    // 3. ft_strjoin
    printf("\n[Teste ft_strjoin]\n");
    char *join = ft_strjoin("Ponteiros ", "sao incriveis");
    printf("strjoin (esperado: Ponteiros sao incriveis): %s\n", join);
    free(join);

    // 4. ft_strjoin com strings vazias
    char *join_vazio = ft_strjoin("", "");
    printf("strjoin vazio (esperado: nada): '%s'\n", join_vazio);
    free(join_vazio);

    // 5. ft_strmapi (Modifica iterativamente aplicando uma função)
    printf("\n[Teste ft_strmapi]\n");
    char *mapi_str = ft_strmapi("abcdefgh", maiuscula_par);
    printf("strmapi pares maiusculos (esperado: AbCdEfGh): %s\n", mapi_str);
    free(mapi_str);

    return (0);
}
