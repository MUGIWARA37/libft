/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rhlou <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 20:00:36 by rhlou             #+#    #+#             */
/*   Updated: 2025/10/26 00:57:19 by rhlou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	void    ft_delete(t_list **list , unsigned int m)
{
    
}
void    list_travler(t_list **list , unsigned int m)
{
    int i = 0;
    t_list *tmp;
    tmp = *list;
    while (tmp && i < m)
    {
        tmp =tmp->next;
        i++;
    }
    if (i < m)
    {
        printf ("guess there is not enough elements but don't worry your list is safe 😁") ;
        return ;   
    }
    else
        return (ft_delete(list, m));
}
void    ft_firstm(t_list **list , unsigned int m)
{
    if (!list)
    {
        printf("the list dosen't exist");
        return ;
    }
    if (!*list)
    {
        printf ("the list empty");
        return ;
    }
}
}
