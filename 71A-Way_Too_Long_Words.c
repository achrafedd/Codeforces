/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   71A-Way_Too_Long_Words.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aeddiba <aeddiba@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 21:04:19 by aeddiba           #+#    #+#             */
/*   Updated: 2025/11/15 21:28:26 by aeddiba          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

void	solve(char *s)
{
	int	len;

	len = strlen(s);
	if (len <= 10)
		printf("%s\n", s);
	else
		printf("%c%d%c\n", s[0], len - 2, s[len - 1]);
}

int	main(void)
{
	int		n;
	char	s[100];

	scanf("%d", &n);
	for (int i = 0; i < n; i++)
	{
		scanf("%s", s);
		solve(s);
	}
	return (0);
}
