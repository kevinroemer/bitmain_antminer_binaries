// net/http.(*http2serverConn).writeFrame
void __gostk net_http__ptr_http2serverConn_writeFrame(
        net_http_http2serverConn_0 *sc,
        net_http_http2FrameWriteRequest_0 wr)
{
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  net_http_http2stream_0 *stream; // r1
  uint32 *data; // r4
  uint32 id; // r5
  internal_abi_ITab *tab; // r2
  uint32 v10; // r5
  _BOOL4 v11; // r1
  _BOOL4 v12; // r3
  uint32 Hash; // r5
  chan_error_0 done; // r3
  int v15; // r5
  int v16; // r5
  uint64 e; // [sp+4h] [bp-1Ch]
  interface__0 ea; // [sp+4h] [bp-1Ch]
  interface__0 eb; // [sp+4h] [bp-1Ch]
  unsigned __int64 serveG; // [sp+18h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    e = net_http_http2curGoroutineID();
    if ( HIDWORD(e) != HIDWORD(serveG) || (_DWORD)e != (_DWORD)serveG )
    {
      goto LABEL_x370;
    }

    v4 = sc;
  }

  stream = wr.stream;
  if ( wr.stream )
  {
    data = (uint32 *)wr.write.data;
    id = wr.stream->id;
    tab = wr.write.tab;
  }
  else
  {
    tab = wr.write.tab;
    data = (uint32 *)wr.write.data;
    if ( (RTYPE **)wr.write.tab == go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
    {
      id = *(_DWORD *)wr.write.data;
    }
    else
    {
      id = 0;
    }

    if ( (RTYPE **)wr.write.tab != go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
    {
      id = 0;
    }
  }

  if ( id )
  {
    if ( wr.stream )
    {
      v10 = wr.stream->id;
    }
    else
    {
      if ( tab == (internal_abi_ITab *)go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
      {
        v10 = *data;
      }
      else
      {
        v10 = 0;
      }

      if ( tab != (internal_abi_ITab *)go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer )
      {
        v10 = 0;
      }
    }

    v11 = net_http__ptr_http2serverConn_state(v4, v10)._r0 == 4
       && (RTYPE **)wr.write.tab != go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer;
    v4 = sc;
    tab = wr.write.tab;
    data = (uint32 *)wr.write.data;
    v12 = v11;
    stream = wr.stream;
  }
  else
  {
    v12 = 0;
  }

  if ( !tab )
  {
    v15 = v12;
    done = wr.done;
    goto LABEL_x2DC;
  }

  Hash = tab->Hash;
  if ( Hash != 1215757352 )
  {
    if ( Hash == -479239567
      && tab == (internal_abi_ITab *)go_itab__ptr_net_http_http2writeResHeaders_comma_net_http_http2writeFramer )
    {
      stream->wroteHeaders = 1;
      v15 = v12;
      done = wr.done;
      goto LABEL_x2DC;
    }

    goto LABEL_x2C8;
  }

  if ( tab != (internal_abi_ITab *)go_itab_net_http_http2write100ContinueHeadersFrame_comma_net_http_http2writeFramer )
  {
LABEL_x2C8:
    v15 = v12;
    done = wr.done;
    goto LABEL_x2DC;
  }

  if ( stream->wroteHeaders )
  {
    done = wr.done;
    if ( !wr.done )
    {
      v15 = 1;
      goto LABEL_x2DC;
    }

    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sWrDoneNilForWr;
    runtime_gopanic(ea);

LABEL_x370:
    eb._type = (internal_abi_Type *)&RTYPE_string;
    eb.data = (void *)&st;
    runtime_gopanic(eb);
  }

  v15 = v12;
  done = wr.done;

LABEL_x2DC:
  if ( !v15 )
  {
    if ( !stream )
    {
      v16 = v4->queuedControlFrames + 1;
      v4->queuedControlFrames = v16;
      if ( v16 < 0 )
      {
        ((void (__gostk *)(void *))v4->conn.tab->Fun[0])(v4->conn.data);
        v4 = sc;
        stream = wr.stream;
        tab = wr.write.tab;
        done = wr.done;
        data = (uint32 *)wr.write.data;
      }
    }

    ((void (__gostk *)(void *, internal_abi_ITab *, uint32 *, net_http_http2stream_0 *, chan_error_0))v4->writeSched.tab[1].Fun[0])(
      v4->writeSched.data,
      tab,
      data,
      stream,
      done);
    v4 = sc;
  }

  net_http__ptr_http2serverConn_scheduleFrameWrite(v4);
}
