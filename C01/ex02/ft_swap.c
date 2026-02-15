/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aykesim <aykesim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 14:09:18 by aykesim           #+#    #+#             */
/*   Updated: 2025/09/28 17:53:28 by aykesim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;

}

int main()
{
    int nb1 = 90;
    int nb2 = 80;
    printf("before :%d  %d\n",nb1,nb2);
    ft_swap(&nb1,&nb2);
    printf("after : %d  %d\n",nb1,nb2);
}