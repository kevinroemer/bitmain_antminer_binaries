// runtime.gfget.func1
void __gostk runtime_gfget_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_g_0 *gp; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  gp = *(runtime_g_0 **)(v0 + 4);
  runtime_stackfree(gp->stack);
  gp->stack.lo = 0;
  gp->stack.hi = 0;
  gp->stackguard0 = 0;
}
