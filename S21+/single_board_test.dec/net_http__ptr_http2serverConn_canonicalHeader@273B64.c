// net/http.(*http2serverConn).canonicalHeader
string __gostk net_http__ptr_http2serverConn_canonicalHeader(net_http_http2serverConn_0 *sc, string v)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  char srv; // t1
  runtime_hmap *v6; // r1
  net_http_http2serverConn_0 *v7; // r0
  string v8; // kr00_8
  _DWORD *v9; // r0
  __int32 v10; // r1
  uint8 *v11; // r2
  uint64 o; // [sp+4h] [bp-28h]
  interface__0 oa; // [sp+4h] [bp-28h]
  string ky; // [sp+Ch] [bp-20h]
  retval_84FF0 v15; // [sp+14h] [bp-18h]
  retval_84FF0 v16; // [sp+14h] [bp-18h]
  unsigned __int64 serveG; // [sp+1Ch] [bp-10h]
  __int32 len; // [sp+24h] [bp-8h]
  uint8 *str; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    o = net_http_http2curGoroutineID();
    if ( HIDWORD(o) != HIDWORD(serveG) || (_DWORD)o != (_DWORD)serveG )
    {
      oa._type = (internal_abi_Type *)&RTYPE_string;
      oa.data = (void *)&st;
      runtime_gopanic(oa);
    }
  }

  sync__ptr_Once_Do(&net_http_http2commonBuildOnce, (func)&off_323234);
  v15 = runtime_mapaccess2_faststr(
          (internal_abi_MapType *)&RTYPE_map_string_string,
          (runtime_hmap *)net_http_http2commonCanonHeader,
          v);
  if ( v15._r1 )
  {
    return *(string *)v15._r0;
  }

  v16 = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_map_string_string, (runtime_hmap *)sc->canonHeader, v);
  if ( v16._r1 )
  {
    return *(string *)v16._r0;
  }

  if ( !sc->canonHeader )
  {
    v6 = runtime_makemap_small();
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v6;
      v7 = sc;
      v2[1] = sc->canonHeader;
    }
    else
    {
      v7 = sc;
    }

    v7->canonHeader = (map_string_string_0)v6;
  }

  ky = net_textproto_CanonicalMIMEHeaderKey(v);
  v8 = ky;
  if ( sc->canonHeaderKeysSize + 2 * v.len + 100 <= 2048 )
  {
    str = ky.str;
    len = ky.len;
    v9 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, (runtime_hmap *)sc->canonHeader, v);
    v10 = len;
    v9[1] = len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v11 = str;
      *v2 = str;
      v2[1] = *v9;
    }
    else
    {
      v11 = str;
    }

    *v9 = v11;
    sc->canonHeaderKeysSize += 2 * v.len + 100;
    return (string)__PAIR64__(v10, (unsigned int)v11);
  }

  return v8;
}
