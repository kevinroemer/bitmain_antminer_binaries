// runtime.gfget.func2
void __gostk runtime_gfget_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_g_0 *gp; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  gp = *(runtime_g_0 **)(v0 + 4);
  gp->stack = runtime_stackalloc(runtime_startingStackSize);
}
