// time.initLocal
void __gostk time_initLocal()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *array; // r1
  int v5; // r2
  char v6; // t1
  char v7; // t1
  __int32 v8; // r0
  uint8 *v9; // r0
  uint8 *v10; // r0
  uint8 *v11; // r0
  char str; // t1
  uint8 *v13; // r0
  void *v14; // r1
  string key; // [sp+4h] [bp-3Ch]
  _slice_string sources; // [sp+Ch] [bp-34h]
  _slice_string sourcesa; // [sp+Ch] [bp-34h]
  _slice_string sourcesb; // [sp+Ch] [bp-34h]
  char sources_4; // [sp+10h] [bp-30h]
  retval_DEFDC src; // [sp+18h] [bp-28h]
  retval_DEFDC srca; // [sp+18h] [bp-28h]
  retval_DEFDC srcb; // [sp+18h] [bp-28h]
  __int32 v23; // [sp+24h] [bp-1Ch]
  uint8 *v24; // [sp+34h] [bp-Ch]
  const char *v25; // [sp+38h] [bp-8h] BYREF
  int v26; // [sp+3Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  sources = (_slice_string)syscall_Getenv((string)(*(unsigned int *)"\x15\x89" | 0x200000000LL));
  if ( !LOBYTE(sources.cap) )
  {
    v26 = 4;
    v25 = "/etc";
    key.str = (uint8 *)"localtime";
    key.len = 9;
    sourcesb.array = (string *)&v25;
    *(_QWORD *)&sourcesb.len = 4294967297LL;
    srcb = time_loadLocation(key, sourcesb);
    if ( !srcb.firstErr.tab )
    {
      str = (char)srcb.z->name.str;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v0 = v13;
        runtime_wbMove((internal_abi_Type *)&RTYPE_time_Location, &time_localLoc, v14);
      }

      ((void (*)(void))loc_8F05C)();
      time_localLoc.name.len = 5;
      time_localLoc.name.str = (uint8 *)"Local";
      return;
    }

LABEL_xBE4:
    time_localLoc.name.len = 3;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v0 = v11;
    }

    time_localLoc.name.str = (uint8 *)"UTC";
    return;
  }

  len = sources.len;
  if ( !sources.len )
  {
    goto LABEL_xBE4;
  }

  array = (uint8 *)sources.array;
  if ( LOBYTE(sources.array->str) == 58 )
  {
    array = (uint8 *)sources.array + (((1 - sources.len) >> 31) & 1);
    len = sources.len - 1;
  }

  if ( !len )
  {
    goto LABEL_xBE4;
  }

  v5 = *array;
  if ( v5 != 47 )
  {
    if ( len != 3 || v5 != 85 || array[1] != 84 || array[2] != 67 )
    {
      src = time_loadLocation((string)__PAIR64__(len, (unsigned int)array), time_platformZoneSources);
      if ( !src.firstErr.tab )
      {
        v6 = (char)src.z->name.str;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove((internal_abi_Type *)&RTYPE_time_Location, &time_localLoc, src.z);
        }

        ((void (*)(void))loc_8F05C)();
        return;
      }
    }

    goto LABEL_xBE4;
  }

  v24 = array;
  v23 = len;
  v26 = 0;
  v25 = nullptr;
  sourcesa.array = (string *)&v25;
  *(_QWORD *)&sourcesa.len = 4294967297LL;
  srca = time_loadLocation((string)__PAIR64__(len, (unsigned int)array), sourcesa);
  if ( srca.firstErr.tab )
  {
    goto LABEL_xBE4;
  }

  v7 = (char)srca.z->name.str;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Location, &time_localLoc, srca.z);
  }

  ((void (*)(void))loc_8F05C)();
  v8 = v23;
  if ( v23 == 14 )
  {
    runtime_memequal();
    if ( sources_4 )
    {
      time_localLoc.name.len = 5;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v0 = v9;
      }

      time_localLoc.name.str = (uint8 *)"Local";
      return;
    }

    v8 = 14;
  }

  time_localLoc.name.len = v8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v10 = v24;
    *v0 = v24;
    v0[1] = time_localLoc.name.str;
  }
  else
  {
    v10 = v24;
  }

  time_localLoc.name.str = v10;
}
