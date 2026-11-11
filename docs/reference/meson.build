doc_dep = declare_dependency(
  link_with: dynamic,
  include_directories: includes_dir,
  dependencies: lib_deps,
)

fs = import('fs')

fixxref_args = [
  '--html-dir=@0@'.format(get_option('prefix') / get_option('datadir') / 'gtk-doc' / 'html'),
]

foreach dep : [gtk, gmodule]
  doc_prefix = dep.get_variable(pkgconfig: 'prefix', default_value: '/usr')
  foreach book : ['gtk3', 'gdk3', 'glib', 'gobject', 'gio']
    extra_dir = doc_prefix / 'share' / 'gtk-doc' / 'html' / book
    if fs.exists(extra_dir)
      fixxref_args += ['--extra-dir=@0@'.format(extra_dir)]
    endif
  endforeach
endforeach

gtkdoc_content = []
if v3270_gir_built
  gtkdoc_content += v3270_gir[0]
endif

# gnome.gtkdoc() does not add its target to the default build.
v3270_docs = gnome.gtkdoc(
  'v3270',
  module_version: libversion,
  main_xml: 'v3270-docs.xml',
  src_dir: [
    meson.project_source_root() / 'src/include',
    meson.project_source_root() / 'src/terminal',
    meson.project_source_root() / 'src/terminal/actions',
    meson.project_source_root() / 'src/filetransfer',
    meson.project_source_root() / 'src/trace',
    meson.project_source_root() / 'src/dialogs',
    meson.project_source_root() / 'src/dialogs/print',
    meson.project_source_root() / 'src/dialogs/settings',
    meson.project_source_root() / 'src/dialogs/save',
    meson.project_source_root() / 'src/dialogs/font',
    meson.project_source_root() / 'src/tools',
  ],
  ignore_headers: [
    'clipboard.h',
    'config.h',
    'config.h.in',
    'hostselect.h',
    'internals.h',
    'private.h',
    'save.h',
    'terminal.h',
  ],
  gobject_typesfile: 'v3270.types',
  dependencies: doc_dep,
  include_directories: includes_dir,
  content_files: gtkdoc_content,
  scan_args: [
    '--ignore-decorators=LIB3270_EXPORT',
  ],
  fixxref_args: fixxref_args,
  install: true,
)

custom_target(
  'v3270-gtkdoc',
  output: 'v3270-gtkdoc.stamp',
  command: [find_program('touch'), '@OUTPUT@'],
  depends: v3270_docs,
  build_by_default: true,
)
