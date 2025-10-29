#!/bin/bash

# Generate all docs.xml and .defs files, either for gdk, gsk or gtk or (default) all.
# This script shall be executed from the tools/gen_scripts directory.

cd "$(dirname "$0")"

if [ $# -eq 0 ]
then
  GENERATE_GTK_FILES="no"
elif [ "$1" = "--adw" ]
then
  GENERATE_GTK_FILES="yes"
else
  echo "Usage: $0 [[--adw]]"
  exit 1
fi

if [ "$GENERATE_GTK_FILES" = "yes" ]
then
  echo === ./adw_generate_docs.sh ===
  ./adw_generate_docs.sh
  echo === ./adw_generate_enums.sh ===
  ./adw_generate_enums.sh
  echo === ./adw_generate_extra_defs.sh ===
  ./adw_generate_extra_defs.sh
  echo === ./adw_generate_methods.sh ===
  ./adw_generate_methods.sh
fi
