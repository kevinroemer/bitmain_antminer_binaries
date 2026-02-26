// runtime.startTheWorldGC
void __gostk runtime_startTheWorldGC(runtime_worldStop w)
{
  int v1; // r10
  int v2; // r1
  runtime_worldStop addr; // [sp+4h] [bp-1Ch]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F09C)();
  runtime_startTheWorld(addr);
  runtime_semrelease1(&runtime_gcsema, 0, 0);
}
