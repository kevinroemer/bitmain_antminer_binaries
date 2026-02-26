// net/http.(*http2serverConn).processFrameFromReader
bool __gostk net_http__ptr_http2serverConn_processFrameFromReader(
        net_http_http2serverConn_0 *sc,
        net_http_http2readFrameResult_0 res)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  internal_abi_ITab *v6; // r1
  void *data; // r3
  _BOOL4 v8; // r2
  int v9; // r2
  internal_abi_ITab *v10; // r0
  net_http_http2StreamError_0 *v11; // r3
  net_http_http2Frame_0 f; // r2
  uint32 Hash; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r0
  int v17; // r2
  int v18; // r3
  int v19; // r0
  internal_abi_ITab *v20; // r1
  bool v21; // zf
  void *Type; // r0
  uint64 tab; // [sp+4h] [bp-74h]
  interface__0 taba; // [sp+4h] [bp-74h]
  string x; // [sp+8h] [bp-70h]
  int xa; // [sp+8h] [bp-70h]
  void *xb; // [sp+8h] [bp-70h]
  string xc; // [sp+8h] [bp-70h]
  string xd; // [sp+8h] [bp-70h]
  int xe; // [sp+8h] [bp-70h]
  string xf; // [sp+8h] [bp-70h]
  int x_4; // [sp+Ch] [bp-6Ch]
  string x_4a; // [sp+Ch] [bp-6Ch]
  bool argsa; // [sp+10h] [bp-68h]
  bool argsb; // [sp+10h] [bp-68h]
  _slice_interface__0 argsc; // [sp+10h] [bp-68h]
  error_0 args; // [sp+10h] [bp-68h]
  _slice_interface__0 argsd; // [sp+10h] [bp-68h]
  _slice_interface__0 argse; // [sp+10h] [bp-68h]
  _slice_interface__0 argsf; // [sp+10h] [bp-68h]
  unsigned __int64 serveG; // [sp+1Ch] [bp-5Ch]
  uint32 ev; // [sp+28h] [bp-50h]
  internal_abi_ITab *err_tab_0; // [sp+30h] [bp-48h]
  uint32 v44; // [sp+3Ch] [bp-3Ch]
  net_http_http2StreamError_0 *v45; // [sp+44h] [bp-34h]
  _DWORD v46[4]; // [sp+48h] [bp-30h] BYREF
  _DWORD v47[2]; // [sp+58h] [bp-20h] BYREF
  internal_abi_ITab *v48; // [sp+60h] [bp-18h] BYREF
  net_http_http2StreamError_0 *v49; // [sp+64h] [bp-14h]
  _DWORD v50[4]; // [sp+68h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    tab = net_http_http2curGoroutineID();
    if ( HIDWORD(tab) != HIDWORD(serveG) || (_DWORD)tab != (_DWORD)serveG )
    {
      taba._type = (internal_abi_Type *)&RTYPE_string;
      taba.data = (void *)&st;
      runtime_gopanic(taba);
    }

    v4 = sc;
  }

  v6 = res.err.tab;
  if ( res.err.tab )
  {
    data = res.err.data;
    if ( net_http_http2ErrFrameTooLarge.tab == res.err.tab )
    {
      if ( runtime_ifaceeq(res.err.tab, res.err.data, net_http_http2ErrFrameTooLarge.data) )
      {
        net_http__ptr_http2serverConn_goAway(sc, 6u);
        return 1;
      }

      v6 = res.err.tab;
      data = res.err.data;
    }

    if ( io_EOF.tab == v6 )
    {
      argsa = runtime_ifaceeq(v6, data, io_EOF.data);
      v6 = res.err.tab;
      data = res.err.data;
      v8 = argsa;
    }
    else
    {
      v8 = 0;
    }

    if ( v8 )
    {
      v9 = 1;
    }

    else if ( io_ErrUnexpectedEOF.tab == v6 )
    {
      argsb = runtime_ifaceeq(v6, data, io_ErrUnexpectedEOF.data);
      v6 = res.err.tab;
      data = res.err.data;
      v9 = argsb;
    }
    else
    {
      v9 = 0;
    }

    if ( v9 || errors_Is((error_0)__PAIR64__((unsigned int)data, (unsigned int)v6), net_ErrClosed) )
    {
      return 0;
    }

    v10 = res.err.tab;
    v11 = (net_http_http2StreamError_0 *)res.err.data;
  }
  else
  {
    f = res.f;
    if ( net_http_http2VerboseLogs )
    {
      x_4a = net_http_http2summarizeFrame(res.f);
      x_4a.str = (uint8 *)runtime_convTstring(x_4a);
      v47[0] = &RTYPE_string;
      v47[1] = x_4a.str;
      if ( net_http_http2VerboseLogs )
      {
        x.str = (uint8 *)"http2: server read frame %v";
        x.len = 27;
        argsc.array = (interface__0 *)v47;
        *(_QWORD *)&argsc.len = 4294967297LL;
        net_http__ptr_http2serverConn_logf(sc, x, argsc);
      }

      v4 = sc;
      f = res.f;
    }

    args = net_http__ptr_http2serverConn_processFrame(v4, f);
    v10 = args.tab;
    if ( !args.tab )
    {
      return 1;
    }

    v11 = (net_http_http2StreamError_0 *)args.data;
  }

  if ( v10 )
  {
    Hash = v10->Hash;
    if ( Hash == 399104365 )
    {
      if ( v10 == (internal_abi_ITab *)"`]-" )
      {
        ev = v11->StreamID;
        if ( res.f.tab )
        {
          ((void (__gostk *)(void *))res.f.tab->Fun[0])(res.f.data);
          ((void (*)(void))loc_8F0BC)();
          if ( sc->maxClientStreamID < v44 )
          {
            sc->maxClientStreamID = v44;
          }
        }

        xa = ((int (__gostk *)(void *))sc->conn.tab[1].Hash)(sc->conn.data);
        ((void (__fastcall *)(_DWORD, _DWORD *, int, int))loc_8ECC0)(0, v50, x_4, xa);
        if ( v15 )
        {
          v16 = *(_DWORD *)(v15 + 4);
        }
        else
        {
          v16 = 0;
        }

        v50[0] = v16;
        v50[1] = v14;
        xb = runtime_convT32(ev);
        v50[2] = &RTYPE_net_http_http2ConnectionError;
        v50[3] = xb;
        xc.str = (uint8 *)"http2: server connection error from %v: %v";
        xc.len = 42;
        argsd.array = (interface__0 *)v50;
        *(_QWORD *)&argsd.len = 8589934594LL;
        net_http__ptr_http2serverConn_logf(sc, xc, argsd);
        net_http__ptr_http2serverConn_goAway(sc, ev);
        return 1;
      }
    }

    else if ( Hash == 1921614089 )
    {
      if ( v10 == (internal_abi_ITab *)"`]-" )
      {
        net_http__ptr_http2serverConn_resetStream(sc, *v11);
        return 1;
      }
    }

    else if ( Hash == -2028650597 && v10 == (internal_abi_ITab *)"`]-" )
    {
      net_http__ptr_http2serverConn_goAway(sc, 3u);
      return 1;
    }
  }

  if ( res.err.tab )
  {
    v45 = v11;
    err_tab_0 = v10;
    xe = ((int (__gostk *)(void *))sc->conn.tab[1].Hash)(sc->conn.data);
    ((void (__fastcall *)(_DWORD, _DWORD *, int, int))loc_8ECC0)(0, v46, x_4, xe);
    if ( v18 )
    {
      v19 = *(_DWORD *)(v18 + 4);
      v20 = err_tab_0;
      v21 = err_tab_0 == nullptr;
    }
    else
    {
      v20 = err_tab_0;
      v21 = err_tab_0 == nullptr;
      v19 = 0;
    }

    v46[0] = v19;
    v46[1] = v17;
    if ( v21 )
    {
      Type = v20;
    }
    else
    {
      Type = v20->Type;
    }

    v46[2] = Type;
    v46[3] = v45;
    if ( net_http_http2VerboseLogs )
    {
      xf.str = (uint8 *)"http2: server closing client connection; error reading frame from client %s: %v";
      xf.len = 79;
      argsf.array = (interface__0 *)v46;
      *(_QWORD *)&argsf.len = 8589934594LL;
      net_http__ptr_http2serverConn_logf(sc, xf, argsf);
    }
  }
  else
  {
    v48 = nullptr;
    v49 = nullptr;
    if ( v10 )
    {
      v10 = (internal_abi_ITab *)v10->Type;
    }

    v48 = v10;
    v49 = v11;
    xd.str = (uint8 *)"http2: server closing client connection: %v";
    xd.len = 43;
    argse.array = (interface__0 *)&v48;
    *(_QWORD *)&argse.len = 4294967297LL;
    net_http__ptr_http2serverConn_logf(sc, xd, argse);
  }

  return 0;
}
