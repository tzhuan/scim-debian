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

MAINTAINERCLEANFILES	= Makefile.in scim_types.h
CLEANFILES		= libltdlc.la libscim.la *.bak
DISTCLEANFILES		= scim_types.h

INCLUDES		= -I$(top_builddir) \
	    		  -I$(top_srcdir) \
			  -I$(top_srcdir)/src \
			  -I$(top_srcdir)/intl \
			  -DSCIM_LIBDIR=\"$(libdir)\" \
			  -DSCIM_DATADIR=\"$(datadir)\" \
			  -DSCIM_LOCALEDIR=\"$(datadir)/locale\" \
			  -DSCIM_SYSCONFDIR=\"$(sysconfdir)\" \
			  -DSCIM_LIBEXECDIR=\"$(libdir)/scim-1.0\" \
			  -DSCIM_ICONDIR=\"$(datadir)/scim/icons\" \
			  -DSCIM_MODULE_PATH=\"$(libdir)/scim-1.0/\" \
			  -DSCIM_LAUNCHER=\"$(libdir)/scim-1.0/scim-launcher\"


noinst_HEADERS		= ltdl.h scim_private.h scim_compose_key_data.h

libscimincludedir       = $(includedir)/scim-1.0

libsciminclude_HEADERS 	= scim.h \
			  scim_attribute.h \
			  scim_backend.h \
			  scim_bind.h \
			  scim_compose_key.h \
			  scim_config_base.h \
			  scim_config_module.h \
			  scim_config_path.h \
			  scim_connection.h \
			  scim_debug.h \
			  scim_event.h \
		      	  scim_exception.h \
			  scim_frontend.h \
			  scim_frontend_module.h \
			  scim_global_config.h \
			  scim_iconv.h \
			  scim_imengine.h \
			  scim_imengine_module.h \
			  scim_lookup_table.h \
			  scim_module.h \
			  scim_object.h \
			  scim_panel.h \
			  scim_pointer.h \
			  scim_property.h \
			  scim_signals.h \
			  scim_slot.h \
			  scim_socket.h \
			  scim_socket_transaction.h \
			  scim_types.h \
			  scim_utility.h


noinst_LTLIBRARIES	= libltdlc.la

libltdlc_la_SOURCES	= ltdl.cpp
libltdlc_la_LIBADD	= $(LIBADD_DL)

lib_LTLIBRARIES 	= libscim-1.0.la

libscim_1_0_la_SOURCES 	= scim_backend.cpp \
		      	  scim_chartraits.cpp \
			  scim_compose_key.cpp \
			  scim_config_base.cpp \
			  scim_config_module.cpp \
			  scim_connection.cpp \
			  scim_debug.cpp \
			  scim_event.cpp \
			  scim_frontend.cpp \
			  scim_frontend_module.cpp \
			  scim_global_config.cpp \
			  scim_iconv.cpp \
			  scim_imengine.cpp \
			  scim_imengine_module.cpp \
			  scim_lookup_table.cpp \
			  scim_module.cpp \
			  scim_object.cpp \
			  scim_private.cpp \
			  scim_signals.cpp \
			  scim_slot.cpp \
			  scim_socket.cpp \
			  scim_socket_transaction.cpp \
			  scim_utility.cpp

libscim_1_0_la_LDFLAGS	= -version-info $(SCIM_CURRENT):$(SCIM_REVISION):$(SCIM_AGE) \
			  -export-dynamic \
			  -rpath $(libdir) \
			  @LIBTOOL_EXPORT_OPTIONS@ \
			  @LIBICONV@ \
			  @LTLIBINTL@ \
			  -lstdc++

libscim_1_0_la_LIBADD	= libltdlc.la


bin_PROGRAMS		= scim scim-config-agent

scim_SOURCES	 	= scim.cpp 
scim_LDADD		= libscim-1.0.la
scim_LDFLAGS		= @LTLIBINTL@

scim_config_agent_SOURCES = scim_config_agent.cpp
scim_config_agent_LDADD   = libscim-1.0.la
scim_config_agent_LDFLAGS = @LTLIBINTL@

libexecdir		= $(libdir)/scim-1.0
libexec_PROGRAMS        = scim-launcher

scim_launcher_SOURCES 	= scim_launcher.cpp 
scim_launcher_LDADD	= libscim-1.0.la
scim_launcher_LDFLAGS	= @LTLIBINTL@

