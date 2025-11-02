/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azebahad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 16:25:20 by azebahad          #+#    #+#             */
/*   Updated: 2025/10/16 15:59:07 by azebahad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	x;

	if (!little[0])
		return ((char *)big);
	i = 0;
	while (i < len && big[i])
	{
		x = 0;
		while (big[i + x] && little[x] && big[i + x] == little[x] && (i
				+ x) < len)
			x++;
		if (little[x] == '\0')
			return ((char *)(big + i));
		i++;
	}
	return (NULL);
}
