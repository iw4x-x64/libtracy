# libtracy - Tracy C++ client library

The `libtracy` C++ library provides the Tracy real-time profiling client
library and public C/C++ headers.

This package builds Tracy as C++17 with current GCC/libstdc++; the upstream
client source otherwise follows Tracy's C++ client implementation.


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
```

Additional boolean configuration variables expose upstream Tracy feature
macros such as `config.libtracy.on_demand`,
`config.libtracy.no_callstack`, `config.libtracy.no_sampling`, and
`config.libtracy.fibers`.
