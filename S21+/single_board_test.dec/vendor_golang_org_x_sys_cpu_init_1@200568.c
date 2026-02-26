// vendor/golang.org/x/sys/cpu.init.1
void __gostk vendor_golang_org_x_sys_cpu_init_1()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = v3;
  }

  vendor_golang_org_x_sys_cpu_getAuxvFn = (func__slice_uintptr)off_323874;
}
