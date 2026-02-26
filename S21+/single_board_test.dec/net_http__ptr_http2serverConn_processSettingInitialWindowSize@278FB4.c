// net/http.(*http2serverConn).processSettingInitialWindowSize
error_0 __gostk net_http__ptr_http2serverConn_processSettingInitialWindowSize(
        net_http_http2serverConn_0 *sc,
        uint32 val)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r2
  char srv; // t1
  runtime_hmap *streams; // r5
  signed __int32 v7; // r2
  int v8; // r1
  uint64 e; // [sp+4h] [bp-5Ch]
  interface__0 ea; // [sp+4h] [bp-5Ch]
  string e_4; // [sp+8h] [bp-58h]
  error_0 err; // [sp+10h] [bp-50h]
  int32 old; // [sp+20h] [bp-40h]
  unsigned __int64 serveG; // [sp+28h] [bp-38h]
  runtime_hiter it; // [sp+30h] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    e = net_http_http2curGoroutineID();
    if ( HIDWORD(e) != HIDWORD(serveG) || (_DWORD)e != (_DWORD)serveG )
    {
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&st;
      runtime_gopanic(ea);
    }

    v4 = sc;
  }

  old = v4->initialStreamSendWindowSize;
  v4->initialStreamSendWindowSize = val;
  streams = (runtime_hmap *)v4->streams;
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream, streams, &it);
  v7 = val - old;
  while ( it.key )
  {
    v8 = *(_DWORD *)(*(_DWORD *)it.elem + 44);
    if ( v7 < v8 + v7 != v8 > 0 )
    {
      e_4.str = (uint8 *)"setting_win_size";
      e_4.len = 16;
      err.tab = (internal_abi_ITab *)"`]-";
      err.data = &unk_37461C;
      return net_http__ptr_http2serverConn_countError(sc, e_4, err);
    }

    *(_DWORD *)(*(_DWORD *)it.elem + 44) = v8 + v7;
    runtime_mapiternext(&it);
    v7 = val - old;
  }

  return 0;
}
