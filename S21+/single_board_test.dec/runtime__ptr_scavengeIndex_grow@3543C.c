// runtime.(*scavengeIndex).grow
uintptr __gostk runtime__ptr_scavengeIndex_grow(
        runtime_scavengeIndex *s,
        uintptr base,
        uintptr limit,
        unsigned __int64 *sysStat)
{
  int v4; // r10
  int v5; // r1
  int array_low; // r11
  uintptr v7; // [sp+8h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  array_low = SLOBYTE(s->chunks.array);
  internal_runtime_atomic_Loaduintptr();
  if ( !v7 || v7 > base >> 22 )
  {
    internal_runtime_atomic_Storeuintptr();
  }

  return 0;
}
