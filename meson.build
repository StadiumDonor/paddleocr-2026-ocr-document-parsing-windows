project('paddleocr_2026', 'c', version : '3.8.0', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('threads')]

executable('paddleocr_2026', 'bin/main.c', 'src/events.c', 'src/input.c', dependencies : deps, install : true)
