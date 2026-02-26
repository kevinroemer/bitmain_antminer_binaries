// net/http.(*http2serverConn).closeStream
void __gostk net_http__ptr_http2serverConn_closeStream(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *st,
        error_0 err)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  net_http_http2serverConn_0 *v6; // r0
  char srv; // t1
  net_http_http2stream_0 *v8; // r1
  int state; // r2
  internal_abi_ITab *tab; // r2
  internal_abi_ITab *v11; // r2
  net_http_http2serverConn_0 *v12; // r0
  map_uint32__ptr_net_http_http2stream_0 streams; // r1
  int count; // r1
  funcnet_Conn_comma_net_http_ConnState ConnState; // r7
  int IdleTimeout; // r2
  int IdleTimeout_high; // r1
  internal_abi_ITab *v18; // r3
  net_http_http2stream_0 *v19; // r1
  net_http_http2pipe_0 *body; // r2
  internal_abi_ITab *v21; // r4
  void *data; // r5
  uint64 val; // [sp+4h] [bp-30h]
  string vala; // [sp+4h] [bp-30h]
  interface__0 valb; // [sp+4h] [bp-30h]
  interface__0 valc; // [sp+4h] [bp-30h]
  runtime_hmap *h; // [sp+8h] [bp-2Ch]
  runtime_hmap *ha; // [sp+8h] [bp-2Ch]
  _slice_interface__0 key; // [sp+Ch] [bp-28h]
  void *keya; // [sp+Ch] [bp-28h]
  int v31; // [sp+10h] [bp-24h]
  string v32; // [sp+18h] [bp-1Ch]
  unsigned __int64 serveG; // [sp+20h] [bp-14h]
  net_http_http2pipe_0 *p; // [sp+28h] [bp-Ch]
  RTYPE *v35; // [sp+2Ch] [bp-8h] BYREF
  runtime_hmap *v36; // [sp+30h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    val = net_http_http2curGoroutineID();
    if ( HIDWORD(val) != HIDWORD(serveG) || (_DWORD)val != (_DWORD)serveG )
    {
      goto LABEL_x8A18;
    }

    v6 = sc;
  }

  v8 = st;
  state = st->state;
  if ( !state || state == 4 )
  {
    v35 = nullptr;
    v36 = nullptr;
    ha = (runtime_hmap *)runtime_convT32(st->state);
    v35 = &RTYPE_net_http_http2streamState;
    v36 = ha;
    vala.str = (uint8 *)"invariant; can't close stream in state %v";
    vala.len = 41;
    key.array = (interface__0 *)&v35;
    *(_QWORD *)&key.len = 4294967297LL;
    v32 = fmt_Sprintf(vala, key);
    keya = runtime_convTstring(v32);
    valb._type = (internal_abi_Type *)&RTYPE_string;
    valb.data = keya;
    runtime_gopanic(valb);

LABEL_x8A18:
    valc._type = (internal_abi_Type *)&RTYPE_string;
    valc.data = (void *)&::st;
    runtime_gopanic(valc);
  }

  st->state = 4;
  tab = st->readDeadline.tab;
  if ( tab )
  {
    ((void (__gostk *)(void *))tab[1].Type)(st->readDeadline.data);
    v6 = sc;
    v8 = st;
  }

  v11 = v8->writeDeadline.tab;
  if ( v11 )
  {
    ((void (__gostk *)(void *))v11[1].Type)(v8->writeDeadline.data);
    v6 = sc;
    v8 = st;
  }

  if ( (v8->id & 1) != 0 )
  {
    --v6->curClientStreams;
  }
  else
  {
    --v6->curPushedStreams;
  }

  runtime_mapdelete_fast32(
    (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream,
    (runtime_hmap *)v6->streams,
    v8->id);
  v12 = sc;
  streams = sc->streams;
  if ( streams )
  {
    count = streams->count;
  }
  else
  {
    count = 0;
  }

  if ( !count )
  {
    ConnState = sc->hs->ConnState;
    if ( ConnState )
    {
      v31 = ((int (__gostk *)(internal_abi_ITab *, void *, int))*ConnState)(sc->conn.tab, sc->conn.data, 2);
      v12 = sc;
    }

    IdleTimeout = v12->srv->IdleTimeout;
    IdleTimeout_high = HIDWORD(v12->srv->IdleTimeout);
    if ( IdleTimeout_high > 0 || IdleTimeout_high == 0 && IdleTimeout != 0 )
    {
      v18 = v12->idleTimer.tab;
      if ( v18 )
      {
        ((void (__gostk *)(void *, int, int, int))v18[1].Inter)(v12->idleTimer.data, IdleTimeout, IdleTimeout_high, v31);
        v12 = sc;
      }
    }

    if ( net_http_http2h1ServerKeepAlivesDisabled(v12->hs) )
    {
      net_http__ptr_http2serverConn_goAway(sc, 0);
    }
  }

  v19 = st;
  body = st->body;
  if ( body )
  {
    p = st->body;
    h = (runtime_hmap *)net_http__ptr_http2pipe_Len(body);
    net_http__ptr_http2serverConn_sendWindowUpdate(sc, nullptr, (int)h);
    net_http__ptr_http2pipe_closeWithError(p, &p->err, err, nullptr);
    v19 = st;
  }

  if ( (char *)err.tab == "`]-" )
  {
    v21 = *((internal_abi_ITab **)err.data + 2);
    data = *((void **)err.data + 3);
  }
  else
  {
    v21 = nullptr;
    data = nullptr;
  }

  if ( (char *)err.tab == "`]-" )
  {
    if ( !v21 )
    {
      v21 = net_http_http2errStreamClosed.tab;
      data = net_http_http2errStreamClosed.data;
    }
  }
  else
  {
    v21 = err.tab;
    data = err.data;
  }

  v19->closeErr.tab = v21;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = data;
    v3[1] = v19->closeErr.data;
  }

  v19->closeErr.data = data;
  (*v19->cancelCtx)();
  runtime_closechan((runtime_hchan_0 *)st->cw);
  ((void (__gostk *)(void *, uint32))sc->writeSched.tab[1].Inter)(sc->writeSched.data, st->id);
}
