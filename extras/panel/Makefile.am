MAINTAINERCLEANFILES 	= Makefile.in

INCLUDES		= -I$(top_builddir) \
	    		  -I$(top_srcdir) \
			  -I$(top_srcdir)/src \
			  -I$(top_srcdir)/intl \
			  -I$(top_srcdir)/data \
			  -I$(top_srcdir)/utils \
			  -DSCIM_BINDIR=\"$(bindir)\" \
			  -DSCIM_LIBDIR=\"$(libdir)\" \
			  -DSCIM_DATADIR=\"$(datadir)\" \
			  -DSCIM_LOCALEDIR=\"$(datadir)/locale\" \
			  -DSCIM_SYSCONFDIR=\"$(sysconfdir)\" \
			  -DSCIM_ICONDIR=\"$(datadir)/scim/icons\" 

if SCIM_BUILD_PANEL_GTK
CONFIG_SCIM_PANEL_GTK    = scim-panel-gtk
endif

libexecdir		= $(libdir)/scim-1.0
libexec_PROGRAMS        = $(CONFIG_SCIM_PANEL_GTK)

scim_panel_gtk_SOURCES  = scim_panel_gtk.cpp

scim_panel_gtk_CXXFLAGS = @GTK2_CFLAGS@ @GTHREAD2_CFLAGS@

scim_panel_gtk_LDFLAGS  = @GTK2_LIBS@ @GTHREAD2_LIBS@ @LTLIBINTL@

scim_panel_gtk_LDADD    = $(top_builddir)/src/libscim-1.0.la \
			  $(top_builddir)/utils/libscim-gtkutils-1.0.la
