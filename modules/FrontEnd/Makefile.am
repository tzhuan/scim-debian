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
			  -I$(top_srcdir)/data \
			  -I$(top_srcdir)/utils \
			  -I$(top_srcdir)/extras/panel \
			  -DSCIM_BINDIR=\"$(bindir)\" \
			  -DSCIM_LIBDIR=\"$(libdir)\" \
			  -DSCIM_DATADIR=\"$(datadir)\" \
			  -DSCIM_LOCALEDIR=\"$(datadir)/locale\" \
			  -DSCIM_SYSCONFDIR=\"$(sysconfdir)\" \
			  -DSCIM_ICONDIR=\"$(datadir)/scim/icons\" \
			  -DSCIM_MODULE_PATH=\"$(libdir)/scim-1.0/\"

if SCIM_BUILD_FRONTEND_X11
CONFIG_FRONTEND_X11_MODULE	= x11.la
SUBDIRS				= IMdkit
endif

if SCIM_BUILD_FRONTEND_SOCKET
CONFIG_FRONTEND_SOCKET_MODULE	= socket.la
endif

noinst_HEADERS		= scim_x11_ic.h \
		  	  scim_x11_frontend.h \
			  scim_socket_frontend.h

moduledir		= $(libdir)/scim-1.0/$(SCIM_BINARY_VERSION)/FrontEnd

module_LTLIBRARIES	= $(CONFIG_FRONTEND_X11_MODULE) \
		     	  $(CONFIG_FRONTEND_SOCKET_MODULE)

x11_la_SOURCES 		= scim_x11_frontend.cpp \
			  scim_x11_ic.cpp

x11_la_CFLAGS		= @X_CFLAGS@

x11_la_CXXFLAGS		= @X_CFLAGS@

x11_la_LDFLAGS		= -avoid-version \
		     	  -rpath $(moduledir) \
			  -module \
			  @LIBTOOL_EXPORT_OPTIONS@ \
			  @X_LIBS@ \
			  @LTLIBINTL@

x11_la_LIBADD		= IMdkit/libXimd.la \
			  $(top_builddir)/src/libscim-1.0.la

socket_la_SOURCES 	= scim_socket_frontend.cpp

socket_la_LDFLAGS	= -avoid-version \
		     	  -rpath $(moduledir) \
			  -module \
			  @LIBTOOL_EXPORT_OPTIONS@

socket_la_LIBADD	= $(top_builddir)/src/libscim-1.0.la

