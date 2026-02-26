// net/http.(*http2serverConn).wroteFrame
void __gostk net_http__ptr_http2serverConn_wroteFrame(
        net_http_http2serverConn_0 *sc,
        net_http_http2frameWriteResult_0 res)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  uint32 Hash; // r4
  int v7; // r5
  int state; // r1
  runtime_hmap *streams; // r3
  uint64 e; // [sp+4h] [bp-50h]
  interface__0 ea; // [sp+4h] [bp-50h]
  interface__0 eb; // [sp+4h] [bp-50h]
  interface__0 ec; // [sp+4h] [bp-50h]
  interface__0 ed; // [sp+4h] [bp-50h]
  error_0 v15; // [sp+Ch] [bp-48h]
  retval_843B8 v16; // [sp+10h] [bp-44h]
  unsigned __int64 serveG; // [sp+18h] [bp-3Ch]
  void *v18; // [sp+20h] [bp-34h]
  net_http_http2ErrCode v19; // [sp+24h] [bp-30h]
  uint32 v20; // [sp+28h] [bp-2Ch]
  net_http_http2FrameWriteRequest_0 wr; // [sp+2Ch] [bp-28h] BYREF
  net_http_http2stream_0 *st; // [sp+3Ch] [bp-18h]
  void *v23; // [sp+40h] [bp-14h]
  net_http_http2StreamError v; // [sp+44h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    e = net_http_http2curGoroutineID();
    if ( HIDWORD(e) != HIDWORD(serveG) || (_DWORD)e != (_DWORD)serveG )
    {
      goto LABEL_xD68;
    }

    v4 = sc;
  }

  if ( !v4->writingFrame )
  {
LABEL_xD54:
    ec._type = (internal_abi_Type *)&RTYPE_string;
    ec.data = &sInternalErrorE_0;
    runtime_gopanic(ec);

LABEL_xD68:
    ed._type = (internal_abi_Type *)&RTYPE_string;
    ed.data = (void *)&::st;
    runtime_gopanic(ed);
  }

  v4->writingFrame = 0;
  v4->writingFrameAsync = 0;
  wr = res.wr;
  if ( !res.wr.write.tab )
  {
LABEL_xD40:
    eb._type = (internal_abi_Type *)&RTYPE_string;
    eb.data = "um1";
    runtime_gopanic(eb);
    goto LABEL_xD54;
  }

  Hash = res.wr.write.tab->Hash;
  if ( Hash == 709857263 )
  {
    if ( (RTYPE **)res.wr.write.tab != go_itab__ptr_net_http_http2writeData_comma_net_http_http2writeFramer )
    {
      goto LABEL_xBF8;
    }

    v7 = *((unsigned __int8 *)res.wr.write.data + 16);
  }
  else
  {
    if ( Hash != -479239567
      || (RTYPE **)res.wr.write.tab != go_itab__ptr_net_http_http2writeResHeaders_comma_net_http_http2writeFramer )
    {
      goto LABEL_xBF8;
    }

    v7 = *((unsigned __int8 *)res.wr.write.data + 24);
  }

  if ( v7 )
  {
    if ( res.wr.stream )
    {
      state = res.wr.stream->state;
      if ( state == 1 )
      {
        res.wr.stream->state = 2;
        net_http__ptr_http2serverConn_resetStream(v4, (net_http_http2StreamError_0)res.wr.stream->id);
      }

      else if ( state == 3 )
      {
        net_http__ptr_http2serverConn_closeStream(v4, res.wr.stream, net_http_http2errHandlerComplete);
      }

      goto LABEL_xD00;
    }

    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = "jf1";
    runtime_gopanic(ea);
    goto LABEL_xD40;
  }

LABEL_xBF8:
  if ( Hash == 1921614089 )
  {
    if ( (RTYPE **)res.wr.write.tab == go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
    {
      v20 = *(_DWORD *)res.wr.write.data;
      streams = (runtime_hmap *)v4->streams;
      v19 = *((_DWORD *)res.wr.write.data + 1);
      v18 = *((void **)res.wr.write.data + 2);
      v23 = *((void **)res.wr.write.data + 3);
      v16 = runtime_mapaccess2_fast32((internal_abi_MapType *)&RTYPE_map_uint32__ptr_net_http_http2stream, streams, v20);
      if ( v16._r1 )
      {
        st = *(net_http_http2stream_0 **)v16._r0;
        v.StreamID = v20;
        v.Code = v19;
        v.Cause.tab = v18;
        v.Cause.data = v23;
        v15.tab = (internal_abi_ITab *)"`]-";
        v15.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
        net_http__ptr_http2serverConn_closeStream(sc, st, v15);
      }
    }
  }

  else if ( Hash == -606639446
         && (RTYPE **)res.wr.write.tab == go_itab_net_http_http2handlerPanicRST_comma_net_http_http2writeFramer )
  {
    net_http__ptr_http2serverConn_closeStream(v4, res.wr.stream, net_http_http2errHandlerPanicked);
  }

LABEL_xD00:
  net_http__ptr_http2FrameWriteRequest_replyToWriter(&wr, res.err);
  net_http__ptr_http2serverConn_scheduleFrameWrite(sc);
}
