// net/http.(*http2serverConn).writeHeaders
error_0 __gostk net_http__ptr_http2serverConn_writeHeaders(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *st,
        net_http_http2writeResHeaders_0 *headerData)
{
  int v3; // r10
  int v4; // r1
  net_http_http2serverConn_0 *v5; // r0
  char srv; // t1
  net_http_http2writeResHeaders_0 *v7; // r1
  hchan<error> *data; // r2
  chan_struct__0 doneServing; // r3
  runtime_hchan_0 *cw; // r4
  int v11; // r2
  int v12; // r3
  uint64 p; // [sp+4h] [bp-60h]
  interface__0 pa; // [sp+4h] [bp-60h]
  interface__0 wr; // [sp+8h] [bp-5Ch]
  net_http_http2FrameWriteRequest_0 wra; // [sp+8h] [bp-5Ch]
  interface__0 wrb; // [sp+8h] [bp-5Ch]
  error_0 block; // [sp+18h] [bp-4Ch]
  int r0; // [sp+1Ch] [bp-48h]
  uint16 order0[6]; // [sp+24h] [bp-40h] BYREF
  unsigned __int64 serveG; // [sp+30h] [bp-34h]
  internal_abi_ITab *v22; // [sp+38h] [bp-2Ch]
  chan_error_0 errc; // [sp+3Ch] [bp-28h]
  void *v24; // [sp+40h] [bp-24h]
  runtime_scase cas0; // [sp+44h] [bp-20h] BYREF
  int v26; // [sp+4Ch] [bp-18h]
  int v27; // [sp+54h] [bp-10h]
  internal_abi_ITab **v28; // [sp+58h] [bp-Ch]
  internal_abi_ITab *v29; // [sp+5Ch] [bp-8h] BYREF
  void *v30; // [sp+60h] [bp-4h]
  error_0 result; // [sp+74h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    p = net_http_http2curGoroutineID();
    if ( HIDWORD(p) == HIDWORD(serveG) && (_DWORD)p == (_DWORD)serveG )
    {
      pa._type = (internal_abi_Type *)&RTYPE_string;
      pa.data = (void *)&::st;
      runtime_gopanic(pa);
    }

    v5 = sc;
  }

  v7 = headerData;
  if ( headerData->h )
  {
    wr = sync__ptr_Pool_Get(&net_http_http2errChanPool);
    if ( (const internal_abi_ChanType *)wr._type != &RTYPE_chan_error )
    {
      runtime_panicdottypeE(wr._type, &RTYPE_chan_error.Type, (internal_abi_Type *)&RTYPE_interface_);
    }

    v7 = headerData;
    data = (hchan<error> *)wr.data;
    v5 = sc;
  }
  else
  {
    data = nullptr;
  }

  errc = data;
  wra.write.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2writeResHeaders_comma_net_http_http2writeFramer;
  wra.write.data = v7;
  *(_QWORD *)&wra.stream = __PAIR64__((unsigned int)data, (unsigned int)st);
  block = net_http__ptr_http2serverConn_writeFrameFromHandler(v5, wra);
  if ( block.tab )
  {
    return block;
  }

  if ( errc )
  {
    v29 = nullptr;
    v30 = nullptr;
    doneServing = sc->doneServing;
    cw = (runtime_hchan_0 *)st->cw;
    ((void (__fastcall *)(_DWORD, runtime_scase *))loc_8ECB8)(0, &cas0);
    v27 = v11;
    v28 = &v29;
    v26 = v12;
    cas0.c = cw;
    r0 = runtime_selectgo(&cas0, order0, nullptr, 0, 3, 1)._r0;
    if ( r0 )
    {
      if ( r0 == 1 )
      {
        return net_http_http2errClientDisconnected;
      }
      else
      {
        v22 = v29;
        v24 = v30;
        wrb._type = (internal_abi_Type *)&RTYPE_chan_error;
        wrb.data = errc;
        sync__ptr_Pool_Put(&net_http_http2errChanPool, wrb);
        result.tab = v22;
        result.data = v24;
      }
    }
    else
    {
      return net_http_http2errStreamClosed;
    }
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
