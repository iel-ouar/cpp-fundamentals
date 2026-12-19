/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 14:52:01 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/11/20 15:00:53 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string.h>

void    megaphone(char *str)
{
    int i;

    i = 0;
    while (str[i])
    {
        str[i] = std::toupper(str[i]);
        i++;
    }
    std::cout << str;
}

int main(int ac,char *av[])
{
    int i;

    i = 1;
    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }
    while (av[i])
    {
        megaphone(av[i]);
        i++;
    }
    std::cout << std::endl;
    return (0);
}

