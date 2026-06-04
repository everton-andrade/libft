/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_part1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 15:01:55 by eguedes-          #+#    #+#             */
/*   Updated: 2026/05/27 16:30:59 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*
#include "libft.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int	main(void)
{
	printf("Parte 1\n");
	char	str1[] = "abcdef";
	ft_memmove(str1 + 2, str1, 4);
	printf("memmove overlap (esperado: ababcd): %s\n", str1);

	printf("ft_atoi int_MIN (esperado -2147483648): %d\n", ft_atoi("  -2147483648"));
    printf("atoi int_MIN (esperado -2147483648): %d\n", atoi("  -2147483648"));

    printf("ft_atoi int_MAX (esperado 2147483647): %d\n", ft_atoi("  +2147483647"));
    printf("atoi int_MAX (esperado 2147483647): %d\n", atoi("  +2147483647"));

    printf("ft_atoi espacos (esperado 0): %d\n", ft_atoi(" \t\v\r\n\f+"));
    printf("atoi espacos (esperado 0): %d\n", atoi(" \t\v\r\n\f+"));

	printf("ft_strncmp extented ASCII esperado: > 0): %d\n", ft_strncmp("\200", "\0", 1) > 0 ? 1 : 0);
	printf("strncmp extented ASCII esperado: > 0): %d\n", strncmp("\200", "\0", 1) > 0 ? 1 : 0);

	printf("ft_strnstr agulha vazia esperado: hello: %s\n", ft_strnstr("hello", "", 5));
//	printf("strnstr agulha vazia esperado: hello: %d\n", strnstr("hello", "", 5));
/
	char	dest[15] = "a";
	char	ft_dest[15] = "a";
	size_t ft_cat_ret = ft_strlcat(dest, "lorem ipsum", 3);
	size_t cat_ret = ft_strlcat(dest, "lorem ipsum", 3);
	printf("ft_strlcat ret limit (esperado: 12): %zu\n", ft_cat_ret);
	printf("ft_strlcat string limite (esperado> al): %s\n", ft_dest);
	printf("strlcat ret limit (esperado: 12): %zu\n", cat_ret);
	printf("strlcat string limite (esperado> al): %s\n", dest);

	char	*src = "teste 42";
	char	*copy;
	char	*ft_copy;
	ft_copy = ft_strdup(src);
	if (ft_copy == NULL)
		return (1);
	copy = strdup(src);
	if (copy == NULL)
		return (0);
	printf("original: %s (endereco: %p)\n", src, src);
	printf("ft_strdup: %s (endereço: %p)\n", ft_copy, ft_copy);
	printf("strdup: %s (endereço: %p)\n", copy, copy);/

	// 2. Isolamento de memória para strlcat
    // Criamos dois buffers distintos para não haver contaminação
    char dest_ft[15] = "a";
    char dest_orig[15] = "a";

    size_t cat_ret_ft = ft_strlcat(dest_ft, "lorem ipsum", 3);
    printf("\nft_strlcat ret limit (esperado: 12): %zu\n", cat_ret_ft);
    printf("ft_strlcat string (esperado: al): %s\n", dest_ft);

    size_t cat_ret_orig = strlcat(dest_orig, "lorem ipsum", 3);
    printf("strlcat ret limit (esperado: 12): %zu\n", cat_ret_orig);
    printf("strlcat string (esperado: al): %s\n", dest_orig);

    // 3. Teste do ft_strdup corrigido
    char *str_original = "teste 42";
    char *str_copiada = ft_strdup(str_original);
    char *str_orig_copiada = strdup(str_original);

    printf("\noriginal: %s (endereco: %p)\n", str_original, str_original);
    if (str_copiada)
    {
        printf("ft_strdup: %s (endereco: %p)\n", str_copiada, str_copiada);
        free(str_copiada); // Sempre libere a memória alocada nos testes
    }
    if (str_orig_copiada)
    {
        printf("strdup: %s (endereco: %p)\n", str_orig_copiada, str_orig_copiada);
        free(str_orig_copiada);
    }
	return (0);
}*/

#include "libft.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
    printf("--- TESTES PARTE 1 ---\n");

    // 1. ft_atoi vs atoi
    printf("ft_atoi int_MIN (esperado -2147483648): %d\n", ft_atoi("  -2147483648"));
    printf("atoi int_MIN (esperado -2147483648): %d\n", atoi("  -2147483648"));

    printf("ft_atoi int_MAX (esperado 2147483647): %d\n", ft_atoi("  +2147483647"));
    printf("atoi int_MAX (esperado 2147483647): %d\n", atoi("  +2147483647"));

    printf("ft_atoi espacos (esperado 0): %d\n", ft_atoi(" \t\v\r\n\f+"));
    printf("atoi espacos (esperado 0): %d\n", atoi(" \t\v\r\n\f+"));

    // 2. Teste isolado do ft_strlcat
    char dest_ft[15] = "a";

    size_t cat_ret_ft = ft_strlcat(dest_ft, "lorem ipsum", 3);
    printf("\nft_strlcat ret limit (esperado: 12): %zu\n", cat_ret_ft);
    printf("ft_strlcat string (esperado: al): %s\n", dest_ft);

    // 3. Teste do ft_strdup corrigido
    char *str_original = "teste 42";
    char *str_copiada = ft_strdup(str_original);
    char *str_orig_copiada = strdup(str_original);

    printf("\noriginal: %s (endereco: %p)\n", str_original, (void *)str_original);
    if (str_copiada)
    {
        printf("ft_strdup: %s (endereco: %p)\n", str_copiada, (void *)str_copiada);
        free(str_copiada);
    }
    if (str_orig_copiada)
    {
        printf("strdup: %s (endereco: %p)\n", str_orig_copiada, (void *)str_orig_copiada);
        free(str_orig_copiada);
    }

    return (0);
}
