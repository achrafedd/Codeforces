/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   4A-Watermelon.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aeddiba <aeddiba@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 20:25:16 by aeddiba           #+#    #+#             */
/*   Updated: 2025/11/15 20:54:28 by aeddiba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	solve(int w)
{
	int	a;
	int	b;

	if (w % 2)
	{
		printf("no\n");
		return ;
	}
	a = 1;
	b = w - 1;
	while (a < b)
	{
		if (!(a % 2) && !(b % 2))
			break ;
		a++;
		b++;
	}
	if (!(a % 2) && !(b % 2))
		printf("yes\n");
	else
		printf("no\n");
}

int	main(void)
{
	int	w;

	scanf("%d", &w);
	solve(w);
	return (0);
}
