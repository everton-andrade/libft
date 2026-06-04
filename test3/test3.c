#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

// Função exigida pelo lstclear para destruir o conteúdo interno do nó
void deletar_conteudo(void *content)
{
    free(content);
}

int main(void)
{
    t_list  *lista = NULL; // A âncora da lista encadeada (começa vazia)
    t_list  *temporario;
    t_list  *ultimo;

    printf("--- TESTE LINKED LISTS ---\n");

    // 1. Criando e adicionando no final (lstnew e lstadd_back)
    ft_lstadd_back(&lista, ft_lstnew(ft_strdup("Elemento 1")));
    ft_lstadd_back(&lista, ft_lstnew(ft_strdup("Elemento 2")));
    
    // 2. Adicionando no inicio (lstadd_front)
    ft_lstadd_front(&lista, ft_lstnew(ft_strdup("Elemento 0 (Inicio)")));

    // 3. Verificando o tamanho (lstsize)
    printf("Tamanho da lista (esperado 3): %d\n", ft_lstsize(lista));

    // 4. Percorrendo a lista para imprimir (Aritmética de navegação de ponteiros)
    printf("\nNavegando pela lista:\n");
    temporario = lista;
    while (temporario != NULL)
    {
        printf("-> %s\n", (char *)temporario->content);
        temporario = temporario->next; // Salto de memória para o próximo nó
    }

    // 5. Pegando o ultimo elemento (lstlast)
    ultimo = ft_lstlast(lista);
    if (ultimo)
        printf("\nUltimo no retornado (esperado Elemento 2): %s\n", (char *)ultimo->content);

    // 6. Teste letal: Limpando a memoria (lstclear)
    printf("\nIniciando ft_lstclear...\n");
    ft_lstclear(&lista, deletar_conteudo);
    
    if (lista == NULL)
        printf("Sucesso: A lista foi destruida e o ponteiro principal e NULL.\n");
    else
        printf("ERRO: A lista nao foi limpa ou o ponteiro nao foi anulado.\n");

    return (0);
}
