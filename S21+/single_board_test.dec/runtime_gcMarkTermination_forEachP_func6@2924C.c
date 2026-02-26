// runtime.gcMarkTermination.forEachP.func6
void __gostk runtime_gcMarkTermination_forEachP_func6()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_g_0 *gp; // [sp+10h] [bp-8h]
  void (**fn)(runtime_p_0 *); // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  fn = *(void (***)(runtime_p_0 *))(v0 + 8);
  gp = *(runtime_g_0 **)(*(_DWORD *)(v1 + 24) + 108);
  runtime_casGToWaitingForGC(gp, 2u, *(_BYTE *)(v0 + 4));
  runtime_forEachPInternal(fn);
  runtime_casgstatus(gp, 4u, 2u);
}
