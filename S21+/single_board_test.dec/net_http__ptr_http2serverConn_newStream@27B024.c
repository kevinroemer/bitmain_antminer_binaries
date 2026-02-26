// net/http.(*http2serverConn).newStream
net_http_http2stream_0 *__gostk net_http__ptr_http2serverConn_newStream(
        net_http_http2serverConn_0 *sc,
        uint32 id,
        uint32 pusherID,
        int state)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  net_http_http2serverConn_0 *v7; // r0
  char srv; // t1
  net_http_http2stream *p_net_http_http2stream; // r1
  net_http_http2serverConn *v10; // r0
  void *data; // r3
  void (__gostk **cancel)(); // r4
  net_http_http2serverConn_0 *v13; // r1
  net_http_http2outflow_1 *p_flow; // r2
  runtime_hchan_0 *v15; // r3
  net_http_http2stream_0 *v16; // r0
  int32 initialStreamSendWindowSize; // r2
  int32 n; // r3
  int MaxUploadBufferPerStream; // r2
  void (**v20)(void); // r0
  net_http_http2stream_0 *v21; // r1
  void *v22; // r1
  net_http_http2stream_0 *v23; // r2
  char *v24; // r0
  char v25; // t1
  net_http_http2stream_0 *v26; // r1
  net_http_http2stream_0 *v27; // r0
  net_http_http2serverConn_0 *v28; // r1
  void (__gostk **ConnState)(internal_abi_ITab *, void *, int, func); // r7
  uint64 parent; // [sp+4h] [bp-38h]
  uint64 parenta; // [sp+4h] [bp-38h]
  context_Context_0 parentb; // [sp+4h] [bp-38h]
  context_Context_0 parentc; // [sp+4h] [bp-38h]
  context_Context_0 parentd; // [sp+4h] [bp-38h]
  retval_119750 key; // [sp+Ch] [bp-30h]
  runtime_hchan_0 *keya; // [sp+Ch] [bp-30h]
  func f; // [sp+10h] [bp-2Ch]
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 v38; // [sp+14h] [bp-28h]
  int v39; // [sp+1Ch] [bp-20h]
  int serveG; // [sp+20h] [bp-1Ch]
  int v41; // [sp+24h] [bp-18h]
  int serveG_high; // [sp+28h] [bp-14h]
  net_http_http2stream_0 *st; // [sp+30h] [bp-Ch]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    serveG_high = HIDWORD(sc->serveG);
    parent = net_http_http2curGoroutineID();
    if ( HIDWORD(parent) != serveG_high || (_DWORD)parent != serveG )
    {
      goto LABEL_x474;
    }

    v7 = sc;
  }

  if ( !id )
  {
LABEL_x460:
    parentc.tab = (internal_abi_ITab *)&RTYPE_string;
    parentc.data = &sInternalErrorC;
    runtime_gopanic((interface__0)parentc);

LABEL_x474:
    parentd.tab = (internal_abi_ITab *)&RTYPE_string;
    parentd.data = (void *)&::st;
    runtime_gopanic((interface__0)parentd);
  }

  key = context_WithCancel(v7->baseCtx);
  p_net_http_http2stream = (net_http_http2stream *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2stream);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v10 = (net_http_http2serverConn *)sc;
    *v4 = sc;
  }
  else
  {
    v10 = (net_http_http2serverConn *)sc;
  }

  p_net_http_http2stream->sc = v10;
  p_net_http_http2stream->id = id;
  p_net_http_http2stream->state = state;
  p_net_http_http2stream->ctx.tab = key.ctx.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    data = key.ctx.data;
    *v4 = key.ctx.data;
    cancel = (void (__gostk **)())key.cancel;
    v4[1] = key.cancel;
  }
  else
  {
    data = key.ctx.data;
    cancel = (void (__gostk **)())key.cancel;
  }

  st = (net_http_http2stream_0 *)p_net_http_http2stream;
  p_net_http_http2stream->ctx.data = data;
  p_net_http_http2stream->cancelCtx = cancel;
  keya = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
  v13 = sc;
  p_flow = &sc->flow;
  v15 = keya;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v4 = v15;
    v16 = st;
    v4[1] = st->cw;
    v4[2] = p_flow;
    v4[3] = st->flow.conn;
  }
  else
  {
    v16 = st;
  }

  v16->cw = (net_http_http2closeWaiter_0)v15;
  v16->flow.conn = p_flow;
  initialStreamSendWindowSize = v13->initialStreamSendWindowSize;
  n = v16->flow.n;
  if ( initialStreamSendWindowSize < n + initialStreamSendWindowSize == n > 0 )
  {
    v16->flow.n = n + initialStreamSendWindowSize;
  }

  MaxUploadBufferPerStream = v13->srv->MaxUploadBufferPerStream;
  if ( MaxUploadBufferPerStream <= 0 )
  {
    MaxUploadBufferPerStream = 1048576;
  }

  v16->inflow.avail = MaxUploadBufferPerStream;
  if ( HIDWORD(v13->hs->WriteTimeout) == 0 && LODWORD(v13->hs->WriteTimeout) != 0 || SHIDWORD(v13->hs->WriteTimeout) > 0 )
  {
    v20 = (void (**)(void))runtime_newobject((internal_abi_Type *)&stru_2D6390);
    *v20 = (void (*)(void))net_http__ptr_http2stream_onWriteTimeout_fm;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v21 = st;
      *v4 = st;
    }
    else
    {
      v21 = st;
    }

    v20[1] = (void (*)(void))v21;
    v38 = net_http__ptr_http2Server_afterFunc(sc->srv, sc->hs->WriteTimeout, v20);
    v22 = v38.data;
    v23 = st;
    st->writeDeadline.tab = v38.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v22;
      v4[1] = v23->writeDeadline.data;
    }

    v23->writeDeadline.data = v22;
    v13 = sc;
  }

  v24 = (char *)runtime_mapassign_fast32(
                  (internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream,
                  (runtime_hmap *)v13->streams,
                  id);
  v25 = *v24;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v26 = st;
    *v4 = st;
    v4[1] = *(_DWORD *)v24;
  }
  else
  {
    v26 = st;
  }

  *(_DWORD *)v24 = v26;
  f = (func)((int (__gostk *)(void *, uint32, uint32))sc->writeSched.tab[1].Type)(
              sc->writeSched.data,
              v26->id,
              pusherID);
  v27 = st;
  v28 = sc;
  if ( (st->id & 1) != 0 )
  {
    ++sc->curClientStreams;
  }
  else
  {
    ++sc->curPushedStreams;
  }

  if ( net_http_http2DebugGoroutines )
  {
    v39 = sc->serveG;
    v41 = HIDWORD(sc->serveG);
    parenta = net_http_http2curGoroutineID();
    if ( HIDWORD(parenta) == v41 && (_DWORD)parenta == v39 )
    {
      v27 = st;
      v28 = sc;
      goto LABEL_x3F8;
    }

    parentb.tab = (internal_abi_ITab *)&RTYPE_string;
    parentb.data = (void *)&::st;
    runtime_gopanic((interface__0)parentb);
    goto LABEL_x460;
  }

LABEL_x3F8:
  if ( v28->curClientStreams + v28->curPushedStreams == 1 )
  {
    ConnState = (void (__gostk **)(internal_abi_ITab *, void *, int, func))v28->hs->ConnState;
    if ( ConnState )
    {
      (*ConnState)(v28->conn.tab, v28->conn.data, 1, f);
      return st;
    }
  }

  return v27;
}
