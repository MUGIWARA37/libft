/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:00:32 by rhlou             #+#    #+#             */
/*   Updated: 2025/10/28 14:42:02 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	str_start(char const *s1, char const *set)
{
	size_t	start;
	size_t	j;
	int		found;

	start = 0;
	while (s1[start])
	{
		found = 0;
		j = 0;
		while (set[j])
		{
			if (s1[start] == set[j])
				found = 1;
			j++;
		}
		if (found == 0)
			return (start);
		start++;
	}
	return (start);
}

static size_t	str_end(char const *s1, char const *set)
{
	size_t	slen;
	size_t	end;
	size_t	j;
	int		found;

	slen = ft_strlen(s1);
	if (slen == 0)
		return (0);
	end = slen - 1;
	while (end > 0)
	{
		found = 0;
		j = 0;
		while (set[j])
		{
			if (s1[end] == set[j])
				found = 1;
			j++;
		}
		if (found == 0)
			return (slen - end - 1);
		end--;
	}
	return (slen - end - 1);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	end;
	size_t	start;

	if (!s1)
		return (NULL);
	if (!set)
		return ((char *)s1);
	end = str_end(s1, set);
	start = str_start(s1, set);
	if (start == ft_strlen(s1))
		return (ft_strdup(""));
	else
		return (ft_substr(s1, start, ft_strlen(s1) - start - end));
}
