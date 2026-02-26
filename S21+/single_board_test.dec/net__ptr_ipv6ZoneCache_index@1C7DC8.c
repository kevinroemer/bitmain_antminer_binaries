// net.(*ipv6ZoneCache).index
int __gostk net__ptr_ipv6ZoneCache_index(net_ipv6ZoneCache *zc, string name)
{
  int v2; // r10
  int v3; // r1
  _BOOL4 r1; // r0
  int v5; // r1
  __int32 v6; // r2
  int v7; // r3
  uint8 v8; // r4
  _slice_net_Interface ift; // [sp+8h] [bp-1Ch] BYREF
  retval_84FF0 force; // [sp+14h] [bp-10h]
  bool updated; // [sp+1Eh] [bp-6h]
  int index; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !name.len )
  {
    return 0;
  }

  memset(&ift, 0, sizeof(ift));
  updated = net__ptr_ipv6ZoneCache_update(&net_zoneCache, ift, 0);
  sync__ptr_RWMutex_RLock(&net_zoneCache.RWMutex);
  force = runtime_mapaccess2_faststr(
            (internal_abi_MapType *)&RTYPE_map_string_int,
            (runtime_hmap *)net_zoneCache.toIndex,
            name);
  index = *(_DWORD *)force._r0;
  sync__ptr_RWMutex_RUnlock(&net_zoneCache.RWMutex);
  r1 = force._r1;
  if ( force._r1 )
  {
    v5 = index;
  }
  else
  {
    if ( !updated )
    {
      memset(&ift, 0, sizeof(ift));
      net__ptr_ipv6ZoneCache_update(&net_zoneCache, ift, 1);
      sync__ptr_RWMutex_RLock(&net_zoneCache.RWMutex);
      force = runtime_mapaccess2_faststr(
                (internal_abi_MapType *)&RTYPE_map_string_int,
                (runtime_hmap *)net_zoneCache.toIndex,
                name);
      index = *(_DWORD *)force._r0;
      sync__ptr_RWMutex_RUnlock(&net_zoneCache.RWMutex);
      r1 = force._r1;
    }

    v5 = index;
  }

  if ( !r1 )
  {
    v6 = 0;
    v7 = 0;
    while ( name.len > v6 )
    {
      v8 = name.str[v6];
      if ( v8 < 48u || v8 > 57u )
      {
        break;
      }

      v7 = (unsigned __int8)(v8 - 48) + 10 * v7;
      if ( v7 >= 16777215 )
      {
        return 16777215;
      }

      ++v6;
    }

    if ( !v6 )
    {
      return 0;
    }

    return v7;
  }

  return v5;
}
