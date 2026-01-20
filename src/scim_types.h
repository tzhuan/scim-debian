/** @file scim_types.h
 *  @brief defines some basic data types.
 */

/*
 * Smart Common Input Method
 * 
 * Copyright (c) 2003 James Su <suzhe@turbolinux.com.cn>
 * Copyright (c) 2002 James Su <suzhe@turbolinux.com.cn>
 *
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 2 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with this program; if not, write to the
 * Free Software Foundation, Inc., 59 Temple Place, Suite 330,
 * Boston, MA  02111-1307  USA
 *
 * $Id: scim_types.h.in,v 1.1 2003/12/29 04:54:10 uid67192 Exp $
 */


#ifndef __SCIM_TYPES_H
#define __SCIM_TYPES_H

#include <stdint.h>

namespace scim {

typedef uint16_t uint16;
typedef uint32_t uint32;
typedef uint64_t uint64;

#ifdef __STDC_ISO_10646__
    typedef wchar_t ucs4_t;
#else
    typedef uint32 ucs4_t;
#endif

typedef std::basic_string<char> String;
typedef std::basic_string<ucs4_t> WideString;

} // namespace scim

#endif //__SCIM_TYPES_H

/*
vi:ts=4:nowrap:ai:expandtab
*/
