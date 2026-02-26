// runtime.stopTheWorld.func1
void __gostk runtime_stopTheWorld_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  unsigned __int8 reason; // [sp+27h] [bp-5h]
  runtime_g_0 *gp; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  reason = *(_BYTE *)(v0 + 8);
  gp = *(runtime_g_0 **)(v0 + 4);
  runtime_casGToWaitingForGC(gp, 2u, 31u);
  runtime_stopTheWorldWithSema(reason);
  ((void (*)(void))loc_8F09C)();
  runtime_casgstatus(gp, 4u, 2u);
}
