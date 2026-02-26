// net/http.checkIfModifiedSince
int __gostk net_http_checkIfModifiedSince(net_http_Request_0 *r, time_Time modtime)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r1
  uint8 *str; // r2
  string *array; // r3
  signed __int32 v7; // r4
  int v8; // r1
  internal_abi_ITab *v9; // r2
  uint8 *v10; // r2
  __int32 v11; // r4
  unsigned int v12; // r2
  int v13; // r0
  int v14; // r0
  int v15; // r0
  _BYTE h[48]; // [sp+4h] [bp-70h] BYREF
  unsigned int v17; // [sp+34h] [bp-40h]
  error_0 err; // [sp+38h] [bp-3Ch]
  signed __int32 v19; // [sp+40h] [bp-34h]
  string value; // [sp+44h] [bp-30h] BYREF
  string *v21; // [sp+5Ch] [bp-18h]
  time_Time t; // [sp+60h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  len = r->Method.len;
  str = r->Method.str;
  if ( (len != 3 || *str != 71 || str[1] != 69 || str[2] != 84)
    && (len != 4 || *str != 72 || str[1] != 69 || str[2] != 65 || str[3] != 68) )
  {
    return 0;
  }

  *(_DWORD *)h = r->Header;
  *(_DWORD *)&h[4] = "If-Modified-Since";
  *(_DWORD *)&h[8] = 17;
  *(string *)&h[12] = net_textproto_MIMEHeader_Get(*(net_textproto_MIMEHeader_0 *)h, *(string *)&h[4]);
  if ( !*(_DWORD *)&h[16] )
  {
    return 0;
  }

  v17 = *(_DWORD *)&h[16];
  value.str = *(uint8 **)&h[12];
  ((void (*)(void))loc_8F0AC)();
  h[20] = net_http_isZeroTime(*(time_Time *)h);
  if ( h[20] )
  {
    return 0;
  }

  ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECBC)(0, &value.len);
  array = net_http_timeFormats.array;
  v21 = net_http_timeFormats.array;
  v7 = net_http_timeFormats.len;
  v19 = net_http_timeFormats.len;
  v8 = 0;
  v9 = nullptr;
  while ( v8 < v7 )
  {
    err.data = (void *)v8;
    v10 = array[v8].str;
    v11 = array[v8].len;
    ((void (*)(void))loc_8ECBC)();
    *(retval_D337C *)&h[16] = time_Parse((string)__PAIR64__(v11, v12), (string)__PAIR64__(v17, (unsigned int)value.str));
    err.tab = *(internal_abi_ITab **)&h[36];
    v13 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, time_Time *, __int32 *))loc_8F0AC)(v13, &t, &value.len);
    v9 = *(internal_abi_ITab **)&h[36];
    if ( !*(_DWORD *)&h[36] )
    {
      break;
    }

    v8 = (int)err.data + 1;
    array = v21;
    v7 = v19;
  }

  err.tab = v9;
  ((void (*)(void))loc_8F0AC)();
  if ( err.tab )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  *(time_Time *)&h[28] = time_Time_Truncate(*(time_Time *)h, 1000000000);
  v14 = ((int (*)(void))loc_8F0AC)();
  v15 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v14, &modtime, h);
  ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v15, &t, &h[20]);
  *(_DWORD *)&h[40] = time_Time_Compare(*(time_Time *)h, *(time_Time *)&h[20]);
  if ( *(int *)&h[40] > 0 )
  {
    return 1;
  }
  else
  {
    return 2;
  }
}
