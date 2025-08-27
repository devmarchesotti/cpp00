/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dalara-s <dalara-s@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 15:22:23 by dalara-s          #+#    #+#             */
/*   Updated: 2025/07/03 15:22:26 by dalara-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <string>

int	main(int ac, char **av){
	if (ac == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	std::string input;
	for (int i = 1; i < ac; i++) {
		input = av[i];
		for (int j = 0; j < (int)input.length(); j++)
			input[j] = std::toupper(input[j]);
		std::cout << input;
	}
	std::cout << "\n";
	return 0;
}
