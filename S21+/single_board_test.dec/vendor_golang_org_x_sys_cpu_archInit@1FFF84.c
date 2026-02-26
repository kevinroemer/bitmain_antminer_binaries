// vendor/golang.org/x/sys/cpu.archInit
void __gostk vendor_golang_org_x_sys_cpu_archInit()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  if ( !(unsigned int)vendor_golang_org_x_sys_cpu_readHWCAP().tab )
  {
    vendor_golang_org_x_sys_cpu_doinit();
    vendor_golang_org_x_sys_cpu_Initialized = 1;
  }
}
