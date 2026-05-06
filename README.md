# tracy - build2 package repository for Tracy

This is a `build2` package repository for
[`tracy`](https://github.com/wolfpld/tracy), a real-time profiling library and
tool suite. The initial package provided here is the Tracy C/C++ client
library.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`tracy` in your `build2`-based project, then instead see the package
README in `libtracy/`.

The development setup for `tracy` uses the standard `bdep`-based workflow.
For example:

```
git clone .../tracy.git
cd tracy

bdep init -C @gcc cc config.cxx=g++
bdep update
bdep test
```
