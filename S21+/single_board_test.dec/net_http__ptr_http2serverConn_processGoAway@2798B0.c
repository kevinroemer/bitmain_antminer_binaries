// net/http.(*http2serverConn).processGoAway
error_0 __gostk net_http__ptr_http2serverConn_processGoAway(
        net_http_http2serverConn_0 *sc,
        net_http_http2GoAwayFrame *f)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  uint64 e; // [sp+4h] [bp-30h]
  interface__0 ea; // [sp+4h] [bp-30h]
  string e_4; // [sp+8h] [bp-2Ch]
  string e_4a; // [sp+8h] [bp-2Ch]
  _slice_interface__0 args; // [sp+10h] [bp-24h]
  _slice_interface__0 argsa; // [sp+10h] [bp-24h]
  unsigned __int64 serveG; // [sp+1Ch] [bp-18h]
  _DWORD v13[2]; // [sp+24h] [bp-10h] BYREF
  _DWORD v14[2]; // [sp+2Ch] [bp-8h] BYREF
  error_0 result; // [sp+40h] [bp+Ch]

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

  if ( f->ErrCode )
  {
    v13[0] = &RTYPE__ptr_net_http_http2GoAwayFrame;
    v13[1] = f;
    e_4a.str = (uint8 *)"http2: received GOAWAY %+v, starting graceful shutdown";
    e_4a.len = 54;
    argsa.array = (interface__0 *)v13;
    *(_QWORD *)&argsa.len = 4294967297LL;
    net_http__ptr_http2serverConn_logf(v4, e_4a, argsa);
    v4 = sc;
  }
  else
  {
    v14[0] = &RTYPE__ptr_net_http_http2GoAwayFrame;
    v14[1] = f;
    if ( net_http_http2VerboseLogs )
    {
      e_4.str = (uint8 *)"http2: received GOAWAY %+v, starting graceful shutdown";
      e_4.len = 54;
      args.array = (interface__0 *)v14;
      *(_QWORD *)&args.len = 4294967297LL;
      net_http__ptr_http2serverConn_logf(v4, e_4, args);
      v4 = sc;
    }
  }

  net_http__ptr_http2serverConn_goAway(v4, 0);
  sc->pushEnabled = 0;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
