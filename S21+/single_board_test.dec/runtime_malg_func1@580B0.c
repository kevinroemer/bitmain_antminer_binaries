// runtime.malg.func1
void __gostk runtime_malg_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_g_0 *newg; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  newg = *(runtime_g_0 **)(v0 + 4);
  newg->stack = runtime_stackalloc(*(_DWORD *)(v0 + 8));
}
