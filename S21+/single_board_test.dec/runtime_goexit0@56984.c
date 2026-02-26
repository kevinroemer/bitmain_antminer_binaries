// runtime.goexit0
void __gostk __noreturn runtime_goexit0(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_gdestroy(gp);
  runtime_schedule();
}
