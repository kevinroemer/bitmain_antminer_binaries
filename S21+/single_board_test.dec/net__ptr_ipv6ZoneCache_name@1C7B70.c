// net.(*ipv6ZoneCache).name
string __gostk net__ptr_ipv6ZoneCache_name(net_ipv6ZoneCache *zc, int index)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  string v5; // kr00_8
  uint8 *v6; // r1
  unsigned int v7; // r2
  unsigned int v8; // r0
  unsigned int v9; // r4
  unsigned int v10; // r2
  __int128 ift; // [sp+8h] [bp-34h] BYREF
  bool updated; // [sp+1Eh] [bp-1Eh]
  uint8 v13[19]; // [sp+20h] [bp-1Ch] BYREF
  char v14; // [sp+33h] [bp-9h] BYREF
  unsigned int v15; // [sp+34h] [bp-8h]
  uint8 *name_str; // [sp+38h] [bp-4h]
  string result; // [sp+48h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( index )
  {
    memset(&ift, 0, 12);
    updated = net__ptr_ipv6ZoneCache_update(&net_zoneCache, (_slice_net_Interface)ift, 0);
    sync__ptr_RWMutex_RLock(&net_zoneCache.RWMutex);
    *((retval_843B8 *)&ift + 1) = runtime_mapaccess2_fast32(
                                    (internal_abi_MapType *)&RTYPE_map_int_string,
                                    (runtime_hmap *)net_zoneCache.toName,
                                    index);
    name_str = *(uint8 **)DWORD2(ift);
    v15 = *(_DWORD *)(DWORD2(ift) + 4);
    sync__ptr_RWMutex_RUnlock(&net_zoneCache.RWMutex);
    v4 = BYTE12(ift);
    if ( BYTE12(ift) )
    {
      v5 = (string)__PAIR64__(v15, (unsigned int)name_str);
    }
    else
    {
      if ( !updated )
      {
        memset(&ift, 0, 12);
        net__ptr_ipv6ZoneCache_update(&net_zoneCache, (_slice_net_Interface)ift, 1);
        sync__ptr_RWMutex_RLock(&net_zoneCache.RWMutex);
        *((retval_843B8 *)&ift + 1) = runtime_mapaccess2_fast32(
                                        (internal_abi_MapType *)&RTYPE_map_int_string,
                                        (runtime_hmap *)net_zoneCache.toName,
                                        index);
        name_str = *(uint8 **)DWORD2(ift);
        v15 = *(_DWORD *)(DWORD2(ift) + 4);
        sync__ptr_RWMutex_RUnlock(&net_zoneCache.RWMutex);
        v4 = BYTE12(ift);
      }

      v5 = (string)__PAIR64__(v15, (unsigned int)name_str);
    }

    if ( !v4 )
    {
      v6 = v13;
      do
      {
        *v6++ = 0;
      }
      while ( (int)v6 <= (int)&v14 );

      v7 = index;
      v8 = 19;
      while ( v7 >= 10 )
      {
        v9 = v7 / 10;
        v10 = v7 % 10;
        if ( v8 >= 20 )
        {
          runtime_panicIndex();
        }

        v13[v8--] = v10 + 48;
        v7 = v9;
      }

      if ( v8 >= 20 )
      {
        runtime_panicIndex();
      }

      v13[v8] = v7 + 48;
      return runtime_slicebytetostring(nullptr, &v13[v8 & ((int)(v8 - 20) >> 31)], 20 - v8);
    }

    return v5;
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
