// runtime.markrootBlock
int64 __gostk runtime_markrootBlock(uintptr b0, uintptr n0, uint8 *ptrmask0, runtime_gcWork *gcw, int shard)
{
  int v5; // r10
  int v6; // r1
  uintptr v7; // r0
  uintptr n; // [sp+18h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( n0 <= shard << 18 )
  {
    return 0;
  }

  if ( n0 >= (shard << 18) + 262144 )
  {
    v7 = 262144;
  }
  else
  {
    v7 = n0 - (shard << 18);
  }

  n = v7;
  runtime_scanblock(b0 + (shard << 18), v7, &ptrmask0[8192 * shard], gcw, nullptr);
  return n;
}
