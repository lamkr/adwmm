# src/adwmm

# Input: adwmm_build_dep, adwmm_pcname, maintainer_mode, project_source_root,
#        generate_binding_py, m4_files, adwmm_libversion, install_includedir,
#        python3, adwmm_rc, dummy_header_py, gmmproc_dir, macos_darwin_versions,
#        build_deprecated_api, gmmproc_extra_m4_dirs, is_host_windows,
#        gdkmm_library, gskmm_library, gdkmm_used_built_h_file_targets,
#        gskmm_used_built_h_file_targets, adwmm_libname,
#        adwmm_pc_requires
# Output: adwmm_hg_ccg_basenames, adwmm_extra_h_files, built_files_root,
#         adwmm_built_h_file_targets, adwmm_own_dep

adwmm_defs_basefiles = [
  'adw.defs',
  'adw_enums.defs',
  'adw_extra_objects.defs',
  'adw_methods.defs',
  'adw_signals.defs',
  'adw_vfuncs.defs',
  'adw_docs.xml',
  'adw_docs_override.xml',
]

adwmm_defs_files = []
foreach file : adwmm_defs_basefiles
  adwmm_defs_files += '..' / 'src' / file
endforeach

# Generated from pairs of .hg and .ccg files.
adwmm_any_hg_ccg_basenames = [
#  'aboutdialog',
#  'accessible',
#  'accessibletext',
#  'actionable',
#  'actionbar',
#  'adjustment',
#  'alertdialog',
  'application',
#  'applicationwindow',
#  'aspectframe',
#  'atcontext',
#  'binlayout',
#  'bitset',
#  'boolfilter',
#  'border',
#  'box',
#  'boxlayout',
#  'buildable',
#  'builder',
#  'buildercscope',
#  'builderscope',
#  'button',
#  'calendar',
#  'celleditable',
#  'centerbox',
#  'centerlayout',
#  'checkbutton',
#  'colordialog',
#  'colordialogbutton',
#  'columnview',
#  'columnviewcell',
#  'columnviewcolumn',
#  'columnviewrow',
#  'columnviewsorter',
#  'constraint',
#  'constraintguide',
#  'constraintlayout',
#  'constrainttarget',
#  'csslocation',
#  'cssprovider',
#  'csssection',
#  'dialog',
#  'directorylist',
#  'dragicon',
#  'dragsource',
#  'drawingarea',
#  'dropcontrollermotion',
#  'dropdown',
#  'droptarget',
#  'droptargetasync',
#  'editable',
#  'editablelabel',
#  'emojichooser',
#  'entry',
#  'entrybuffer',
#  'enums',
#  'error',
#  'eventcontroller',
#  'eventcontrollerfocus',
#  'eventcontrollerkey',
#  'eventcontrollerlegacy',
#  'eventcontrollermotion',
#  'eventcontrollerscroll',
#  'expander',
#  'expression',
#  'expressionwatch',
#  'filedialog',
#  'filefilter',
#  'filelauncher',
#  'filter',
#  'filterlistmodel',
#  'fixed',
#  'fixedlayout',
#  'fixedlayoutchild',
#  'flattenlistmodel',
#  'flowbox',
#  'flowboxchild',
#  'fontdialog',
#  'fontdialogbutton',
#  'frame',
#  'gesture',
#  'gestureclick',
#  'gesturedrag',
#  'gesturelongpress',
#  'gesturepan',
#  'gesturerotate',
#  'gesturesingle',
#  'gesturestylus',
#  'gestureswipe',
#  'gesturezoom',
#  'glarea',
#  'graphicsoffload',
#  'grid',
#  'gridlayout',
#  'gridlayoutchild',
#  'gridview',
#  'headerbar',
#  'iconpaintable',
#  'icontheme',
#  'image',
#  'inscription',
#  'label',
#  'layoutchild',
#  'layoutmanager',
#  'levelbar',
#  'linkbutton',
#  'listbase',
#  'listbox',
#  'listboxrow',
#  'listheader',
#  'listitem',
#  'listitemfactory',
#  'listview',
#  'mediacontrols',
#  'mediafile',
#  'mediastream',
#  'menubutton',
#  'multifilter',
#  'multiselection',
#  'multisorter',
#  'native',
#  'nativedialog',
#  'noselection',
#  'notebook',
#  'notebookpage',
#  'numericsorter',
#  'orientable',
#  'overlay',
#  'padactionentry',
#  'padcontroller',
#  'pagesetup',
#  'paned',
#  'papersize',
#  'passwordentry',
#  'picture',
#  'popover',
#  'popovermenu',
#  'popovermenubar',
#  'printcontext',
#  'printdialog',
#  'printoperation',
#  'printoperationpreview',
#  'printsettings',
#  'printsetup',
#  'progressbar',
#  'range',
#  'recentinfo',
#  'recentmanager',
#  'requisition',
#  'revealer',
#  'root',
#  'scale',
#  'scalebutton',
#  'scrollable',
#  'scrollbar',
#  'scrollinfo',
#  'scrolledwindow',
#  'searchbar',
#  'searchentry2',
#  'sectionmodel',
#  'selectionfiltermodel',
#  'selectionmodel',
#  'separator',
#  'settings',
#  'signallistitemfactory',
#  'shortcut',
#  'shortcutaction',
#  'shortcutcontroller',
#  'shortcutmanager',
#  'shortcuttrigger',
#  'singleselection',
#  'sizegroup',
#  'slicelistmodel',
#  'snapshot',
#  'sorter',
#  'sortlistmodel',
#  'spinbutton',
#  'spinner',
#  'stack',
#  'stackpage',
#  'stacksidebar',
#  'stackswitcher',
#  'stringfilter',
#  'stringlist',
#  'stringobject',
#  'stringsorter',
#  'styleprovider',
#  'switch',
#  'symbolicpaintable',
#  'text',
#  'textbuffer',
#  'textchildanchor',
#  'textiter',
#  'textmark',
#  'texttag',
#  'texttagtable',
#  'textview',
#  'togglebutton',
#  'tooltip',
#  'treeexpander',
#  'treelistmodel',
#  'treelistrow',
#  'urilauncher',
#  'video',
#  'viewport',
#  'widget',
#  'widgetpaintable',
#  'window',
#  'windowcontrols',
#  'windowgroup',
#  'windowhandle',
]

