/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qrajendr <qrajendr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/11 18:55:59 by qrajendr          #+#    #+#             */
/*   Updated: 2025/04/21 20:58:14 by qrajendr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include "../libft.h"

static char	*read_and_store(int fd, char *buf, char *backup)
{
	int		read_bytes;
	char	*temp;

	read_bytes = 1;
	while (read_bytes > 0)
	{
		read_bytes = read(fd, buf, BUFFER_SIZE);
		if (read_bytes == -1)
			return (NULL);
		buf[read_bytes] = '\0';
		if (!backup)
			backup = ft_strdup("");
		temp = backup;
		backup = fu_strjoin(temp, buf);
		free(temp);
		if (ft_strchr(buf, '\n'))
			break ;
	}
	return (backup);
}

static char	*extract_line(char *backup)
{
	size_t	i;
	size_t	len;
	char	*line;

	if (!backup || !*backup)
		return (NULL);
	i = 0;
	while (backup[i] != '\n' && backup[i] != '\0')
		i++;
	if (backup[i] == '\n')
		len = i + 1;
	else
		len = i;
	line = ft_substr(backup, 0, len);
	return (line);
}

static char	*update_backup(char *backup)
{
	size_t	i;
	char	*new_backup;

	if (!backup || !*backup)
	{
		free (backup);
		return (NULL);
	}
	i = 0;
	while (backup[i] != '\n' && backup[i] != '\0')
		i++;
	if (backup[i] == '\0')
	{
		free(backup);
		return (NULL);
	}
	new_backup = ft_substr(backup, i + 1, fu_strlen(backup) - i - 1);
	free(backup);
	return (new_backup);
}

char	*get_next_line(int fd)
{
	char		*line;
	char		*buf;
	static char	*backup[1024];

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buf = (char *)malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buf)
		return (NULL);
	backup[fd] = read_and_store(fd, buf, backup[fd]);
	free(buf);
	if (!backup[fd])
		return (NULL);
	line = extract_line(backup[fd]);
	backup[fd] = update_backup(backup[fd]);
	return (line);
}

// #include <fcntl.h>
// #include <stdio.h>
// #include "get_next_line_bonus.h"

// int main(void)
// {
//     int     fd1, fd2, fd3;
//     char    *line;

//     fd1 = open("file1.txt", O_RDONLY);
//     fd2 = open("file2.txt", O_RDONLY);
//     fd3 = open("file3.txt", O_RDONLY);

//     while (1)
//     {
//         int active = 0;

//         if (fd1 >= 0 && (line = get_next_line(fd1)))
//         {
//             printf("File 1: %s", line);
//             free(line);
//             active = 1;
//         }
//         if (fd2 >= 0 && (line = get_next_line(fd2)))
//         {
//             printf("File 2: %s", line);
//             free(line);
//             active = 1;
//         }
//         if (fd3 >= 0 && (line = get_next_line(fd3)))
//         {
//             printf("File 3: %s", line);
//             free(line);
//             active = 1;
//         }
//         if (!active)
//             break;
//     }
//     if (fd1 >= 0) close(fd1);
//     if (fd2 >= 0) close(fd2);
//     if (fd3 >= 0) close(fd3);
//     return (0);
// }
