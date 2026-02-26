// runtime.rt0_go
void __gostk __noreturn runtime_rt0_go()
{
  int32 v0; // r0
  uint8 **v1; // r1
  int v2; // [sp+8h] [bp-40h] BYREF
  int32 c; // [sp+44h] [bp-4h]
  uint8 **v; // [sp+48h] [bp+0h]

  c = v0;
  v = v1;
  runtime_m0.g0 = &runtime_g0;
  runtime_g0.m = &runtime_m0;
  runtime_g0.stackguard0 = (uintptr)(&v2 - 16358);
  runtime_g0.stackguard1 = (uintptr)(&v2 - 16358);
  runtime_g0.stack.lo = (uintptr)(&v2 - 16358);
  runtime_g0.stack.hi = (uintptr)&v2;
  runtime_emptyfunc();
  runtime__initcgo();
  runtime_g0.stackguard0 = runtime_g0.stack.lo + 928;
  runtime_g0.stackguard1 = runtime_g0.stack.lo + 928;
  runtime_check();
  runtime_args(c, v);
  runtime_checkgoarm();
  runtime_osinit();
  runtime_schedinit();
  runtime_newproc((runtime_funcval *)&runtime_mainPC);
  runtime_mstart();
}
