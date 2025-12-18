/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 09:30:09 by rhlou             #+#    #+#             */
/*   Updated: 2025/10/23 10:21:03 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	slen;
	char	*sdup;

	slen = ft_strlen(s);
	sdup = malloc(slen + 1);
	if (!sdup)
		return (NULL);
	ft_memcpy(sdup, s, slen);
	sdup[slen] = '\0';
	return (sdup);
}
