// runtime.gopreempt_m
void __gostk __noreturn runtime_gopreempt_m(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_goschedImpl(gp, 1);
}
