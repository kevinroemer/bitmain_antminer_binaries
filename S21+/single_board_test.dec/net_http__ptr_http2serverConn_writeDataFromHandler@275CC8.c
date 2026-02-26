// net/http.(*http2serverConn).writeDataFromHandler
error_0 __gostk net_http__ptr_http2serverConn_writeDataFromHandler(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *stream,
        _slice_uint8 data,
        bool endStream)
{
  int v4; // r10
  int v5; // r1
  char *v6; // r2
  char v7; // t1
  unsigned int v8; // r3
  chan_struct__0 doneServing; // r4
  runtime_hchan_0 *cw; // r5
  internal_abi_ITab *v11; // r0
  void *v12; // r1
  interface__0 dst; // [sp+8h] [bp-74h]
  interface__0 dsta; // [sp+8h] [bp-74h]
  net_http_http2FrameWriteRequest_0 dstb; // [sp+8h] [bp-74h]
  interface__0 dstc; // [sp+8h] [bp-74h]
  interface__0 dstd; // [sp+8h] [bp-74h]
  error_0 block; // [sp+18h] [bp-64h]
  int r0; // [sp+1Ch] [bp-60h]
  uint16 order0[6]; // [sp+24h] [bp-58h] BYREF
  error_0 v21; // [sp+30h] [bp-4Ch]
  void *v22; // [sp+38h] [bp-44h]
  runtime_hchan_0 *c; // [sp+3Ch] [bp-40h]
  runtime_scase cas0; // [sp+40h] [bp-3Ch] BYREF
  chan_struct__0 v25; // [sp+48h] [bp-34h]
  runtime_hchan_0 *v26; // [sp+50h] [bp-2Ch]
  internal_abi_ITab **v27; // [sp+54h] [bp-28h]
  uint32 src; // [sp+58h] [bp-24h] BYREF
  _slice_uint8 v29; // [sp+5Ch] [bp-20h]
  bool v30; // [sp+68h] [bp-14h]
  internal_abi_ITab *elem; // [sp+6Ch] [bp-10h] BYREF
  void *v32; // [sp+70h] [bp-Ch]
  internal_abi_ITab *v33; // [sp+74h] [bp-8h] BYREF
  void *v34; // [sp+78h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  dst = sync__ptr_Pool_Get(&net_http_http2errChanPool);
  if ( (const internal_abi_ChanType *)dst._type != &RTYPE_chan_error )
  {
    runtime_panicdottypeE(dst._type, &RTYPE_chan_error.Type, (internal_abi_Type *)&RTYPE_interface_);
  }

  c = (runtime_hchan_0 *)dst.data;
  dsta = sync__ptr_Pool_Get(&net_http_http2writeDataPool);
  if ( dsta._type != &RTYPE__ptr_net_http_http2writeData )
  {
    runtime_panicdottypeE(
      dsta._type,
      (internal_abi_Type *)&RTYPE__ptr_net_http_http2writeData,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  v22 = dsta.data;
  ((void (__fastcall *)(_DWORD, uint32 *))loc_8ECBC)(0, &src);
  src = stream->id;
  v29 = data;
  v30 = endStream;
  v7 = *v6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_http_http2writeData, v6, &src);
  }

  ((void (*)(void))loc_8F0AC)();
  dstb.write.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2writeData_comma_net_http_http2writeFramer;
  dstb.write.data = v22;
  *(_QWORD *)&dstb.stream = __PAIR64__((unsigned int)c, v8);
  block = net_http__ptr_http2serverConn_writeFrameFromHandler(sc, dstb);
  if ( block.tab )
  {
    return block;
  }

  v33 = nullptr;
  v34 = nullptr;
  doneServing = sc->doneServing;
  cw = (runtime_hchan_0 *)stream->cw;
  ((void (__fastcall *)(_DWORD, runtime_scase *))loc_8ECB8)(0, &cas0);
  v26 = c;
  v27 = &v33;
  v25 = doneServing;
  cas0.c = cw;
  r0 = runtime_selectgo(&cas0, order0, nullptr, 0, 3, 1)._r0;
  if ( r0 )
  {
    if ( r0 == 1 )
    {
      return net_http_http2errClientDisconnected;
    }

    v11 = v33;
    v12 = v34;
    goto LABEL_xEB4;
  }

  elem = nullptr;
  v32 = nullptr;
  if ( runtime_selectnbrecv(&elem, c).selected )
  {
    v11 = elem;
    v12 = v32;

LABEL_xEB4:
    v21.tab = v11;
    v21.data = v12;
    dstc._type = (internal_abi_Type *)&RTYPE_chan_error;
    dstc.data = c;
    sync__ptr_Pool_Put(&net_http_http2errChanPool, dstc);
    dstd._type = (internal_abi_Type *)&RTYPE__ptr_net_http_http2writeData;
    dstd.data = v22;
    sync__ptr_Pool_Put(&net_http_http2writeDataPool, dstd);
    return v21;
  }

  return net_http_http2errStreamClosed;
}
