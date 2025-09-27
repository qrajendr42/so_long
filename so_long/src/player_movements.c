/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_movements.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 16:13:57 by qrajendr          #+#    #+#             */
/*   Updated: 2025/05/03 17:37:28 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

// void	move_player_up(t_game *game)
// {
// 	if (game->map[game->player_pos.y - 1][game->player_pos.x] == '1')
// 		return ;
// 	if (game->map[game->player_pos.y - 1][game->player_pos.x] == 'C')
// 	{
// 		game->map[game->player_pos.y - 1][game->player_pos.x] = '0';
// 		game->collectible_count--;
// 	}
// 	if (game->map[game->player_pos.y - 1][game->player_pos.x] == 'E')
// 	{
// 		if (game->collectible_count == 0)
// 			close_window(game);
// 		return ;
// 	}
// 	game->map[game->player_pos.y][game->player_pos.x] = '0';
// 	game->player_pos.y--;
// 	game->map[game->player_pos.y][game->player_pos.x] = 'P';
// 	game->move_count++;
// 	ft_printf("Move count : %d\n", game->move_count);
// }

// void	move_player_down(t_game *game)
// {
// 	if (game->map[game->player_pos.y + 1][game->player_pos.x] == '1')
// 		return ;
// 	if (game->map[game->player_pos.y + 1][game->player_pos.x] == 'C')
// 	{
// 		game->map[game->player_pos.y + 1][game->player_pos.x] = '0';
// 		game->collectible_count--;
// 	}
// 	if (game->map[game->player_pos.y + 1][game->player_pos.x] == 'E')
// 	{
// 		if (game->collectible_count == 0)
// 			close_window(game);
// 		return ;
// 	}
// 	game->map[game->player_pos.y][game->player_pos.x] = '0';
// 	game->player_pos.y++;
// 	game->map[game->player_pos.y][game->player_pos.x] = 'P';
// 	game->move_count++;
// 	ft_printf("Move count : %d\n", game->move_count);
// }

// void	move_player_left(t_game *game)
// {
// 	if (game->map[game->player_pos.y][game->player_pos.x - 1] == '1')
// 		return ;
// 	if (game->map[game->player_pos.y][game->player_pos.x - 1] == 'C')
// 	{
// 		game->map[game->player_pos.y][game->player_pos.x - 1] = '0';
// 		game->collectible_count--;
// 	}
// 	if (game->map[game->player_pos.y][game->player_pos.x - 1] == 'E')
// 	{
// 		if (game->collectible_count == 0)
// 			close_window(game);
// 		return ;
// 	}
// 	game->map[game->player_pos.y][game->player_pos.x] = '0';
// 	game->player_pos.x--;
// 	game->map[game->player_pos.y][game->player_pos.x] = 'P';
// 	game->move_count++;
// 	ft_printf("Move count : %d\n", game->move_count);
// }

// void	move_player_right(t_game *game)
// {
// 	if (game->map[game->player_pos.y][game->player_pos.x + 1] == '1')
// 		return ;
// 	if (game->map[game->player_pos.y][game->player_pos.x + 1] == 'C')
// 	{
// 		game->map[game->player_pos.y][game->player_pos.x + 1] = '0';
// 		game->collectible_count--;
// 	}
// 	if (game->map[game->player_pos.y][game->player_pos.x + 1] == 'E')
// 	{
// 		if (game->collectible_count == 0)
// 			close_window(game);
// 		return ;
// 	}
// 	game->map[game->player_pos.y][game->player_pos.x] = '0';
// 	game->player_pos.x++;
// 	game->map[game->player_pos.y][game->player_pos.x] = 'P';
// 	game->move_count++;
// 	ft_printf("Move count : %d\n", game->move_count);
// }

static void	move_player(t_game *game, int dir_y, int dir_x)
{
	int	x;
	int	y;

	x = game->player_pos.x + dir_x;
	y = game->player_pos.y + dir_y;
	if (game->map[y][x] == '1')
		return ;
	if (game->map[y][x] == 'C')
	{
		game->map[y][x] = '0';
		game->collectible_count--;
	}
	if (game->map[y][x] == 'E')
	{
		if (game->collectible_count == 0)
			close_window(game);
		return ;
	}
	game->map[game->player_pos.y][game->player_pos.x] = '0';
	game->player_pos.x = x;
	game->player_pos.y = y;
	game->map[y][x] = 'P';
	game->move_count++;
	ft_printf("Move count : %d\n", game->move_count);
}

void	move_player_up(t_game *game)
{
	move_player(game, -1, 0);
}

void	move_player_down(t_game *game)
{
	move_player(game, 1, 0);
}

void	move_player_left(t_game *game)
{
	move_player(game, 0, -1);
}

void	move_player_right(t_game *game)
{
	move_player(game, 0, 1);
}
