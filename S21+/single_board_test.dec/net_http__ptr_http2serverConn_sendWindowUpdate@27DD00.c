// net/http.(*http2serverConn).sendWindowUpdate
void __gostk net_http__ptr_http2serverConn_sendWindowUpdate(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *st,
        int n)
{
  int v3; // r10
  int v4; // r1
  net_http_http2serverConn_0 *v5; // r0
  char srv; // t1
  uint32 id; // r2
  int32 v8; // r4
  int v9; // r3
  uint64 val; // [sp+4h] [bp-24h]
  uint64 vala; // [sp+4h] [bp-24h]
  uint64 valb; // [sp+4h] [bp-24h]
  uint64 valc; // [sp+4h] [bp-24h]
  uint64 vald; // [sp+4h] [bp-24h]
  uint64 vale; // [sp+4h] [bp-24h]
  net_http_http2FrameWriteRequest_0 val_4; // [sp+8h] [bp-20h]
  unsigned __int64 serveG; // [sp+18h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    val = net_http_http2curGoroutineID();
    if ( HIDWORD(val) != HIDWORD(serveG) || (_DWORD)val != (_DWORD)serveG )
    {
      goto LABEL_xF4C;
    }

    v5 = sc;
  }

  if ( st )
  {
    id = st->id;
    if ( n < 0 )
    {
LABEL_xF38:
      LODWORD(vald) = &RTYPE_string;
      HIDWORD(vald) = &sNegativeUpdate;
      runtime_gopanic((interface__0)vald);

LABEL_xF4C:
      LODWORD(vale) = &RTYPE_string;
      HIDWORD(vale) = &::st;
      runtime_gopanic((interface__0)vale);
    }

    v8 = st->inflow.unsent + n;
    if ( (int)((unsigned __int64)(st->inflow.avail + st->inflow.unsent + (__int64)n) >> 32) <= 0
      && ((unsigned int)(st->inflow.avail + v8) <= 2147483647
       || (unsigned __int64)(st->inflow.avail + st->inflow.unsent + (__int64)n) >> 32 != 0) )
    {
      st->inflow.unsent = v8;
      if ( v8 >= 4096 || v8 >= st->inflow.avail )
      {
        st->inflow.avail += v8;
        st->inflow.unsent = 0;
      }
      else
      {
        v8 = 0;
      }

      goto LABEL_xEB0;
    }

LABEL_xF24:
    LODWORD(valc) = &RTYPE_string;
    HIDWORD(valc) = &sFlowControlUpd;
    runtime_gopanic((interface__0)valc);
    goto LABEL_xF38;
  }

  if ( n < 0 )
  {
LABEL_xF10:
    LODWORD(valb) = &RTYPE_string;
    HIDWORD(valb) = &sNegativeUpdate;
    runtime_gopanic((interface__0)valb);
    goto LABEL_xF24;
  }

  v9 = v5->inflow.unsent + n;
  if ( (unsigned int)(v5->inflow.avail + v9) > 2147483647
    && (unsigned __int64)(v5->inflow.avail + v5->inflow.unsent + (__int64)n) >> 32 == 0
    || (int)((unsigned __int64)(v5->inflow.avail + v5->inflow.unsent + (__int64)n) >> 32) > 0 )
  {
    LODWORD(vala) = &RTYPE_string;
    HIDWORD(vala) = &sFlowControlUpd;
    runtime_gopanic((interface__0)vala);
    goto LABEL_xF10;
  }

  v5->inflow.unsent = v9;
  if ( v9 >= 4096 || v9 >= v5->inflow.avail )
  {
    v5->inflow.avail += v9;
    v5->inflow.unsent = 0;
  }
  else
  {
    v9 = 0;
  }

  v8 = v9;
  id = 0;

LABEL_xEB0:
  if ( v8 )
  {
    val_4.write.data = runtime_convT64(__PAIR64__(v8, id));
    val_4.write.tab = (internal_abi_ITab *)go_itab_net_http_http2writeWindowUpdate_comma_net_http_http2writeFramer;
    *(_QWORD *)&val_4.stream = (unsigned int)st;
    net_http__ptr_http2serverConn_writeFrame(sc, val_4);
  }
}
