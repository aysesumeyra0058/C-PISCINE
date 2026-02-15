/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aykesim <aykesim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 14:56:14 by aykesim           #+#    #+#             */
/*   Updated: 2025/09/28 18:23:00 by aykesim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	size = size - 1;
	while (size > i)
	{
		temp = tab[i];
		tab[i] = tab[size];
		tab[size] = temp;
		size--;
		i++;
	}
}

int main()
{
    int str[] = {'1','2','3','4'};
    int size = sizeof(str)/sizeof(str[0]);
    ft_rev_int_tab(str,size);

    for(int i =0 ;i<size;i++)
    {
        printf("%c",str[i]);
    }
}