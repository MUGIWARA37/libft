/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:13:27 by rhlou             #+#    #+#             */
/*   Updated: 2025/10/26 00:57:32 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*nnod;

	nnod = malloc(sizeof(t_list));
	if (!nnod)
		return (NULL);
	nnod->content = content;
	nnod->next = NULL;
	return (nnod);
}
