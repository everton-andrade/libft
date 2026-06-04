/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_lst.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/31 14:50:22 by eguedes-          #+#    #+#             */
/*   Updated: 2026/05/31 14:50:25 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

/* ========================================================================= */
/* FUNÇÕES AUXILIARES OBRIGATÓRIAS PARA OS TESTES COM PONTEIROS DE FUNÇÃO    */
/* ========================================================================= */

// Função para libertar a memória do conteúdo de um nó.
void	del_conteudo(void *content)
{
	free(content);
}

// Função para ft_lstiter: Converte caracteres para MAIÚSCULO via aritmética.
void	iter_maiusculas(void *content)
{
	char	*str;

	str = (char *)content;
	if (!str)
		return ;
	while (*str)
	{
		if (*str >= 'a' && *str <= 'z')
			*str -= 32; // Salto na tabela ASCII
		str++;
	}
}

// Função para ft_lstmap: Aloca uma nova string e converte para minúsculo.
void	*map_minusculas(void *content)
{
	char	*str;
	char	*nova_str;
	char	*ptr;

	str = (char *)content;
	nova_str = ft_strdup(str);
	if (!nova_str)
		return (NULL);
	ptr = nova_str;
	while (*ptr)
	{
		if (*ptr >= 'A' && *ptr <= 'Z')
			*ptr += 32;
		ptr++;
	}
	return ((void *)nova_str);
}

// Função utilitária apenas para o teste: Percorre e imprime a lista.
void	imprimir_lista(t_list *lista)
{
	while (lista)
	{
		printf("[%s] -> ", (char *)lista->content);
		lista = lista->next;
	}
	printf("NULL\n");
}

/* ========================================================================= */
/* MAIN                                                                      */
/* ========================================================================= */

int	main(void)
{
	t_list	*lista;
	t_list	*nova_lista;
	t_list	*no_isolado;

	lista = NULL;
	nova_lista = NULL;

	printf("--- TESTE INTENSIVO: 9 FUNCOES DE LISTA ---\n\n");

	/* 1 e 2. Testando ft_lstnew e ft_lstadd_back */
	ft_lstadd_back(&lista, ft_lstnew(ft_strdup("meio")));
	ft_lstadd_back(&lista, ft_lstnew(ft_strdup("fim")));

	/* 3. Testando ft_lstadd_front */
	ft_lstadd_front(&lista, ft_lstnew(ft_strdup("inicio")));

	printf("1. Lista inicial construida:\n");
	imprimir_lista(lista);

	/* 4. Testando ft_lstsize */
	printf("\n2. Tamanho da lista (esperado: 3): %d\n", ft_lstsize(lista));

	/* 5. Testando ft_lstlast */
	printf("3. Conteudo do ultimo no (esperado: fim): %s\n", 
		(char *)ft_lstlast(lista)->content);

	/* 6. Testando ft_lstiter */
	printf("\n4. Aplicando ft_lstiter (esperado: tudo MAIUSCULO):\n");
	ft_lstiter(lista, iter_maiusculas);
	imprimir_lista(lista);

	/* 7. Testando ft_lstmap */
	// O ft_lstmap tem de percorrer a lista original, aplicar a função,
	// e criar uma lista totalmente nova, alocada separadamente.
	printf("\n5. Aplicando ft_lstmap (esperado: nova lista em minusculo):\n");
	nova_lista = ft_lstmap(lista, map_minusculas, del_conteudo);
	
	printf("   Lista Original (intacta):\n   ");
	imprimir_lista(lista);
	printf("   Lista Nova (Mapeada):\n   ");
	imprimir_lista(nova_lista);

	/* 8. Testando ft_lstdelone */
	printf("\n6. Testando ft_lstdelone em no isolado...\n");
	no_isolado = ft_lstnew(ft_strdup("apagar"));
	ft_lstdelone(no_isolado, del_conteudo);
	printf("   No isolado apagado e memoria devolvida.\n");

	/* 9. Testando ft_lstclear */
	printf("\n7. Limpando ambas as listas com ft_lstclear...\n");
	ft_lstclear(&lista, del_conteudo);
	ft_lstclear(&nova_lista, del_conteudo);

	if (lista == NULL && nova_lista == NULL)
		printf("   Sucesso absoluto: Ponteiros ancoras estao a NULL.\n");
	else
		printf("   ERRO: Os ponteiros principais nao foram definidos para NULL.\n");

	return (0);
}
