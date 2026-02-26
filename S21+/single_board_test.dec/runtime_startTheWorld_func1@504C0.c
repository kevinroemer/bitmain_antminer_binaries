// runtime.startTheWorld.func1
void __gostk runtime_startTheWorld_func1()
{
  int v0; // r10
  int v1; // r1
  runtime_worldStop v2; // [sp+Ch] [bp-24h]

  v1 = *(_DWORD *)(v0 + 8);
  ((void (*)(void))loc_8F09C)();
  runtime_startTheWorldWithSema(0, v2);
}
