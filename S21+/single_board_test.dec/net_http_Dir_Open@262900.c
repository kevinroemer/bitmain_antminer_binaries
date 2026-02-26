// net/http.Dir.Open
retval_262900 __gostk net_http_Dir_Open(net_http_Dir d, string name)
{
  int v2; // r10
  int v3; // r1
  const char *v4; // r1
  __int32 v5; // r0
  uint8 *str; // r0
  uint8 *v7; // r5
  int v8; // r2
  int v9; // r3
  string v10; // kr00_8
  _slice_string buf; // [sp+4h] [bp-38h]
  _DWORD *a0; // [sp+8h] [bp-34h]
  string a0_4; // [sp+Ch] [bp-30h]
  retval_E62AC a0_4a; // [sp+Ch] [bp-30h]
  retval_EF80C a1_4; // [sp+14h] [bp-28h]
  string v16; // [sp+18h] [bp-24h]
  _DWORD v17[4]; // [sp+2Ch] [bp-10h] BYREF
  retval_262900 result; // [sp+50h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v16 = runtime_concatstring2(nullptr, (string)(*(unsigned int *)asc_262B0C | 0x100000000LL), name);
  a0_4 = path_Clean(v16);
  if ( !a0_4.len )
  {
    runtime_panicSliceB();
  }

  v4 = (const char *)&a0_4.str[((1 - a0_4.len) >> 31) & 1];
  v5 = a0_4.len - 1;
  if ( a0_4.len == 1 )
  {
    v5 = 1;
    v4 = ".";
  }

  a0_4a = internal_filepathlite_Localize((string)__PAIR64__(v5, (unsigned int)v4));
  if ( a0_4a._r1.tab )
  {
    a0 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    a0[1] = 33;
    *a0 = "http: invalid or unsafe file path";
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = a0;
  }
  else
  {
    if ( d.len )
    {
      str = d.str;
    }
    else
    {
      str = (uint8 *)".";
    }

    v7 = str;
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v17);
    v17[1] = v8;
    v17[0] = v7;
    v17[3] = a0_4a._r0.len;
    v17[2] = v9;
    buf.array = (string *)v17;
    *(_QWORD *)&buf.len = 8589934594LL;
    v10 = path_filepath_join(buf);
    a1_4 = os_OpenFile(v10, 0, 0);
    if ( a1_4._r1.tab )
    {
      result._r0.tab = nullptr;
      result._r0.data = nullptr;
      result._r1 = net_http_mapOpenError(a1_4._r1, v10, 47, (funcstring_io_fs_FileInfo_comma_error)&stat);
    }
    else
    {
      result._r0.tab = (internal_abi_ITab *)"Hs.";
      result._r0.data = a1_4._r0;
      result._r1 = 0;
    }
  }

  return result;
}
