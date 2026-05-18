/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 17:20:27 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/10 16:36:48 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

template <typename T>
void swap(T& x, T& y)
{
	T z = x;
	x = y;
	y = z;
}

template <typename T>
const T& max(const T& x, const T& y)
{
	return (x <= y) ? y : x;
}

template <typename T>
const T& min(const T& x, const T& y)
{
	return (x < y) ? x : y;
}

#endif