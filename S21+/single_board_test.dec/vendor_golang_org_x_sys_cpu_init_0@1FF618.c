// vendor/golang.org/x/sys/cpu.init.0
void __gostk vendor_golang_org_x_sys_cpu_init_0()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  vendor_golang_org_x_sys_cpu_archInit();
  vendor_golang_org_x_sys_cpu_initOptions();
  vendor_golang_org_x_sys_cpu_processOptions();
}
