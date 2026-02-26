// runtime.gcStart.func1
void __gostk runtime_gcStart_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_worldStop *v3; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_worldStop **)(v0 + 4);
  runtime_stopTheWorldWithSema(2u);
  ((void (*)(void))loc_8F09C)();
}
