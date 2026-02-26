// internal/bisect.(*dedup).seen
bool __gostk internal_bisect__ptr_dedup_seen(internal_bisect_dedup_0 *d, uint64 h)
{
  runtime_hmap **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r11
  internal_bisect_dedup_0 *v6; // r0
  runtime_hmap *v7; // r1
  char seen; // [sp+1Bh] [bp-5h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = SLOBYTE(d->recent[0][0]);
  sync__ptr_Mutex_Lock(&d->mu);
  v6 = d;
  if ( !d->m )
  {
    v7 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v7;
      v6 = d;
      v2[1] = (runtime_hmap *)d->m;
    }
    else
    {
      v6 = d;
    }

    v6->m = (map_uint64_bool_0)v7;
  }

  seen = *(_BYTE *)runtime_mapaccess1_fast64((internal_abi_MapType *)&RTYPE_map_uint64_bool, (runtime_hmap *)v6->m, h);
  *(_BYTE *)runtime_mapassign_fast64((internal_abi_MapType *)&RTYPE_map_uint64_bool, (runtime_hmap *)d->m, h) = 1;
  sync__ptr_Mutex_Unlock(&d->mu);
  return seen;
}