adwmm_posix_hg_ccg_basenames = [
#  'pagesetupunixdialog',
#  'printer',
#  'printjob',
#  'printunixdialog',
]

adwmm_deprecated_hg_ccg_basenames = [
]

# Pairs of hand-coded .h and .cc files.
adwmm_extra_any_h_cc_basenames = [
#  'accelerator',
#  'accelkey',
#  'bitsetconstiter',
#  'init',
#  'object',
#  'selectionlistmodelimpl',
]

adwmm_extra_deprecated_h_cc_basenames = [
#  'cellrenderer_generation',
#  'listviewtext',
#  'treemodelcolumn',
#  'treeview_private',
]

adwmm_extra_h_files = [
  'version.h',
  'wrap_init.h',
]

adwmm_extra_cc_files = []

adwmm_extra_ph_files = [
  'private' / 'object_p.h',
]

# All .hg/.ccg files, regardless of deprecation and type of host.
adwmm_hg_ccg_basenames = \
  adwmm_any_hg_ccg_basenames + \
  adwmm_posix_hg_ccg_basenames + \
  adwmm_deprecated_hg_ccg_basenames

# Used .hg/.ccg files in the present build.
adwmm_used_hg_ccg_basenames = adwmm_any_hg_ccg_basenames
if not is_host_windows
  adwmm_used_hg_ccg_basenames += adwmm_posix_hg_ccg_basenames
endif
if build_deprecated_api
  adwmm_used_hg_ccg_basenames += adwmm_deprecated_hg_ccg_basenames
endif

foreach file : adwmm_extra_any_h_cc_basenames
  adwmm_extra_h_files += file + '.h'
  adwmm_extra_cc_files += file + '.cc'
endforeach
adwmm_extra_deprecated_h_files = []
adwmm_extra_deprecated_cc_files = []
foreach file : adwmm_extra_deprecated_h_cc_basenames
  adwmm_extra_deprecated_h_files += file + '.h'
  adwmm_extra_deprecated_cc_files += file + '.cc'
