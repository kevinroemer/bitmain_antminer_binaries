// net/http.checkIfUnmodifiedSince
int __gostk net_http_checkIfUnmodifiedSince(net_http_Request_0 *r, time_Time modtime)
{
  int v2; // r10
  int v3; // r1
  string *array; // r3
  signed __int32 len; // r4
  int v6; // r1
  internal_abi_ITab *v7; // r2
  uint8 *str; // r2
  __int32 v9; // r4
  unsigned int v10; // r2
  int v11; // r0
  int v12; // r0
  int v13; // r0
  _BYTE h[48]; // [sp+4h] [bp-70h] BYREF
  unsigned int v15; // [sp+34h] [bp-40h]
  error_0 err; // [sp+38h] [bp-3Ch]
  signed __int32 v17; // [sp+40h] [bp-34h]
  string value; // [sp+44h] [bp-30h] BYREF
  string *v19; // [sp+5Ch] [bp-18h]
  time_Time t; // [sp+60h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  *(_DWORD *)h = r->Header;
  *(_DWORD *)&h[4] = "If-Unmodified-Since";
  *(_DWORD *)&h[8] = 19;
  *(string *)&h[12] = net_textproto_MIMEHeader_Get(*(net_textproto_MIMEHeader_0 *)h, *(string *)&h[4]);
  if ( !*(_DWORD *)&h[16] )
  {
    return 0;
  }

  v15 = *(_DWORD *)&h[16];
  value.str = *(uint8 **)&h[12];
  ((void (*)(void))loc_8F0AC)();
  h[20] = net_http_isZeroTime(*(time_Time *)h);
  if ( h[20] )
  {
    return 0;
  }

  ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECBC)(0, &value.len);
  array = net_http_timeFormats.array;
  v19 = net_http_timeFormats.array;
  len = net_http_timeFormats.len;
  v17 = net_http_timeFormats.len;
  v6 = 0;
  v7 = nullptr;
  while ( v6 < len )
  {
    err.data = (void *)v6;
    str = array[v6].str;
    v9 = array[v6].len;
    ((void (*)(void))loc_8ECBC)();
    *(retval_D337C *)&h[16] = time_Parse((string)__PAIR64__(v9, v10), (string)__PAIR64__(v15, (unsigned int)value.str));
    err.tab = *(internal_abi_ITab **)&h[36];
    v11 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, time_Time *, __int32 *))loc_8F0AC)(v11, &t, &value.len);
    v7 = *(internal_abi_ITab **)&h[36];
    if ( !*(_DWORD *)&h[36] )
    {
      break;
    }

    v6 = (int)err.data + 1;
    array = v19;
    len = v17;
  }

  err.tab = v7;
  ((void (*)(void))loc_8F0AC)();
  if ( err.tab )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  *(time_Time *)&h[28] = time_Time_Truncate(*(time_Time *)h, 1000000000);
  v12 = ((int (*)(void))loc_8F0AC)();
  v13 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v12, &modtime, h);
  ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v13, &t, &h[20]);
  *(_DWORD *)&h[40] = time_Time_Compare(*(time_Time *)h, *(time_Time *)&h[20]);
  if ( *(int *)&h[40] > 0 )
  {
    return 2;
  }
  else
  {
    return 1;
  }
}
