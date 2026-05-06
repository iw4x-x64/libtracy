# libtracy - Tracy C++ client library

The `libtracy` C++ library provides the Tracy real-time profiling client
library and public C/C++ headers.

## Usage

To start using `libtracy` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libtracy ^0.13.1
```

Then import the library in your `buildfile`:

```
import libs = libtracy%lib{tracy}
```


## Importable targets

This package provides the following importable targets:

```
lib{tracy}
```

The target builds the upstream Tracy client library from
`public/TracyClient.cpp`.


## Configuration variables

This package provides the following configuration variables:

```
[bool] config.libtracy.enable ?= true
[bool] config.libtracy.on_demand ?= false
[bool] config.libtracy.callstack ?= false
[bool] config.libtracy.no_callstack ?= false
[bool] config.libtracy.no_callstack_inlines ?= false
[bool] config.libtracy.only_localhost ?= false
[bool] config.libtracy.no_broadcast ?= false
[bool] config.libtracy.only_ipv4 ?= false
[bool] config.libtracy.no_code_transfer ?= false
[bool] config.libtracy.no_context_switch ?= false
[bool] config.libtracy.no_exit ?= false
[bool] config.libtracy.no_sampling ?= false
[bool] config.libtracy.no_verify ?= false
[bool] config.libtracy.no_vsync_capture ?= false
[bool] config.libtracy.no_frame_image ?= false
[bool] config.libtracy.no_system_tracing ?= false
[bool] config.libtracy.patchable_nopsleds ?= false
[bool] config.libtracy.delayed_init ?= false
[bool] config.libtracy.manual_lifetime ?= false
[bool] config.libtracy.fibers ?= false
[bool] config.libtracy.no_crash_handler ?= false
[bool] config.libtracy.timer_fallback ?= false
[bool] config.libtracy.symbol_offline_resolve ?= false
[bool] config.libtracy.libbacktrace_elf_dynload_support ?= false
[bool] config.libtracy.ignore_memory_faults ?= false
[bool] config.libtracy.verbose ?= false
```

Each variable maps to the corresponding upstream Tracy preprocessor macro
with the `config.libtracy.` prefix removed and the name uppercased, for example
`config.libtracy.on_demand=true` defines `TRACY_ON_DEMAND`.
