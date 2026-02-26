// net/http.fixTrailer
retval_29A5F8 __gostk net_http_fixTrailer(net_http_Header_0 header, bool chunked)
{
  int v2; // r10
  int v3; // r1
  hash<string_comma__slice_string> *v4; // r0
  int v5; // r3
  uint8 *str; // r2
  __int32 len; // r4
  int count; // r3
  string s; // [sp+4h] [bp-3Ch]
  string ky; // [sp+Ch] [bp-34h]
  string kya; // [sp+Ch] [bp-34h]
  retval_84FF0 v12; // [sp+14h] [bp-2Ch]
  int v13; // [sp+1Ch] [bp-24h]
  int v14; // [sp+20h] [bp-20h]
  string *vv_array; // [sp+24h] [bp-1Ch]
  error_0 err; // [sp+28h] [bp-18h] BYREF
  net_http_Header_0 trailer; // [sp+30h] [bp-10h]
  void (*fn[3])(string); // [sp+34h] [bp-Ch] BYREF
  retval_29A5F8 result; // [sp+4Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ky.str = (uint8 *)"Trailer";
  ky.len = 7;
  v12 = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)header, ky);
  if ( v12._r1 )
  {
    if ( chunked )
    {
      vv_array = *(string **)v12._r0;
      v13 = *((_DWORD *)v12._r0 + 1);
      s.str = (uint8 *)"Trailer";
      s.len = 7;
      kya = net_textproto_CanonicalMIMEHeaderKey(s);
      runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, (runtime_hmap *)header, kya);
      v4 = (hash<string_comma__slice_string> *)runtime_makemap_small();
      trailer = v4;
      err.tab = nullptr;
      err.data = nullptr;
      v5 = 0;
      while ( v5 < v13 )
      {
        v14 = v5;
        str = vv_array[v5].str;
        len = vv_array[v5].len;
        fn[0] = net_http_fixTrailer_func1;
        fn[1] = (void (*)(string))&err;
        fn[2] = (void (*)(string))v4;
        net_http_foreachHeaderElement((string)__PAIR64__(len, (unsigned int)str), fn);
        v5 = v14 + 1;
        v4 = trailer;
      }

      if ( err.tab )
      {
        result._r0 = nullptr;
        result._r1 = err;
      }
      else
      {
        if ( v4 )
        {
          count = v4->count;
        }
        else
        {
          count = 0;
        }

        if ( count )
        {
          result._r0 = v4;
        }
        else
        {
          result._r0 = nullptr;
        }

        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
    }
    else
    {
      result._r0 = nullptr;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }
  else
  {
    result._r0 = nullptr;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
