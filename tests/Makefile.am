MAINTAINERCLEANFILES 	= Makefile.in

INCLUDES		= -I$(top_builddir) \
	    		  -I$(top_srcdir) \
	    		  -I$(top_srcdir)/intl \
			  -I$(top_srcdir)/src \
			  -DSCIM_ICONDIR=\"$(datadir)/scim/icons\" 

noinst_PROGRAMS         = testsocketserver \
			  testsocketclient \
			  testiconvert \
			  testpanel \
			  testlang

testsocketserver_SOURCES  = testsocketserver.cpp
testsocketserver_LDADD    = $(top_builddir)/src/libscim-1.0.la

testsocketclient_SOURCES  = testsocketclient.cpp
testsocketclient_LDADD    = $(top_builddir)/src/libscim-1.0.la

testiconvert_SOURCES  	  = testiconvert.cpp
testiconvert_LDADD        = $(top_builddir)/src/libscim-1.0.la

testpanel_SOURCES  	  = testpanel.cpp
testpanel_LDADD           = $(top_builddir)/src/libscim-1.0.la

testlang_SOURCES  	  = testlang.cpp
testlang_LDADD            = $(top_builddir)/src/libscim-1.0.la