endforeach
adwmm_extra_used_h_files = adwmm_extra_h_files
adwmm_extra_used_cc_files = adwmm_extra_cc_files
adwmm_extra_h_files += adwmm_extra_deprecated_h_files
adwmm_extra_cc_files += adwmm_extra_deprecated_cc_files
if build_deprecated_api
  adwmm_extra_used_h_files += adwmm_extra_deprecated_h_files
  adwmm_extra_used_cc_files += adwmm_extra_deprecated_cc_files
endif

install_headers('..' / 'adwmm.h', subdir: adwmm_pcname)
install_headers(adwmm_extra_used_h_files, subdir: adwmm_pcname / 'adwmm')
install_headers(adwmm_extra_ph_files, subdir: adwmm_pcname / 'adwmm' / 'private')

untracked_adwmm = 'untracked' / 'src' / 'adwmm'
src_untracked_adwmm = project_source_root / untracked_adwmm

adwmm_cpp_args = [ '-DADWMM_BUILD=1' ]

if maintainer_mode

  # Maintainer mode. Generate .h and .cc files from .hg and .ccg files in ../src.

  # docs/reference/meson.build needs these.
  built_files_root = project_build_root
  adwmm_built_h_file_targets = []

  # Force meson+ninja to generate source files before anything is compiled.
  # Compilation must depend on these targets.
  adwmm_used_built_cc_file_targets = []
  adwmm_used_built_h_file_targets = []

  hg_files = []
  foreach file : adwmm_hg_ccg_basenames
    hg_files += '..' / 'src' / file + '.hg'
  endforeach

  # Create wrap_init.cc in project_build_root/gtk/adwmm.
  adwmm_used_built_cc_file_targets += custom_target('adwmm-wrap_init.cc',
    input: hg_files,
    output: 'wrap_init.cc',
    command: [
      python3, generate_binding_py, 'generate_wrap_init',
      gmmproc_dir,
      '@OUTPUT@',
      'Gtk', # namespace
      '@INPUT@',
    ],
    build_by_default: maintainer_mode,
    install: false,
  )

  # Create .h/_p.h/.cc files in project_build_root/gtk/adwmm
  # from .hg/.ccg files in project_source_root/gtk/src.
  foreach file : adwmm_hg_ccg_basenames
    hg_file = '..' / 'src' / file + '.hg'
    ccg_file = '..' / 'src' / file + '.ccg'
    built_file_target = custom_target('adwmm-' + file + '.cc',
      input: [hg_file, ccg_file],
      output: [file + '.stamp', file + '.cc', file + '.h'],
      command: [
        python3, generate_binding_py, 'gmmproc',
        gmmproc_dir,
        '@OUTPUT0@',
        file,
        meson.current_source_dir() / '..' / 'src',
        project_source_root / 'tools' / 'm4',
        gmmproc_extra_m4_dirs,
      ],
      depend_files: adwmm_defs_files + m4_files,
      build_by_default: maintainer_mode,
      install: false,
    )
    adwmm_built_h_file_targets += built_file_target[2]
    if adwmm_used_hg_ccg_basenames.contains(file)
      adwmm_used_built_cc_file_targets += built_file_target[1]
      adwmm_used_built_h_file_targets += built_file_target[2]
    endif
  endforeach

  # Create dummy_header.h, depending on all generated headers.
  # It's created if it does not exist, but it's never updated.
  # It guarantees that all generated headers are built before adwmm_library
  # is built, at the same time avoiding unnecessary recompilations.
  # If adwmm_used_built_h_file_targets would be listed as sources to adwmm_library,
  # all generated .cc files could be recompiled if one generated .h file has
  # been changed.
  built_dummy_h_file_target = custom_target('adwmm-dummy_header.h',
    input: adwmm_built_h_file_targets,
    output: 'dummy_header.h',
    command: [
      python3, dummy_header_py,
      '@OUTPUT@',
    ],
    build_by_default: maintainer_mode,
    install: false,
  )

  extra_include_dirs = ['.', 'private' ]

  gtk_gen_sources = adwmm_used_built_cc_file_targets

  built_h_cc_dir = meson.current_build_dir()

