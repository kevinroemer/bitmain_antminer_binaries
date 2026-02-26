// internal/bisect.(*dedup).seenLossy
bool __gostk internal_bisect__ptr_dedup_seenLossy(internal_bisect_dedup_0 *d, uint64 h)
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  uint64 *v5; // r0
  int j; // r2
  int v7; // r2
  int v8; // r3
  unsigned int v9; // r5
  unsigned int v10; // r4
  int v11; // r6
  int v12; // r12
  int v13; // [sp+8h] [bp-10h]
  int v14; // [sp+Ch] [bp-Ch]
  int i; // [sp+10h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = SLOBYTE(d->recent[0][0]);
  v5 = d->recent[h & 0x7F];
  for ( j = 0; j < 4; j = i + 1 )
  {
    i = j;
    sync_atomic_LoadUint64();
    if ( HIDWORD(h) == v14 && (_DWORD)h == v13 )
    {
      return 1;
    }

    v5 = d->recent[h & 0x7F];
  }

  v7 = 0;
  v8 = -2078137563;
  while ( v7 < 4 )
  {
    v9 = v5[v7];
    v10 = HIDWORD(v5[v7]);
    v11 = 0;
    while ( v11 < 8 )
    {
      v12 = 435 * (v8 ^ (unsigned __int8)v9);
      ++v11;
      v9 = (v9 >> 8) | (v10 << 24);
      v10 >>= 8;
      v8 = v12;
    }

    ++v7;
  }

  sync_atomic_StoreUint64();
  return 0;
}
