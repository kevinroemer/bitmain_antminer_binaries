// runtime.gcMarkTermination.func3
void __gostk runtime_gcMarkTermination_func3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int64 v3; // [sp+4h] [bp-2Ch]
  runtime_worldStop v4; // [sp+Ch] [bp-24h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_QWORD *)(v0 + 4);
  ((void (*)(void))loc_8F09C)();
  runtime_startTheWorldWithSema(v3, v4);
}
