# libopencl-headers - The C headers for the OpenCL parallel computing API

This is a `build2` package for the
[`OpenCL-Headers`](https://github.com/KhronosGroup/OpenCL-Headers)
C library. It provides the official Khronos public C headers for the OpenCL
heterogeneous computing API (`CL/cl.h`, `CL/opencl.h`, and the extension and
platform interop headers alongside them). The headers are unified across all
released OpenCL versions. Define `CL_TARGET_OPENCL_VERSION` before including
them to target a specific API version (they default to the latest supported
version otherwise).


## Usage

To start using `libopencl-headers` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libopencl-headers >= 2026.5.29
```

The package version is the upstream release date written as `YYYY.M.D`.
Newer releases only add to the headers, so prefer `>=` over `^`.

Then import the library in your `buildfile`:

```
import libs = libopencl-headers%lib{opencl-headers}
```


## Importable targets

This package provides the following importable targets:

```
lib{opencl-headers}
```

The OpenCL C headers (`#include <CL/opencl.h>` and the rest of `CL/`). This
package is header-only and does not provide an OpenCL implementation. Linking
against one (typically through an ICD loader such as the Khronos
[`OpenCL-ICD-Loader`](https://github.com/KhronosGroup/OpenCL-ICD-Loader)) is
outside the scope of this package.


## Configuration variables

This package has no configuration variables.
