dependencies = [
]

inc = include_directories('../inc')

alpas_lib = static_library(
  'alpas_lib',
  'alpas.cpp',
  include_directories : inc,
)

gtest = dependency('gtest', main : true, fallback : ['gtest', 'gtest_main_dep'])

test_exe = executable(
  'alpas_unittests',
  'tests.cpp',
  install : false,
  dependencies : [gtest],
  link_with : [alpas_lib]
)

test('alpas_unittests', test_exe)
