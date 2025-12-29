/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baorabi <baraa.orabi@learner.42.tech>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 21:02:05 by baorabi           #+#    #+#             */
/*   Updated: 2025/12/29 17:25:17 by baorabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char *get_next_line(int fd)
{
    static char *buffer;
    int          readbytes;
    char        *line;
    
    if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, &line, 0))
        return (NULL);

    readbytes = 1;
    while (readbytes > 0)
    {
        readbytes = read(fd, line, BUFFER_SIZE);
        if (readbytes == -1)
        {
            free(buffer);
        }
    }
    
}