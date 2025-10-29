# adw

# Input: pkg_conf_data, install_adwmmconfigdir, install_libdir
# Output: adwmmconfig_h_meson

pkg_conf_data = configuration_data()
pkg_conf_data.set('PACKAGE_VERSION', meson.project_version())
pkg_conf_data.set('ADWMM_MODULE_NAME', adwmm_pcname)
if not build_deprecated_api
  pkg_conf_data.set('GDKMM_DISABLE_DEPRECATED', 1)
  pkg_conf_data.set('ADWMM_DISABLE_DEPRECATED', 1)
endif
pkg_conf_data.set('GDKMM_MAJOR_VERSION', adwmm_major_version)
pkg_conf_data.set('GDKMM_MINOR_VERSION', adwmm_minor_version)
pkg_conf_data.set('GDKMM_MICRO_VERSION', adwmm_micro_version)
pkg_conf_data.set('ADWMM_MAJOR_VERSION', adwmm_major_version)
pkg_conf_data.set('ADWMM_MINOR_VERSION', adwmm_minor_version)
pkg_conf_data.set('ADWMM_MICRO_VERSION', adwmm_micro_version)

library_build_type = get_option('default_library')

if cpp_compiler.get_argument_syntax() == 'msvc'
  if library_build_type == 'static' or library_build_type == 'both'
    error('Static builds are not supported by MSVC-style builds')
  endif
endif

if library_build_type == 'static'
  pkg_conf_data.set('ADWMM_STATIC_LIB', 1)
endif

adwmmconfig_h_meson = files('adwmmconfig.h.meson')
install_adwmmconfigdir = install_libdir / adwmm_pcname / 'include'
configure_file(
  input: adwmmconfig_h_meson,
  output: 'adwmmconfig.h',
  configuration: pkg_conf_data,
  install: true,
  install_dir: install_adwmmconfigdir,
  install_tag: 'devel',
)
