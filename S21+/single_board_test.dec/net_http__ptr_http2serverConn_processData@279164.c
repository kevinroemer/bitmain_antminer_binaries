// net/http.(*http2serverConn).processData
error_0 __gostk net_http__ptr_http2serverConn_processData(net_http_http2serverConn_0 *sc, net_http_http2DataFrame *f)
{
  int v2; // r10
  int v3; // r1
  char srv; // t1
  int v5; // r0
  net_http_http2stream_0 *r1; // r2
  unsigned int declBodyBytes; // r1
  int declBodyBytes_high; // r3
  signed __int32 v9; // r6
  uint32 Length; // r3
  unsigned __int32 avail; // r5
  void *v12; // r0
  int v13; // r4
  net_http_http2pipe_0 *v14; // r0
  int state_low; // r11
  net_http_http2DataFrame *v16; // r1
  uint32 v17; // r3
  net_http_http2serverConn_0 *v18; // r4
  unsigned __int32 v19; // r5
  void *v20; // r0
  unsigned int v21; // r0
  uint32 v22; // r3
  unsigned __int32 v23; // r5
  void *v24; // r0
  void *v25; // r0
  uint64 val; // [sp+4h] [bp-6Ch]
  uint64 vala; // [sp+4h] [bp-6Ch]
  uint64 valb; // [sp+4h] [bp-6Ch]
  uint64 valc; // [sp+4h] [bp-6Ch]
  uint64 vald; // [sp+4h] [bp-6Ch]
  uint64 vale; // [sp+4h] [bp-6Ch]
  uint64 val_4a; // [sp+8h] [bp-68h]
  uint64 val_4; // [sp+8h] [bp-68h]
  uint64 val_4b; // [sp+8h] [bp-68h]
  _slice_uint8 val_4c; // [sp+8h] [bp-68h]
  uint64 val_4d; // [sp+8h] [bp-68h]
  uint64 val_4e; // [sp+8h] [bp-68h]
  retval_2735F8 n; // [sp+Ch] [bp-64h]
  void *na; // [sp+Ch] [bp-64h]
  _slice_interface__0 nb; // [sp+Ch] [bp-64h]
  error_0 v41; // [sp+10h] [bp-60h]
  error_0 v42; // [sp+10h] [bp-60h]
  error_0 v43; // [sp+10h] [bp-60h]
  error_0 v44; // [sp+10h] [bp-60h]
  error_0 v45; // [sp+10h] [bp-60h]
  retval_27112C v46; // [sp+14h] [bp-5Ch]
  error_0 v47; // [sp+18h] [bp-58h]
  signed __int32 len; // [sp+20h] [bp-50h]
  signed __int32 cap; // [sp+24h] [bp-4Ch]
  _BYTE v50[8]; // [sp+28h] [bp-48h] BYREF
  uint32 v51; // [sp+30h] [bp-40h]
  int32 pad; // [sp+34h] [bp-3Ch]
  uint32 id; // [sp+38h] [bp-38h]
  _BYTE v54[12]; // [sp+3Ch] [bp-34h] BYREF
  unsigned __int64 serveG; // [sp+48h] [bp-28h]
  _slice_uint8 d; // [sp+50h] [bp-20h] BYREF
  void *v57; // [sp+5Ch] [bp-14h]
  net_http_http2StreamError v; // [sp+60h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    val = net_http_http2curGoroutineID();
    if ( HIDWORD(val) != HIDWORD(serveG) || (_DWORD)val != (_DWORD)serveG )
    {
LABEL_x9844:
      LODWORD(vale) = &RTYPE_string;
      HIDWORD(vale) = &st;
      runtime_gopanic((interface__0)vale);
    }
  }

  v5 = ((int (*)(void))loc_8F0BC)();
  ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0BC)(v5, v54, v50);
  f->http2FrameHeader.valid;
  if ( !f->http2FrameHeader.valid )
  {
LABEL_x9830:
    LODWORD(vald) = &RTYPE_string;
    HIDWORD(vald) = &sFrameAccessorC;
    runtime_gopanic((interface__0)vald);
    goto LABEL_x9844;
  }

  id = v51;
  len = f->data.len;
  cap = f->data.cap;
  d.array = f->data.array;
  n = net_http__ptr_http2serverConn_state(sc, v51);
  if ( !id || !n._r0 )
  {
    LODWORD(val_4a) = "data_on_idle";
    HIDWORD(val_4a) = 12;
    v41.tab = (internal_abi_ITab *)"`]-";
    v41.data = &_f64_0000000000000001;
    return net_http__ptr_http2serverConn_countError(sc, (string)val_4a, v41);
  }

  r1 = n._r1;
  d.len = (signed __int32)n._r1;
  if ( n._r1 && n._r0 == 1 && !n._r1->gotTrailerHeader && !n._r1->resetQueued )
  {
    if ( n._r1->body )
    {
      declBodyBytes = n._r1->declBodyBytes;
      declBodyBytes_high = HIDWORD(n._r1->declBodyBytes);
      if ( declBodyBytes_high != -1 || declBodyBytes != -1 )
      {
        v9 = len;
        if ( declBodyBytes_high < (int)((unsigned __int64)(len + n._r1->bodyBytes) >> 32)
          || declBodyBytes_high == (unsigned __int64)(len + n._r1->bodyBytes) >> 32
          && len + LODWORD(n._r1->bodyBytes) > declBodyBytes )
        {
          Length = f->http2FrameHeader.Length;
          avail = sc->inflow.avail;
          if ( avail >= Length )
          {
            sc->inflow.avail = avail - Length;
            net_http__ptr_http2serverConn_sendWindowUpdate(sc, nullptr, f->http2FrameHeader.Length);
            d.cap = 0;
            v57 = nullptr;
            v13 = *(_DWORD *)(d.len + 40);
            na = runtime_convT64(*(_QWORD *)(d.len + 36));
            d.cap = (signed __int32)&RTYPE_int64;
            v57 = na;
            LODWORD(vala) = "sender tried to send more than declared Content-Length of %d bytes";
            HIDWORD(vala) = 66;
            nb.array = (interface__0 *)&d.cap;
            *(_QWORD *)&nb.len = 4294967297LL;
            v47 = fmt_Errorf((string)vala, nb);
            v14 = *(net_http_http2pipe_0 **)(d.len + 8);
            state_low = SLOBYTE(v14->mu.state);
            net_http__ptr_http2pipe_closeWithError(v14, &v14->err, v47, nullptr);
            v.StreamID = id;
            v.Code = 1;
            v.Cause.tab = nullptr;
            v.Cause.data = nullptr;
            v12 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
            LODWORD(val_4) = "send_too_much";
            HIDWORD(val_4) = 13;
          }
          else
          {
            v.StreamID = id;
            v.Code = 3;
            v.Cause.tab = nullptr;
            v.Cause.data = nullptr;
            v12 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
            LODWORD(val_4) = "data_flow";
            HIDWORD(val_4) = 9;
          }

          v42.tab = (internal_abi_ITab *)"`]-";
          v42.data = v12;
          return net_http__ptr_http2serverConn_countError(sc, (string)val_4, v42);
        }
      }
      else
      {
        v9 = len;
      }

      v16 = f;
      v17 = f->http2FrameHeader.Length;
      if ( !v17 )
      {
        goto LABEL_x9698;
      }

      v18 = sc;
      v19 = sc->inflow.avail;
      if ( v19 < v17 || n._r1->inflow.avail < v17 )
      {
        v.StreamID = id;
        v.Code = 3;
        v.Cause.tab = nullptr;
        v.Cause.data = nullptr;
        v20 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
        LODWORD(val_4b) = "flow_on_data_length";
        HIDWORD(val_4b) = 19;
        v43.tab = (internal_abi_ITab *)"`]-";
        v43.data = v20;
        return net_http__ptr_http2serverConn_countError(sc, (string)val_4b, v43);
      }

      sc->inflow.avail = v19 - v17;
      n._r1->inflow.avail -= v17;
      if ( !v9 )
      {
LABEL_x9614:
        pad = v16->http2FrameHeader.Length - v9;
        net_http__ptr_http2serverConn_sendWindowUpdate(v18, nullptr, pad);
        net_http__ptr_http2serverConn_sendWindowUpdate(sc, (net_http_http2stream_0 *)d.len, pad);
        v16 = f;
        r1 = (net_http_http2stream_0 *)d.len;

LABEL_x9698:
        if ( (v16->http2FrameHeader.Flags & 1) != 0 )
        {
          net_http__ptr_http2stream_endStream(r1);
        }

        return 0;
      }

      __SET_PAIR__(v21, v21, v9 + n._r1->bodyBytes);
      LODWORD(n._r1->bodyBytes) = v21;
      HIDWORD(n._r1->bodyBytes) = v21;
      val_4c.array = d.array;
      *(_QWORD *)&val_4c.len = __PAIR64__(cap, v9);
      v46 = net_http__ptr_http2pipe_Write(r1->body, val_4c);
      if ( v46.err.tab )
      {
        net_http__ptr_http2serverConn_sendWindowUpdate(sc, nullptr, f->http2FrameHeader.Length - v46.n);
        return 0;
      }

      if ( len == v46.n )
      {
        v16 = f;
        v18 = sc;
        v9 = len;
        goto LABEL_x9614;
      }

      LODWORD(valb) = &RTYPE_string;
      HIDWORD(valb) = &sInternalErrorB;
      runtime_gopanic((interface__0)valb);
    }

    LODWORD(valc) = &RTYPE_string;
    HIDWORD(valc) = &sInternalErrorS;
    runtime_gopanic((interface__0)valc);
    goto LABEL_x9830;
  }

  v22 = f->http2FrameHeader.Length;
  v23 = sc->inflow.avail;
  if ( v23 < v22 )
  {
    v.StreamID = id;
    v.Code = 3;
    v.Cause.tab = nullptr;
    v.Cause.data = nullptr;
    v25 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
    LODWORD(val_4e) = "data_flow";
    HIDWORD(val_4e) = 9;
    v45.tab = (internal_abi_ITab *)"`]-";
    v45.data = v25;
    return net_http__ptr_http2serverConn_countError(sc, (string)val_4e, v45);
  }
  else
  {
    sc->inflow.avail = v23 - v22;
    net_http__ptr_http2serverConn_sendWindowUpdate(sc, nullptr, f->http2FrameHeader.Length);
    if ( d.len && *(_BYTE *)(d.len + 64) )
    {
      return 0;
    }
    else
    {
      v.StreamID = id;
      v.Code = 5;
      v.Cause.tab = nullptr;
      v.Cause.data = nullptr;
      v24 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
      LODWORD(val_4d) = "closed";
      HIDWORD(val_4d) = 6;
      v44.tab = (internal_abi_ITab *)"`]-";
      v44.data = v24;
      return net_http__ptr_http2serverConn_countError(sc, (string)val_4d, v44);
    }
  }
}
