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
			  -I$(top_srcdir)/utils \
			  -DSCIM_LIBDIR=\"$(libdir)\" \
			  -DSCIM_DATADIR=\"$(datadir)\" \
			  -DSCIM_LOCALEDIR=\"$(datadir)/locale\" \
			  -DSCIM_SYSCONFDIR=\"$(sysconfdir)\" \
			  -DSCIM_ICONDIR=\"$(datadir)/scim/icons\" \
			  -DSCIM_TEMPDIR=\"/tmp\" \
			  -DSCIM_MODULE_PATH=\"$(libdir)/scim-1.0/\"

if SCIM_BUILD_IMENGINE_RAWCODE
CONFIG_IMENGINE_RAWCODE_MODULE	= rawcode.la
endif

if SCIM_BUILD_IMENGINE_SOCKET
CONFIG_IMENGINE_SOCKET_MODULE	= socket.la
endif

if SCIM_BUILD_IMENGINE_TABLE
CONFIG_IMENGINE_TABLE_MODULE	= table.la
CONFIG_MAKE_TABLE		= scim-make-table
CONFIG_GENERIC_TABLE_LIB	= libgenerictable.la
endif

noinst_HEADERS		= scim_rawcode_imengine.h \
		  	  scim_generic_table.h \
			  scim_table_imengine.h \
			  scim_socket_imengine.h

moduledir		= $(libdir)/scim-1.0/$(SCIM_BINARY_VERSION)/IMEngine
module_LTLIBRARIES	= $(CONFIG_IMENGINE_RAWCODE_MODULE) \
		     	  $(CONFIG_IMENGINE_TABLE_MODULE) \
		     	  $(CONFIG_IMENGINE_SOCKET_MODULE)

rawcode_la_SOURCES 	= scim_rawcode_imengine.cpp

rawcode_la_LDFLAGS	= -avoid-version \
		     	  -rpath $(moduledir) \
			  -module \
			  @LIBTOOL_EXPORT_OPTIONS@ \
			  @LTLIBINTL@
			  
rawcode_la_LIBADD	= $(top_builddir)/src/libscim-1.0.la


noinst_LTLIBRARIES	= $(CONFIG_GENERIC_TABLE_LIB)
libgenerictable_la_SOURCES	= scim_generic_table.cpp

table_la_SOURCES 	= scim_table_imengine.cpp

table_la_LDFLAGS	= -avoid-version \
		     	  -rpath $(moduledir) \
			  -module \
			  @LIBTOOL_EXPORT_OPTIONS@ \
			  @LTLIBINTL@
			  
table_la_LIBADD		= $(top_builddir)/src/libscim-1.0.la libgenerictable.la

bin_PROGRAMS		= $(CONFIG_MAKE_TABLE) 

scim_make_table_SOURCES	= scim_make_table.cpp

scim_make_table_LDFLAGS	= @LTLIBINTL@
scim_make_table_LDADD	= $(top_builddir)/src/libscim-1.0.la libgenerictable.la

socket_la_SOURCES 	= scim_socket_imengine.cpp

socket_la_LDFLAGS	= -avoid-version \
		     	  -rpath $(moduledir) \
			  -module \
			  @LIBTOOL_EXPORT_OPTIONS@ \
			  @LTLIBINTL@
			  
socket_la_LIBADD	= $(top_builddir)/src/libscim-1.0.la

