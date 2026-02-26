// time.loadLocation
// local variable allocation has failed, the output may be wrong!
retval_DEFDC __gostk time_loadLocation(string name, _slice_string sources)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r0
  internal_abi_ITab *v6; // r1
  void *v7; // r2
  internal_abi_ITab *v8; // r0
  void *v9; // r1
  internal_abi_ITab *v10; // r2
  int v11; // r4
  unsigned __int64 v12; // r0
  internal_abi_ITab *v13; // r2
  int v14; // r4
  __int32 len; // r0
  uint8 *str; // r1
  bool v17; // zf
  string v18; // r0
  internal_abi_ITab *tab; // r0
  void *cap; // r1
  internal_abi_ITab *v21; // r2
  int v22; // r3
  errors_errorString *p_errors_errorString; // r0
  uint8 *v24; // r1
  string namea; // [sp+4h] [bp-74h]
  string name_4; // [sp+8h] [bp-70h]
  string s; // [sp+Ch] [bp-6Ch]
  string sa; // [sp+Ch] [bp-6Ch]
  bool s_4; // [sp+10h] [bp-68h]
  string s_4a; // [sp+10h] [bp-68h]
  bool s_4b; // [sp+10h] [bp-68h]
  _BYTE data[20]; // [sp+14h] [bp-64h]
  retval_DEEB4 dataa; // [sp+14h] [bp-64h]
  _slice_uint8 data_4; // [sp+18h] [bp-60h]
  _slice_uint8 data_4a; // [sp+18h] [bp-60h]
  string data_4b; // [sp+18h] [bp-60h]
  runtime_tmpBuf buf; // [sp+28h] [bp-50h] BYREF
  __int32 v38; // [sp+48h] [bp-30h]
  __int32 v39; // [sp+4Ch] [bp-2Ch]
  internal_abi_ITab *v40; // [sp+50h] [bp-28h]
  unsigned int v41; // [sp+54h] [bp-24h]
  internal_abi_ITab *v42; // [sp+58h] [bp-20h]
  signed __int32 v43; // [sp+5Ch] [bp-1Ch]
  internal_abi_ITab *v44; // [sp+60h] [bp-18h]
  uint8 *v45; // [sp+64h] [bp-14h]
  void *v46; // [sp+68h] [bp-10h]
  unsigned int v47; // [sp+6Ch] [bp-Ch]
  void *v48; // [sp+70h] [bp-8h]
  void *v49; // [sp+74h] [bp-4h]
  retval_DEFDC z; // [sp+90h] [bp+18h]
  _slice_uint8 sb; // 0:^C.12

  v4 = *(_DWORD *)(v3 + 8);
  v5 = 0;
  v6 = nullptr;
  v7 = nullptr;
  while ( 1 )
  {
    v44 = v6;
    v49 = v7;
    if ( sources.len <= v5 )
    {
      break;
    }

    v43 = v5;
    *(retval_DEEB4 *)data = time_loadTzinfo(name, sources.array[v5]);
    v8 = *(internal_abi_ITab **)&data[12];
    v9 = *(void **)&data[16];
    if ( !*(_DWORD *)&data[12] )
    {
      *(retval_DCDE0 *)&data[4] = time_LoadLocationFromTZData(name, *(_slice_uint8 *)data);
      v8 = *(internal_abi_ITab **)&data[8];
      if ( !*(_DWORD *)&data[8] )
      {
        z.z = *(time_Location **)&data[4];
        z.firstErr.tab = nullptr;
        z.firstErr.data = nullptr;
        return z;
      }

      v9 = *(void **)&data[12];
    }

    v10 = v44;
    if ( v44 )
    {
      v8 = v44;
      v9 = v49;
    }
    else
    {
      if ( v8 == &go_itab_syscall_Errno_comma_error )
      {
        v42 = v8;
        v48 = v9;
        LOBYTE(s.len) = runtime_ifaceeq(v8, v9, &unk_374628);
        v9 = v48;
        v10 = v44;
        v11 = LOBYTE(s.len) ^ 1;
        v8 = v42;
      }
      else
      {
        v11 = 1;
      }

      if ( !v11 )
      {
        v8 = v10;
        v9 = v49;
      }
    }

    v7 = v9;
    v6 = v8;
    v5 = v43 + 1;
  }

  if ( time_loadFromEmbeddedTZData )
  {
    s.str = (uint8 *)((int (__gostk *)(uint8 *, __int32))*time_loadFromEmbeddedTZData)(name.str, name.len);
    v12 = *(_QWORD *)data;
    if ( !*(_DWORD *)data )
    {
      sb = runtime_stringtoslicebyte((runtime_tmpBuf *)buf, s);
      data_4 = (_slice_uint8)time_LoadLocationFromTZData(name, sb);
      LODWORD(v12) = data_4.len;
      if ( !data_4.len )
      {
        z.z = (time_Location *)data_4.array;
        z.firstErr.tab = nullptr;
        z.firstErr.data = nullptr;
        return z;
      }

      HIDWORD(v12) = data_4.cap;
    }

    v13 = v44;
    if ( v44 )
    {
      v12 = __PAIR64__((unsigned int)v49, (unsigned int)v44);
    }
    else
    {
      if ( (const internal_abi_ITab *)v12 == &go_itab_syscall_Errno_comma_error )
      {
        v47 = HIDWORD(v12);
        v41 = v12;
        s_4 = runtime_ifaceeq((internal_abi_ITab *)v12, (void *)HIDWORD(v12), &unk_374628);
        v13 = v44;
        v14 = !s_4;
        v12 = __PAIR64__(v47, v41);
      }
      else
      {
        v14 = 1;
      }

      if ( !v14 )
      {
        v12 = __PAIR64__((unsigned int)v49, (unsigned int)v13);
      }
    }

    v7 = (void *)HIDWORD(v12);
    v6 = (internal_abi_ITab *)v12;
  }

  v44 = v6;
  v49 = v7;
  namea.str = (uint8 *)"GOROOT";
  namea.len = 6;
  sa = runtime_gogetenv(namea);
  len = sa.len;
  if ( sa.len )
  {
    str = sa.str;
  }
  else
  {
    str = runtime_defaultGOROOT.str;
    len = runtime_defaultGOROOT.len;
  }

  v17 = len == 0;
  if ( len )
  {
    v38 = len;
    s_4a.str = (uint8 *)"/lib/time/zoneinfo.zip";
    s_4a.len = 22;
    v18 = runtime_concatstring2(nullptr, (string)__PAIR64__(len, (unsigned int)str), s_4a);
    v17 = v38 == 0;
  }
  else
  {
    v18 = 0;
  }

  if ( v17 )
  {
    tab = v44;
    cap = v49;
  }
  else
  {
    dataa = time_loadTzinfo(name, v18);
    tab = dataa._r1.tab;
    cap = dataa._r1.data;
    if ( !dataa._r1.tab )
    {
      data_4a = (_slice_uint8)time_LoadLocationFromTZData(name, dataa._r0);
      tab = (internal_abi_ITab *)data_4a.len;
      if ( !data_4a.len )
      {
        z.z = (time_Location *)data_4a.array;
        z.firstErr.tab = nullptr;
        z.firstErr.data = nullptr;
        return z;
      }

      cap = (void *)data_4a.cap;
    }

    v21 = v44;
    if ( v44 )
    {
      tab = v44;
      cap = v49;
    }
    else
    {
      if ( tab == &go_itab_syscall_Errno_comma_error )
      {
        v40 = tab;
        v46 = cap;
        s_4b = runtime_ifaceeq(tab, cap, &unk_374628);
        cap = v46;
        v21 = v44;
        v22 = !s_4b;
        tab = v40;
      }
      else
      {
        v22 = 1;
      }

      if ( !v22 )
      {
        tab = v21;
        cap = v49;
      }
    }
  }

  if ( tab )
  {
    z.z = nullptr;
    z.firstErr.tab = tab;
    z.firstErr.data = cap;
  }
  else
  {
    name_4.str = (uint8 *)"unknown time zone ";
    name_4.len = 18;
    data_4b = runtime_concatstring2(nullptr, name_4, name);
    v39 = data_4b.len;
    v45 = data_4b.str;
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = v39;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v24 = v45;
      *v2 = v45;
    }
    else
    {
      v24 = v45;
    }

    p_errors_errorString->s.str = v24;
    z.z = nullptr;
    z.firstErr.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    z.firstErr.data = p_errors_errorString;
  }

  return z;
}
