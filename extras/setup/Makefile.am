## Makefile.am -- Process this file with automake to produce Makefile.in
## Copyright (C) 2002 James Su
##
## This program is free software; you can redistribute it and/or modify
## it under the terms of the GNU General Public License as published by
## the Free Software Foundation; either version 2, or (at your option)
## any later version.
##
## This program is distributed in the hope that it will be useful,
## but WITHOUT ANY WARRANTY; without even the implied warranty of
## MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
## GNU General Public License for more details.
##
## You should have received a copy of the GNU General Public License
## along with this program; if not, write to the Free Software
## Foundation, Inc., 675 Mass Ave, Cambridge, MA 02139, USA.


MAINTAINERCLEANFILES	= Makefile.in
CLEANFILES		= *.bak scim-setup.desktop

INCLUDES		= -I$(top_builddir) \
	    		  -I$(top_srcdir) \
			  -I$(top_srcdir)/src \
			  -I$(top_srcdir)/intl \
			  -DSCIM_LIBDIR=\"$(libdir)\" \
			  -DSCIM_DATADIR=\"$(datadir)\" \
			  -DSCIM_LOCALEDIR=\"$(datadir)/locale\" \
			  -DSCIM_SYSCONFDIR=\"$(sysconfdir)\" \
			  -DSCIM_MODULE_PATH=\"$(libdir)/scim-1.0/\"

noinst_HEADERS		= scim_setup.h \
		  	  scim_setup_module.h \
			  scim_setup_ui.h

if SCIM_BUILD_SCIM_SETUP
CONFIG_SCIM_SETUP = scim-setup
endif

bin_PROGRAMS		= $(CONFIG_SCIM_SETUP)

scim_setup_SOURCES	= scim_setup.cpp \
		     	  scim_setup_module.cpp \
		     	  scim_setup_ui.cpp

scim_setup_CXXFLAGS	= @GTK2_CFLAGS@
scim_setup_LDADD	= $(top_srcdir)/src/libscim-1.0.la
scim_setup_LDFLAGS	= @GTK2_LIBS@ @LTLIBINTL@ -lstdc++


if SCIM_BUILD_SCIM_SETUP
@INTLTOOL_DESKTOP_RULE@

desktopdir       = $(datadir)/applications
desktop_in_files = scim-setup.desktop.in
desktop_DATA     = $(desktop_in_files:.desktop.in=.desktop)

gnomeccdir       = $(datadir)/control-center-2.0/capplets
gnomecc_DATA     = $(desktop_in_files:.desktop.in=.desktop)
endif

EXTRA_DIST = $(desktop_in_files)

