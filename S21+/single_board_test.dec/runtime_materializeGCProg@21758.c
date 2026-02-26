// runtime.materializeGCProg
runtime_mspan_0 *__gostk runtime_materializeGCProg(uintptr ptrdata, uint8 *prog)
{
  int v2; // r10
  int v3; // r1
  runtime_mspan_0 *s; // [sp+14h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  s = runtime__ptr_mheap_allocManual(&runtime_mheap_, (((ptrdata + 31) >> 5) + 8191) >> 13, 2u);
  runtime_runGCProg(prog + 4, (uint8 *)s->startAddr);
  return s;
}
