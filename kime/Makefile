#
#   Configuration parts of GNU Make/GCC build system.
#   Copyright (C) 2014-2025 by KO Myung-Hun <komh78@gmail.com>
#
#   This file is part of GNU Make/GCC build system.
#
#   This program is free software. It comes without any warranty, to
#   the extent permitted by applicable law. You can redistribute it
#   and/or modify it under the terms of the Do What The Fuck You Want
#   To Public License, Version 2, as published by Sam Hocevar. See
#   http://www.wtfpl.net/ for more details.
#

##### Configuration parts that you can modify

# specify sub directories
SUBDIRS :=

# specify gcc compiler flags for all the programs
CFLAGS := -Wall -Wextra -Wno-unused-parameter \
          -DOS2EMX_PLAIN_CHAR -funsigned-char

# specify g++ compiler flags for all the programs
CXXFLAGS :=

# specify linker flags such as -L option for all the programs
LDFLAGS :=

# specify dependent libraries such as -l option for all the programs
LDLIBS :=

# specify dependent library files listed as dependencies for all the programs
LIBS :=

ifdef RELEASE
# specify flags for release mode
CFLAGS   += -O3
CXXFLAGS +=
LDFLAGS  +=
else
# specify flags for debug mode
CFLAGS   += -DDEBUG
CXXFLAGS +=
LDFLAGS  +=
endif

# specify resource compiler, default is rc if not set
RC :=

# specify resource compiler flags
RCFLAGS :=

# set if you want not to compress resources
NO_COMPRESS_RES :=

# specify BLDLEVEL VENDOR string
BLDLEVEL_VENDOR :=

# specify a macro defining version, and a file including that macro
# to generate BLDLEVEL version string
BLDLEVEL_VERSION_MACRO :=
BLDLEVEL_VERSION_FILE :=

# specify BLDLEVEL VERSION string if you want to set VERSION string manually,
# default is generated with BLDLEVEL_VERSION_MACRO and BLDLEVEL_VERSION_FILE
# if unset
BLDLEVEL_VERSION :=

HAN_DIR := ../hanlib
HAN_LIB := $(HAN_DIR)/han.lib

HCHLB_DIR    := ../hchlb
HCHLB_LIB    := $(HCHLB_DIR)/hchlb.lib
HCHLBDLG_RES := $(HCHLB_DIR)/hchlbdlg.res

HST_DIR := ../hst
HST_LIB := $(HST_DIR)/hst.lib

IM32_DIR := ../im32
IM32_LIB := $(IM32_DIR)/im32.lib

# Variables for programs
#
# 1. specify a list of programs without an extension with
#
#   BIN_PROGRAMS
#
# Now, assume
#
#   BIN_PROGRAMS := program
#
# 2. specify sources for a specific program with
#
#   program_SRCS
#
# the above is REQUIRED
#
# 3. specify various OPTIONAL flags for a specific program with
#
#   program_CFLAGS      for gcc compiler flags
#   program_CXXFLAGS    for g++ compiler flags
#   program_LDFLAGS     for linker flags such as -L option
#   program_LDLIBS      for dependent libraries such as -l option
#   program_LIBS        for dependent library files listed as dependencies
#   program_RCSRC       for rc source
#   program_RCFLAGS     for rc flags
#   program_DEF         for .def file
#   program_EXTRADEPS   for extra dependencies
#   program_DESC        for a BLDLEVEL description string

BIN_PROGRAMS := kime

kime_SRCS := kime.c kimedlg.c inputbox.c khserver.c hwndlist.c except.c
kime_LIBS := $(HCHLB_LIB) $(HST_LIB) $(HAN_LIB) $(IM32_LIB) \
             kimehook_dll.lib kime.res
kime_DEF  := kime.def

# Variables for libraries
#
# 1. specify a list of libraries without an extension with
#
#   BIN_LIBRARIES
#
# Now, assume
#
#   BIN_LIBRARIES := library
#
# 2. specify sources for a specific library with
#
#   library_SRCS
#
# the above is REQUIRED
#
# 3. set library type flags for a specific library to a non-empty value
#
#   library_LIB         to create a static library
#   library_DLL         to build a DLL
#
# either of the above SHOULD be SET
#
# 4. specify various OPTIONAL flags for a specific library with
#
#   library_CFLAGS      for gcc compiler flags
#   library_CXXFLAGS    for g++ compiler flags
#
# the above is common for LIB and DLL
#
#   library_DLLNAME     for customized DLL name without an extension
#   library_LDFLAGS     for linker flags such as -L option
#   library_LDLIBS      for dependent libraries such as -l option
#   library_LIBS        for dependent library files listed as dependencies
#   library_RCSRC       for rc source
#   library_RCFLAGS     for rc flags
#   library_DEF         for .def file, if not set all the symbols are exported
#   library_NO_EXPORT   if set, no symbols are exported in .def file
#   library_EXTRADEPS   for extra dependencies
#   library_NO_IMPLIB   if set, implib is not generated.
#   library_DESC        for a BLDLEVEL description string
#
# the above is only for DLL

BIN_LIBRARIES := kimehook

kimehook_SRCS := kimehook.c
kimehook_DLL  := 1
kimehook_LIBS := $(HCHLB_LIB) $(HST_LIB) $(HAN_LIB) $(IM32_LIB)
kimehook_DEF  := kimehook.def

include ../Makefile.common

# additional stuffs

$(HAN_LIB) :
	$(MAKE) -C $(HAN_DIR) RELEASE=$(RELEASE) $(@F)

$(HCHLB_LIB) :
	$(MAKE) -C $(HCHLB_DIR) RELEASE=$(RELEASE) $(@F)

$(HST_LIB) :
	$(MAKE) -C $(HST_DIR) RELEASE=$(RELEASE) $(@F)

$(IM32_LIB) :
	$(MAKE) -C $(IM32_DIR) RELEASE=$(RELEASE) $(@F)

kime.res : kime.rc $(HCHLBDLG_RES)
	$(RC) -r kime.rc $@
	cat $(HCHLBDLG_RES) >> $@

$(HCHLBDLG_RES) :
	$(MAKE) -C $(HCHLB_DIR) RELEASE=$(RELEASE) $(@F)
