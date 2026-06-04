#include "/home/eguedes-/Documents/common_core/libft/libft.h"
#include <unistd.h>

int main(void)
{
    write(1, "--- TESTE PUT FUNCTIONS ---\n", 28);

    write(1, "putchar_fd (esperado A): ", 25);
    ft_putchar_fd('A', 1);
    write(1, "\n", 1);

    write(1, "putstr_fd (esperado hello): ", 28);
    ft_putstr_fd("hello", 1);
    write(1, "\n", 1);

//    write(1, "putendl_fd (esperado world + enter): ", 37);
 //   ft_putendl_fd("world", 1);

    write(1, "putnbr_fd zero (esperado 0): ", 29);
    ft_putnbr_fd(0, 1);
    write(1, "\n", 1);

    write(1, "putnbr_fd INT_MIN (esperado -2147483648): ", 42);
    ft_putnbr_fd(-2147483648, 1);
    write(1, "\n", 1);

    return (0);
}
