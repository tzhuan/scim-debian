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
			  -I$(top_srcdir)/modules/IMEngine \
			  -DSCIM_BINDIR=\"$(bindir)\" \
			  -DSCIM_LIBDIR=\"$(libdir)\" \
			  -DSCIM_DATADIR=\"$(datadir)\" \
			  -DSCIM_LOCALEDIR=\"$(datadir)/locale\" \
			  -DSCIM_SYSCONFDIR=\"$(sysconfdir)\" \
			  -DSCIM_MODULE_PATH=\"$(libdir)/scim-1.0/\"

if SCIM_BUILD_SCIM_SETUP

if SCIM_BUILD_FRONTEND_X11
CONFIG_FRONTEND_X11_SETUP_MODULE= x11-frontend-setup.la
endif

if SCIM_BUILD_IMENGINE_TABLE
CONFIG_IMENGINE_TABLE_SETUP_MODULE= table-imengine-setup.la
endif

if SCIM_BUILD_PANEL_GTK
CONFIG_PANEL_GTK_SETUP_MODULE= panel-gtk-setup.la
endif

endif

# Rules for setup module
setupmoduledir           = $(libdir)/scim-1.0/$(SCIM_BINARY_VERSION)/SetupUI

setupmodule_LTLIBRARIES  = $(CONFIG_FRONTEND_X11_SETUP_MODULE) \
			   $(CONFIG_FRONTEND_SOCKET_SETUP_MODULE) \
			   $(CONFIG_IMENGINE_TABLE_SETUP_MODULE) \
			   $(CONFIG_IMENGINE_SOCKET_SETUP_MODULE) \
			   $(CONFIG_PANEL_GTK_SETUP_MODULE)

x11_frontend_setup_la_SOURCES = scim_x11_frontend_setup.cpp

x11_frontend_setup_la_CFLAGS  = @GTK2_CFLAGS@

x11_frontend_setup_la_CXXFLAGS= @GTK2_CFLAGS@

x11_frontend_setup_la_LDFLAGS = -avoid-version \
		    	     	  -rpath $(setupmoduledir) \
		    		  -module \
    				  @LIBTOOL_EXPORT_OPTIONS@ \
		    		  @GTK2_LIBS@ \
    				  @LTLIBINTL@

x11_frontend_setup_la_LIBADD  = $(top_builddir)/src/libscim-1.0.la \
				$(top_builddir)/utils/libscim-gtkutils-1.0.la

table_imengine_setup_la_SOURCES = scim_table_imengine_setup.cpp

table_imengine_setup_la_CFLAGS  = @GTK2_CFLAGS@

table_imengine_setup_la_CXXFLAGS= @GTK2_CFLAGS@

table_imengine_setup_la_LDFLAGS = -avoid-version \
			     	-rpath $(setupmoduledir) \
				-module \
				@LIBTOOL_EXPORT_OPTIONS@ \
				@GTK2_LIBS@ \
				@LTLIBINTL@

table_imengine_setup_la_LIBADD  = $(top_builddir)/src/libscim-1.0.la \
				  $(top_builddir)/utils/libscim-gtkutils-1.0.la \
				  $(top_builddir)/modules/IMEngine/libgenerictable.la

panel_gtk_setup_la_SOURCES     = scim_panel_gtk_setup.cpp

panel_gtk_setup_la_CFLAGS      = @GTK2_CFLAGS@

panel_gtk_setup_la_CXXFLAGS    = @GTK2_CFLAGS@

panel_gtk_setup_la_LDFLAGS     = -avoid-version \
			     	 -rpath $(setupmoduledir) \
				 -module \
				 @LIBTOOL_EXPORT_OPTIONS@ \
				 @GTK2_LIBS@ \
				 @LTLIBINTL@

panel_gtk_setup_la_LIBADD      = $(top_builddir)/src/libscim-1.0.la

