MAINTAINERCLEANFILES 	= Makefile.in

CLEANFILES  = *.bak

if SCIM_BUILD_CONFIG_SIMPLE
configdir   = $(sysconfdir)/scim
config_DATA = config global
config_source_data = $(foreach file, $(config_DATA), $(srcdir)/$(file))
endif

if SCIM_BUILD_CONFIG_GCONF
schemadir   = @GCONF_SCHEMA_FILE_DIR@
schema_DATA = scim.schemas
schema_source_data = $(foreach file, $(schema_DATA), $(srcdir)/$(file))

if GCONF_SCHEMAS_INSTALL
install-data-local: $(schema_installed_data)
	GCONF_CONFIG_SOURCE=$(GCONF_SCHEMA_CONFIG_SOURCE) $(GCONFTOOL) --makefile-install-rule $(schema_source_data) || exit 0
endif

endif

EXTRA_DIST  = $(config_DATA) $(schema_DATA)
