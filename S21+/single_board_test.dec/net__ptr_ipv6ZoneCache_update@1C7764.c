// net.(*ipv6ZoneCache).update
// write access to const memory has been detected, the output may be wrong!
bool __gostk net__ptr_ipv6ZoneCache_update(net_ipv6ZoneCache *zc, _slice_net_Interface ift, bool force)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  int state_low; // r11
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int len; // r0
  net_Interface *array; // r1
  hash<string_comma_int> *v13; // r1
  net_ipv6ZoneCache *v14; // r0
  hash<int_comma_string> *v15; // r1
  net_ipv6ZoneCache *v16; // r0
  net_Interface *v17; // r3
  int i; // r1
  runtime_hmap *toIndex; // r4
  runtime_hmap *toName; // r1
  uintptr *v21; // r0
  uint8 *v22; // r3
  _BYTE rw[48]; // [sp+4h] [bp-A0h] BYREF
  char v24; // [sp+37h] [bp-6Dh]
  signed __int32 Index; // [sp+38h] [bp-6Ch]
  int ift_len_0; // [sp+3Ch] [bp-68h]
  time_Time now; // [sp+40h] [bp-64h] BYREF
  net_Interface ifi; // [sp+54h] [bp-50h] BYREF
  uint8 *str; // [sp+74h] [bp-30h]
  net_Interface *v30; // [sp+78h] [bp-2Ch]
  net_Interface *ift_array_0; // [sp+7Ch] [bp-28h]
  time_Time *p_lastFetched; // [sp+80h] [bp-24h]
  _BYTE v33[20]; // [sp+84h] [bp-20h] BYREF
  _DWORD v34[2]; // [sp+98h] [bp-Ch] BYREF
  void (**v35)(void); // [sp+A0h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v35 = nullptr;
  v24 = 0;
  state_low = SLOBYTE(zc->RWMutex.w.state);
  sync__ptr_RWMutex_Lock(&zc->RWMutex);
  v34[0] = net__ptr_ipv6ZoneCache_update_deferwrap1;
  v34[1] = zc;
  v35 = (void (**)(void))v34;
  v24 = 1;
  *(time_Time *)rw = time_Now();
  ((void (*)(void))loc_8F0AC)();
  if ( force )
  {
    v7 = 0;
  }
  else
  {
    p_lastFetched = &zc->lastFetched;
    ((void (*)(void))loc_8F0AC)();
    *(time_Time *)&rw[28] = time_Time_Add(*(time_Time *)rw, -60000000000LL);
    v8 = ((int (*)(void))loc_8F0AC)();
    v9 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v8, p_lastFetched, v33);
    v10 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v9, v33, rw);
    ((void (__fastcall *)(int, net_Interface *, _BYTE *))loc_8F0AC)(v10, &ifi, &rw[20]);
    rw[40] = time_Time_After(*(time_Time *)rw, *(time_Time *)&rw[20]);
    v7 = rw[40];
  }

  if ( v7 )
  {
    goto LABEL_x7984;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    p_lastFetched = &zc->lastFetched;
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &zc->lastFetched, &now);
  }

  ((void (*)(void))loc_8F0AC)();
  len = ift.len;
  if ( !ift.len )
  {
    *(retval_1C7FBC *)&rw[4] = net_interfaceTable(0);
    if ( !*(_DWORD *)&rw[16] )
    {
      len = *(_DWORD *)&rw[8];
      array = *(net_Interface **)&rw[4];
      goto LABEL_x78D4;
    }

LABEL_x7984:
    v24 = 0;
    (*v35)();
    return 0;
  }

  array = ift.array;

LABEL_x78D4:
  ift_len_0 = len;
  ift_array_0 = array;
  *(_DWORD *)&rw[12] = runtime_makemap((internal_abi_MapType *)&RTYPE_map_string_int, len, nullptr);
  v13 = *(hash<string_comma_int> **)&rw[12];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v13;
    v14 = zc;
    v3[1] = zc->toIndex;
  }
  else
  {
    v14 = zc;
  }

  v14->toIndex = v13;
  *(_DWORD *)&rw[12] = runtime_makemap((internal_abi_MapType *)&RTYPE_map_int_string, ift_len_0, nullptr);
  v15 = *(hash<int_comma_string> **)&rw[12];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v15;
    v16 = zc;
    v3[1] = zc->toName;
  }
  else
  {
    v16 = zc;
  }

  v16->toName = v15;
  v17 = ift_array_0;
  for ( i = ift_len_0; i > 0; i = ift_len_0 - 1 )
  {
    ift_len_0 = i;
    v30 = v17;
    ((void (*)(void))loc_8F094)();
    toIndex = (runtime_hmap *)zc->toIndex;
    Index = ifi.Index;
    *(_DWORD *)&rw[16] = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_int, toIndex, ifi.Name);
    **(_DWORD **)&rw[16] = Index;
    *(retval_843B8 *)&rw[12] = runtime_mapaccess2_fast32(
                                 (internal_abi_MapType *)&RTYPE_map_int_string,
                                 (runtime_hmap *)zc->toName,
                                 ifi.Index);
    if ( !rw[16] )
    {
      toName = (runtime_hmap *)zc->toName;
      Index = ifi.Name.len;
      str = ifi.Name.str;
      *(_DWORD *)&rw[12] = runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_int_string, toName, ifi.Index);
      v21 = *(uintptr **)&rw[12];
      *(_DWORD *)(*(_DWORD *)&rw[12] + 4) = Index;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v22 = str;
        RTYPE_map_string_int.Type.Size_ = (uintptr)str;
        RTYPE_map_string_int.Type.PtrBytes = *v21;
      }
      else
      {
        v22 = str;
      }

      *v21 = (uintptr)v22;
    }

    v17 = v30 + 1;
  }

  v24 = 0;
  (*v35)();
  return 1;
}
