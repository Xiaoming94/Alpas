project(
  'alpas',
  'cpp',
  version : '0.1',
  meson_version : '>= 1.3.0',
  default_options : ['warning_level=3', 'cpp_std=c++23'],
)

dependencies = [
]

inc = include_directories('inc')

source_files = files('src/alpas.cpp')
sources = [
  'main.cpp',
  source_files,
]


exe = executable(
  'alpas',
  sources,
  install : true,
  dependencies : dependencies,
  include_directories: inc,
)

test('basic', exe)
