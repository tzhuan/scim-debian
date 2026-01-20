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
CLEANFILES		= *.bak

INCLUDES		= -I$(top_builddir) \
	    		  -I$(top_srcdir) \
			  -I$(top_srcdir)/src \
			  -I$(top_srcdir)/intl \
			  -DSCIM_LIBDIR=\"$(libdir)\" \
			  -DSCIM_DATADIR=\"$(datadir)\" \
			  -DSCIM_LOCALEDIR=\"$(datadir)/locale\" \
			  -DSCIM_SYSCONFDIR=\"$(sysconfdir)\" \
			  -DSCIM_MODULE_PATH=\"$(libdir)/scim-1.0/\"

moduledir		= $(libdir)/scim-1.0/$(SCIM_BINARY_VERSION)/Config

noinst_HEADERS		= scim_gconf_config.h \
		  	  scim_simple_config.h \
			  scim_socket_config.h

if SCIM_BUILD_CONFIG_GCONF
CONFIG_GCONF_MODULE	= gconf.la
endif

if SCIM_BUILD_CONFIG_SIMPLE
CONFIG_SIMPLE_MODULE	= simple.la
endif

if SCIM_BUILD_CONFIG_SOCKET
CONFIG_SOCKET_MODULE	= socket.la
endif

module_LTLIBRARIES	= \
		     	  $(CONFIG_GCONF_MODULE) \
		     	  $(CONFIG_SIMPLE_MODULE) \
		     	  $(CONFIG_SOCKET_MODULE)

gconf_la_SOURCES 	= scim_gconf_config.cpp

gconf_la_CFLAGS		= @GCONF_CFLAGS@
gconf_la_CXXFLAGS	= @GCONF_CFLAGS@

gconf_la_LDFLAGS	= -avoid-version \
		     	  -rpath $(moduledir) \
			  -module \
			  @LIBTOOL_EXPORT_OPTIONS@ \
			  @GCONF_LIBS@ \
			  @LTLIBINTL@

gconf_la_LIBADD		= $(top_builddir)/src/libscim-1.0.la

simple_la_SOURCES 	= scim_simple_config.cpp

simple_la_LDFLAGS	= -avoid-version \
		     	  -rpath $(moduledir) \
			  -module \
			  @LIBTOOL_EXPORT_OPTIONS@ \
			  @LTLIBINTL@

simple_la_LIBADD	= $(top_builddir)/src/libscim-1.0.la

socket_la_SOURCES 	= scim_socket_config.cpp

socket_la_LDFLAGS	= -avoid-version \
		     	  -rpath $(moduledir) \
			  -module \
			  @LIBTOOL_EXPORT_OPTIONS@ \
			  @LTLIBINTL@

socket_la_LIBADD	= $(top_builddir)/src/libscim-1.0.la

