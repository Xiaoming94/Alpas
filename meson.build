project(
  'alpas',
  'cpp',
  version : '0.1',
  meson_version : '>= 1.3.0',
  default_options : ['warning_level=3', 'cpp_std=c++23'],
)

inc = include_directories('inc')

subdir('src')

gtest = dependency('gtest', main : true, fallback : ['gtest', 'gtest_main_dep'])

exe = executable(
  'alpas',
  'main.cpp',
  install : true,
  dependencies : [],
  include_directories : inc,
  link_with : [alpas_lib],
)

run_target('run', command : exe)

integration_test_exe = executable(
  'alpas_test',
  'tests.cpp',
  install : false,
  dependencies : [gtest],
  include_directories : inc,
  link_with : [alpas_lib]
)

test('alpas_test', integration_test_exe, env : ['GTEST_COLOR=yes'])
