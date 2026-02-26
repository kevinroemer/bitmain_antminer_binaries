// runtime.pMask.read
bool __gostk runtime_pMask_read(runtime_pMask p, uint32 id)
{
  int v2; // r10
  int v3; // r1
  int v4; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p.len <= id >> 5 )
  {
    runtime_panicIndexU();
  }

  internal_runtime_atomic_Load();
  return (v4 & (1 << (id & 0x1F))) != 0;
}
