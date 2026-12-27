project('displayfusion_2026', 'c', version : '12.2', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('dl')]

executable('displayfusion_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
