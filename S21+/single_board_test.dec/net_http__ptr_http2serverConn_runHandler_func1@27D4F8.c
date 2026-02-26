// net/http.(*http2serverConn).runHandler.func1
void __gostk net_http__ptr_http2serverConn_runHandler_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  void (*v3)(void); // r3
  interface__0 v4; // kr00_8
  internal_abi_Type *tab; // r1
  _BOOL4 v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r0
  _slice_uint8 f; // [sp+4h] [bp-54h]
  _slice_uint8 fa; // [sp+4h] [bp-54h]
  net_http_http2FrameWriteRequest_0 wr; // [sp+8h] [bp-50h]
  int wra; // [sp+8h] [bp-50h]
  string wrb; // [sp+8h] [bp-50h]
  int wr_4; // [sp+Ch] [bp-4Ch]
  void *wr_8; // [sp+10h] [bp-48h]
  _slice_interface__0 wr_8a; // [sp+10h] [bp-48h]
  unsigned int wr_12; // [sp+14h] [bp-44h]
  net_http_http2serverConn_0 *sc; // [sp+28h] [bp-30h]
  net_http_http2responseWriter_0 *rw; // [sp+2Ch] [bp-2Ch]
  net_http_Request_0 *req; // [sp+30h] [bp-28h]
  _DWORD v22[2]; // [sp+38h] [bp-20h] BYREF
  interface__0 v23; // [sp+40h] [bp-18h]
  const internal_abi_Type *v24; // [sp+48h] [bp-10h]
  void *v25; // [sp+4Ch] [bp-Ch]
  uint8 *buf_array; // [sp+50h] [bp-8h]
  bool *v27; // [sp+54h] [bp-4h]
  int v28; // [sp+5Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  req = *(net_http_Request_0 **)(v0 + 8);
  rw = *(net_http_http2responseWriter_0 **)(v0 + 4);
  v3 = *rw->rws->stream->cancelCtx;
  sc = *(net_http_http2serverConn_0 **)(v0 + 16);
  v27 = *(bool **)(v0 + 12);
  v3();
  if ( req->MultipartForm )
  {
    mime_multipart__ptr_Form_RemoveAll(req->MultipartForm);
  }

  if ( *v27 )
  {
    v4 = runtime_gorecover((uintptr)&v28);
    wr.write.tab = (internal_abi_ITab *)go_itab_net_http_http2handlerPanicRST_comma_net_http_http2writeFramer;
    wr.write.data = runtime_convT32(rw->rws->stream->id);
    *(_QWORD *)&wr.stream = rw->rws->stream;
    net_http__ptr_http2serverConn_writeFrameFromHandler(sc, wr);
    if ( v4._type )
    {
      tab = (internal_abi_Type *)net_http_ErrAbortHandler.tab;
      if ( net_http_ErrAbortHandler.tab )
      {
        tab = net_http_ErrAbortHandler.tab->Type;
      }

      v6 = tab != v4._type || !runtime_efaceeq(v4._type, v4.data, net_http_ErrAbortHandler.data);
    }
    else
    {
      v6 = 0;
    }

    if ( v6 )
    {
      buf_array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 65536, 65536);
      f.array = buf_array;
      *(_QWORD *)&f.len = 281474976776192LL;
      wr_12 = runtime_Stack(f, 0);
      if ( wr_12 > 65536 )
      {
        runtime_panicSliceAcap();
      }

      wra = ((int (__gostk *)(void *))sc->conn.tab[1].Hash)(sc->conn.data);
      ((void (__fastcall *)(_DWORD, _DWORD *, int, int))loc_8ECB8)(0, v22, wr_4, wra);
      if ( v8 )
      {
        v9 = *(_DWORD *)(v8 + 4);
      }
      else
      {
        v9 = 0;
      }

      v22[0] = v9;
      v22[1] = v7;
      v23 = v4;
      fa.array = buf_array;
      *(_QWORD *)&fa.len = wr_12 | 0x1000000000000LL;
      wr_8 = runtime_convTslice(fa);
      v24 = &RTYPE__slice_uint8;
      v25 = wr_8;
      wrb.str = (uint8 *)"http2: panic serving %v: %v\n%s";
      wrb.len = 30;
      wr_8a.array = (interface__0 *)v22;
      *(_QWORD *)&wr_8a.len = 12884901891LL;
      net_http__ptr_http2serverConn_logf(sc, wrb, wr_8a);
    }
  }
  else
  {
    net_http__ptr_http2responseWriter_handlerDone(rw);
  }
}
