/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 17:24:03 by atoepper          #+#    #+#             */
/*   Updated: 2024/12/06 12:58:37 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <cstring>
# include <iostream>

# ifndef DEBUG
#  define DEBUG 0
# endif

class Brain{
	public:
		Brain();
		Brain(const Brain &other);
		~Brain();
		
		Brain const &operator=(const Brain &other);
		const std::string &getIdea(int i) const;
		void	setIdea(int i, std::string const &idea);
	private:
		std::string _ideas[100];
};

#endif