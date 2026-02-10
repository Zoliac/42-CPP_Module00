/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   UI.hpp                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpatin <lpatin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:10:57 by lpatin            #+#    #+#             */
/*   Updated: 2026/02/10 10:31:21 by lpatin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once
#ifndef UI_HPP
#define UI_HPP

#include <iostream>
#include <iomanip>
#include <string>

#define LOGO "\033[35m\n" \
"  _____  _                      _                 _      _  _ ___ \n" \
" |  __ \\| |                    | |               | |    | || |__ \\\n" \
" | |__) | |__   ___  _ __   ___| |__   ___   ___ | | __ | || |_ )\n" \
" |  ___/| '_ \\ / _ \\| '_ \\ / _ \\ '_ \\ / _ \\ / _ \\| |/ / |__   _/ /\n" \
" | |    | | | | (_) | | | |  __/ |_) | (_) | (_) |   <     | |/ /_\n" \
" |_|    |_| |_|\\___/|_| |_|\\___|_.__/ \\___/ \\___/|_|\\_\\    |_|____|\n" \
"\033[0m"

void PrintLogo( void );
void ClearTerminal( void );
void PrintInputMessage(const int i);
void PrintErrorMessage(const char *ErrorMessage, int i);
void WaitForKeyPress( void );

#endif