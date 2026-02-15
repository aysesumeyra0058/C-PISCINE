/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aykesim <aykesim@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 14:17:47 by aykesim           #+#    #+#             */
/*   Updated: 2025/09/28 17:59:11 by aykesim          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}


int main()
{
    int a = 10;
    int b = 5;
    ;
    int ptr2[90];
    
    ft_div_mod(a,b,ptr,ptr2);
    printf("%d  %d\n",*ptr,*ptr2);
}