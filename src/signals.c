/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   signals.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frasanch <frasanch@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 10:17:45 by frasanch          #+#    #+#             */
/*   Updated: 2025/10/14 11:59:19 by frasanch         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static void	sigint_handler(int sig)
{
	(void)sig;
	write(1, "\n", 1);
	rl_replace_line("", 0);
	rl_on_new_line();
	rl_redisplay();
}

static void	sigquit_exec_handler(int sig)
{
	(void)sig;
	write(1, "Quit (core dumped)\n", 19);
}

static void	sigint_exec_handler(int sig)
{
	(void)sig;
	write(1, "\n", 1);
}

void	setup_interactive_signals(void)
{
	signal(SIGINT, sigint_handler);
	signal(SIGQUIT, SIG_IGN);
}

void	setup_exec_signals(void)
{
	signal(SIGINT, sigint_exec_handler);
	signal(SIGQUIT, sigquit_exec_handler);
}
