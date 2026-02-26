// net/http.(*http2serverConn).scheduleFrameWrite
void __gostk net_http__ptr_http2serverConn_scheduleFrameWrite(net_http_http2serverConn_0 *sc)
{
  int v1; // r10
  int v2; // r1
  net_http_http2serverConn_0 *v3; // r0
  char srv; // t1
  net_http_http2serverConn_0 *v5; // r1
  net_http_http2writeGoAway *p_net_http_http2writeGoAway; // r0
  _BYTE e[20]; // [sp+4h] [bp-20h]
  void *ea; // [sp+4h] [bp-20h]
  interface__0 eb; // [sp+4h] [bp-20h]
  interface__0 e_4; // [sp+8h] [bp-1Ch]
  interface__0 e_4a; // [sp+8h] [bp-1Ch]
  interface__0 e_4b; // [sp+8h] [bp-1Ch]
  char v13; // [sp+18h] [bp-Ch]
  unsigned __int64 serveG; // [sp+1Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    *(_QWORD *)e = net_http_http2curGoroutineID();
    if ( *(_DWORD *)&e[4] != HIDWORD(serveG) || *(_DWORD *)e != (_DWORD)serveG )
    {
      eb._type = (internal_abi_Type *)&RTYPE_string;
      eb.data = (void *)&st;
      runtime_gopanic(eb);
    }

    v3 = sc;
  }

  if ( !v3->writingFrame && !v3->inFrameScheduleLoop )
  {
    v3->inFrameScheduleLoop = 1;
    while ( 1 )
    {
      if ( v3->writingFrameAsync )
      {
LABEL_x7014:
        v3->inFrameScheduleLoop = 0;
        return;
      }

      if ( v3->needToSendGoAway )
      {
        v3->needToSendGoAway = 0;
        p_net_http_http2writeGoAway = (net_http_http2writeGoAway *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2writeGoAway);
        p_net_http_http2writeGoAway->maxStreamID = sc->maxClientStreamID;
        p_net_http_http2writeGoAway->code = sc->goAwayCode;
        e_4b._type = (internal_abi_Type *)go_itab__ptr_net_http_http2writeGoAway_comma_net_http_http2writeFramer;
        e_4b.data = p_net_http_http2writeGoAway;
        net_http__ptr_http2serverConn_startFrameWrite(sc, (net_http_http2FrameWriteRequest_0)*(unsigned __int64 *)&e_4b);
        v5 = sc;
        goto LABEL_x6E80;
      }

      if ( v3->needToSendSettingsAck )
      {
        v3->needToSendSettingsAck = 0;
        e_4a._type = (internal_abi_Type *)go_itab_net_http_http2writeSettingsAck_comma_net_http_http2writeFramer;
        e_4a.data = &internal_godebug_stderr;
        net_http__ptr_http2serverConn_startFrameWrite(v3, (net_http_http2FrameWriteRequest_0)*(unsigned __int64 *)&e_4a);
        v5 = sc;
        goto LABEL_x6E80;
      }

      if ( !v3->inGoAway || !v3->goAwayCode )
      {
        ea = v3->writeSched.data;
        ((void (*)(void))v3->writeSched.tab[1].Hash)();
        if ( v13 )
        {
          if ( !*(_DWORD *)&e[12] )
          {
            --sc->queuedControlFrames;
          }

          net_http__ptr_http2serverConn_startFrameWrite(sc, *(net_http_http2FrameWriteRequest_0 *)&e[4]);
          v5 = sc;
          goto LABEL_x6E80;
        }

        v3 = sc;
      }

      if ( !v3->needsFrameFlush )
      {
        goto LABEL_x7014;
      }

      e_4._type = (internal_abi_Type *)go_itab_net_http_http2flushFrameWriter_comma_net_http_http2writeFramer;
      e_4.data = &internal_godebug_stderr;
      net_http__ptr_http2serverConn_startFrameWrite(v3, (net_http_http2FrameWriteRequest_0)*(unsigned __int64 *)&e_4);
      v5 = sc;
      sc->needsFrameFlush = 0;

LABEL_x6E80:
      v3 = v5;
    }
  }
}