else # not maintainer_mode

  # Not maintainer mode. Compile built source code files in
  # project_source_root/untracked/gtk/adwmm.

  adwmm_used_built_h_file_targets = []

  # docs/reference/meson.build needs these.
  built_files_root = project_source_root / 'untracked'
  adwmm_built_h_file_targets = []

  # Two cases:
  # 1. The source code comes from a tarball, where the built files
  #    are stored in project_source_root/untracked.
  #    There are no built files in the build tree.
  # 2. Files have been built in the build tree. Then maintainer_mode has
  #    been changed from true to false. Files that are missing or not up to date
  #    in project_source_root/untracked are copied from the build tree.

  # Try to copy built source code files to the source tree.
  run_command(
    python3, generate_binding_py, 'copy_built_files',
    meson.current_build_dir(),
    src_untracked_adwmm,
    adwmm_hg_ccg_basenames,
    check: true,
  )

  built_cc_files = [ '../..' / untracked_adwmm / 'wrap_init.cc' ]
  foreach file : adwmm_used_hg_ccg_basenames
    built_cc_files += '../..' / untracked_adwmm / file + '.cc'
  endforeach

  gtk_gen_sources = built_cc_files
  built_dummy_h_file_target = []

  extra_include_dirs = [
    'adwmm'
  ]

  built_h_cc_dir = src_untracked_adwmm

endif

extra_adwmm_objects = []

# Build the .rc file for Windows builds and link to it
if is_host_windows
  windows = import('windows')
  adwmm_res = windows.compile_resources(adwmm_rc)
  extra_adwmm_objects += adwmm_res
endif

adwmm_library = library(adwmm_libname, extra_adwmm_objects,
  gtk_gen_sources, built_dummy_h_file_target, adwmm_extra_used_cc_files,
  implicit_include_directories: false,
  include_directories: extra_include_dirs,
  cpp_args: adwmm_cpp_args,
  version: adwmm_libversion,
  darwin_versions: macos_darwin_versions,
  dependencies: adwmm_build_dep,
  link_whole: [],
  install: true,
)

# Generate .pc files, used by pkg-config.
pkg_config = import('pkgconfig')
pc_common_variables = [
  'doxytagfile=${docdir}/reference/' + adwmm_pcname + '.tag',
  'htmlrefdir=${docdir}/reference/html',
  'htmlrefpub=https://gnome.pages.gitlab.gnome.org/' + meson.project_name(),
]
pc_variables = [
  'exec_prefix=${prefix}',
  'datarootdir=${datadir}',
  'gmmprocm4dir=${libdir}/' + adwmm_pcname + '/proc/m4',
  'docdir=${datadir}/doc/' + adwmm_pcname,
] + pc_common_variables
pc_uninstalled_variables = [
  'gmmprocm4dir=${srcdir}/tools/m4',
  'docdir=${prefix}/docs',
] + pc_common_variables

pkg_config.generate(adwmm_library,
  filebase: adwmm_pcname,
  variables: pc_variables,
  uninstalled_variables: pc_uninstalled_variables,
  name: meson.project_name(),
  description: 'C++ binding for the ADW toolkit',
  url: 'https://adwmm.gnome.org/',
  requires: adwmm_pc_requires,
  subdirs: [adwmm_pcname],
  extra_cflags: ['-I${libdir}/' + adwmm_pcname + '/include'],
)

# Install built .h and _p.h files.
meson.add_install_script(
  python3, generate_binding_py, 'install_built_h_files',
  built_h_cc_dir,
  install_includedir / adwmm_pcname / 'adwmm', # subdir below {prefix}
  adwmm_used_hg_ccg_basenames,
  install_tag: 'devel',
)

# Distribute built files.
meson.add_dist_script(
  python3, generate_binding_py, 'dist_built_files',
  built_h_cc_dir,
  untracked_adwmm,
  adwmm_hg_ccg_basenames,
)

# This is used when building demo programs and test programs.
# It's also a part of adwmm_dep, when adwmm is a subproject.
adwmm_own_dep = declare_dependency(
  sources: adwmm_used_built_h_file_targets,
  link_with: adwmm_library,
  include_directories: extra_include_dirs,
  dependencies: adwmm_build_dep,
)
