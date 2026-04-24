dependencies = [
]

alpas_lib = static_library(
  'alpas_lib',
  'alpas.cpp',
  'Sandwich.cpp',
  include_directories : inc,
)

gtest = dependency('gtest', main : true, fallback : ['gtest', 'gtest_main_dep'])

test_exe = executable(
  'alpas_unittests',
  'tests.cpp',
  install : false,
  dependencies : [gtest],
  include_directories : inc,
  link_with : [alpas_lib]
)

test('alpas_unittests', test_exe, env : ['GTEST_COLOR=yes'])
