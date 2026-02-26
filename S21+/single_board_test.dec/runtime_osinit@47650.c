// runtime.osinit
void __gostk runtime_osinit()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime_ncpu = runtime_getproccount();
  runtime_physHugePageSize = runtime_getHugePageSize();
}
