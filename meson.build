project('double_commander_2026', 'c', version : '1.2.13', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('m')]

executable('double_commander_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
