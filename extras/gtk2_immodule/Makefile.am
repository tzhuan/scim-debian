MAINTAINERCLEANFILES 	= Makefile.in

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
			  -DSCIM_MODULE_PATH=\"$(libdir)/scim-1.0/\" \
			  -DSCIM_PANEL_PROGRAM=\"scim-panel-gtk\" \
			  -DSCIM_KEYBOARD_ICON_FILE=\"$(datadir)/scim/icons/keyboard.png\"

if SCIM_BUILD_GTK2_IMMODULE
CONFIG_GTK2_IMMODULE = im-scim.la
endif

noinst_HEADERS = gtkimcontextscim.h

moduledir = @GTK_LIBDIR@/gtk-2.0/immodules

module_LTLIBRARIES = $(CONFIG_GTK2_IMMODULE)

im_scim_la_SOURCES = gtkimcontextscim.cpp imscim.cpp

im_scim_la_CXXFLAGS=@GTK2_CFLAGS@
im_scim_la_CFLAGS  =@GTK2_CFLAGS@

im_scim_la_LDFLAGS = -rpath $(moduledir) \
		     -avoid-version \
		     -module \
		     -lstdc++ \
		     @GTK2_LIBS@

im_scim_la_LIBADD  = $(top_builddir)/src/libscim-1.0.la
