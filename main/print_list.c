#include "main_utils.h"
#include <stdio.h>

void	print_list(t_list *list)
{
	while (list)
	{
		printf("%d ", *(int *)list->content);
		list = list->next;
	}
	printf("\n");
}
