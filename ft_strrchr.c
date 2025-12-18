/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 22:36:20 by rhlou             #+#    #+#             */
/*   Updated: 2025/10/23 10:48:59 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	a;
	char	*ptr;

	ptr = NULL;
	a = (char)c;
	while (*s)
	{
		if (*s == a)
			ptr = (char *)s;
		s++;
	}
	if (*s == a)
		return ((char *)s);
	return (ptr);
}
