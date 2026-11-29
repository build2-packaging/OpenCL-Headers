# OpenCL-Headers - The C headers for the OpenCL parallel computing API

This is a `build2` package repository for
[`OpenCL-Headers`](https://github.com/KhronosGroup/OpenCL-Headers),
the official Khronos public C headers for the OpenCL heterogeneous computing
API.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`libopencl-headers` in your `build2`-based project, then instead see the
accompanying [`libopencl-headers/PACKAGE-README.md`](libopencl-headers/PACKAGE-README.md)
file.

The development setup for `OpenCL-Headers` uses the standard `bdep`-based workflow.
For example:

```
git clone --recursive https://github.com/build2-packaging/OpenCL-Headers.git
cd OpenCL-Headers

bdep init -C @gcc cc config.c=gcc
bdep update
bdep test
```
