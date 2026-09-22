#define CL_TARGET_OPENCL_VERSION 300

#include <CL/opencl.h>
#include <CL/cl_half.h>

#undef NDEBUG
#include <assert.h>

int main (void)
{
  /* Core API types and version macros resolve and are usable.
   */
  cl_platform_id platform = NULL;
  cl_int status = CL_SUCCESS;
  (void) platform;
  (void) status;

  assert (CL_VERSION_1_0 == 1);
  assert (CL_DEVICE_TYPE_GPU == (1 << 2));

  /* cl_half.h provides a real (not merely declared) implementation:
   * round-trip a float through half precision and back.
   */
  cl_half h = cl_half_from_float (0.5f, CL_HALF_RTE);
  cl_float f = cl_half_to_float (h);
  assert (f > 0.499f && f < 0.501f);

  return 0;
}
