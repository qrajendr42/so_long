/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 16:14:12 by qrajendr          #+#    #+#             */
/*   Updated: 2025/04/25 18:04:29 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	main(int argc, char **argv)
{
	t_game	game;

	if (argc != 2)
	{
		return_error("Invalid number of arguments");
		return (1);
	}
	game.map = get_map(argv[1], &game);
	if (game.map == NULL)
		return (1);
	setup_window(&game);
	return (0);
}
