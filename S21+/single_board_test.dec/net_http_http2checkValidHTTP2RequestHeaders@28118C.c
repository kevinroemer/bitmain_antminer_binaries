// net/http.http2checkValidHTTP2RequestHeaders
error_0 __gostk net_http_http2checkValidHTTP2RequestHeaders(net_http_Header_0 h)
{
  int v1; // r10
  int v2; // r1
  string *array; // r0
  signed __int32 len; // r1
  signed __int32 v5; // r2
  int v6; // r1
  _BOOL4 v7; // r0
  uint8 *v8; // r0
  int v9; // r1
  string val; // [sp+4h] [bp-3Ch]
  int vala; // [sp+4h] [bp-3Ch]
  _DWORD *val_4; // [sp+8h] [bp-38h]
  _slice_interface__0 ky; // [sp+Ch] [bp-34h]
  unsigned __int8 ky_4; // [sp+10h] [bp-30h]
  uint8 **v15; // [sp+14h] [bp-2Ch]
  __int32 v16; // [sp+20h] [bp-20h]
  signed __int32 v17; // [sp+24h] [bp-1Ch]
  signed __int32 v18; // [sp+28h] [bp-18h]
  uint8 *k_str; // [sp+2Ch] [bp-14h]
  uint8 *k_str_0; // [sp+30h] [bp-10h]
  string *v21; // [sp+34h] [bp-Ch]
  _DWORD v22[2]; // [sp+38h] [bp-8h] BYREF
  error_0 result; // [sp+48h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  array = net_http_http2connHeaders.array;
  v21 = net_http_http2connHeaders.array;
  len = net_http_http2connHeaders.len;
  v18 = net_http_http2connHeaders.len;
  v5 = 0;
  while ( v5 < len )
  {
    v17 = v5;
    k_str_0 = array[v5].str;
    v16 = array[v5].len;
    if ( runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)h, array[v5])._r1 )
    {
      v22[0] = &RTYPE_string;
      v22[1] = runtime_convTstring((string)__PAIR64__(v16, (unsigned int)k_str_0));
      val.str = (uint8 *)"request header %q is not valid in HTTP/2";
      val.len = 40;
      ky.array = (interface__0 *)v22;
      *(_QWORD *)&ky.len = 4294967297LL;
      return fmt_Errorf(val, ky);
    }

    v5 = v17 + 1;
    array = v21;
    len = v18;
  }

  v15 = (uint8 **)runtime_mapaccess1_faststr(
                    (internal_abi_MapType *)&RTYPE_net_http_Header,
                    (runtime_hmap *)h,
                    (string)(*(unsigned int *)"\xFB\x88" | 0x200000000LL));
  v6 = (int)v15[1];
  if ( !v6 )
  {
    return 0;
  }

  if ( v6 <= 1 )
  {
    v8 = *v15;
    if ( *((_DWORD *)*v15 + 1) == 8 )
    {
      k_str = *v15;
      vala = *(_DWORD *)v8;
      runtime_memequal();
      v9 = ky_4 ^ 1;
      v8 = k_str;
    }
    else
    {
      v9 = 1;
    }

    v7 = v9 && *((_DWORD *)v8 + 1) != 0;
  }
  else
  {
    v7 = 1;
  }

  if ( !v7 )
  {
    return 0;
  }

  val_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  val_4[1] = 52;
  *val_4 = "request header \"TE\" may only be \"trailers\" in HTTP/2";
  result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result.data = val_4;
  return result;
}
