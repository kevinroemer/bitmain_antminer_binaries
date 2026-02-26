// net/http.(*http2serverConn).upgradeRequest
void __gostk net_http__ptr_http2serverConn_upgradeRequest(net_http_http2serverConn_0 *sc, net_http_Request_0 *req)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2serverConn_0 *v5; // r0
  char srv; // t1
  net_http_http2stream_0 *v7; // r0
  char v8; // t1
  net_http_Request_0 *v9; // r2
  net_http_Header_0 Trailer; // r3
  internal_abi_Type *type; // r1
  net_http_http2serverConn_0 *v12; // r0
  net_http_Server_0 *hs; // r1
  int ReadTimeout; // r2
  int ReadTimeout_high; // r1
  _ptr_internal_abi_InterfaceType Inter; // r2
  int v17; // r0
  void (__fastcall *v18)(int); // r2
  int Inter_low; // r11
  _DWORD *v20; // r0
  void *v21; // r1
  runtime_funcval *v22; // r0
  net_http_http2serverConn_0 *v23; // r1
  net_http_http2responseWriter_0 *v24; // r2
  net_http_Request_0 *v25; // r3
  uintptr v26; // r4
  interface__0 e; // [sp+4h] [bp-3Ch] BYREF
  int state; // [sp+10h] [bp-30h]
  net_http_http2stream_0 *v29; // [sp+14h] [bp-2Ch]
  unsigned __int64 serveG; // [sp+24h] [bp-1Ch]
  internal_abi_ITab *tab; // [sp+2Ch] [bp-14h]
  net_http_http2stream_0 *st; // [sp+30h] [bp-10h]
  net_http_http2responseWriter_0 *rw; // [sp+34h] [bp-Ch]
  _DWORD *v34; // [sp+38h] [bp-8h]
  void *data; // [sp+3Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    e = (interface__0)net_http_http2curGoroutineID();
    if ( e.data != (void *)HIDWORD(serveG) || e._type != (internal_abi_Type *)serveG )
    {
      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = (void *)&::st;
      runtime_gopanic(e);
    }

    v5 = sc;
  }

  v5->maxClientStreamID = 1;
  v29 = net_http__ptr_http2serverConn_newStream(v5, 1u, 0, 3);
  v7 = v29;
  v8 = (char)v29->sc;
  v9 = req;
  Trailer = req->Trailer;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = Trailer;
    v2[1] = v7->reqTrailer;
  }

  v7->reqTrailer = Trailer;
  if ( Trailer )
  {
    st = v7;
    e._type = (internal_abi_Type *)runtime_makemap_small();
    type = e._type;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = type;
      v7 = st;
      v2[1] = st->trailer;
    }
    else
    {
      v7 = st;
    }

    v7->trailer = (net_http_Header_0)type;
    v9 = req;
  }

  state = (int)net_http__ptr_http2serverConn_newResponseWriter(sc, v7, v9);
  v12 = sc;
  hs = sc->hs;
  ReadTimeout = hs->ReadTimeout;
  ReadTimeout_high = HIDWORD(hs->ReadTimeout);
  rw = (net_http_http2responseWriter_0 *)state;
  if ( ReadTimeout_high == 0 && ReadTimeout != 0 || ReadTimeout_high > 0 )
  {
    Inter = sc->conn.tab[2].Inter;
    e._type = (internal_abi_Type *)sc->conn.data;
    v17 = ((int (__fastcall *)(_DWORD, void **, _ptr_internal_abi_InterfaceType))loc_8ECBC)(0, &e.data, Inter);
    v18(v17);
    v12 = sc;
  }

  ++v12->curHandlers;
  tab = v12->handler.tab;
  Inter_low = SLOBYTE(tab->Inter);
  data = v12->handler.data;
  e.data = runtime_newobject((internal_abi_Type *)&stru_2D6198);
  v20 = e.data;
  *(_DWORD *)e.data = net_http_Handler_ServeHTTP_fm;
  v20[1] = tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v21 = data;
    *v2 = data;
  }
  else
  {
    v21 = data;
  }

  v34 = v20;
  v20[2] = v21;
  e.data = runtime_newobject((internal_abi_Type *)&stru_2E7A68);
  v22 = (runtime_funcval *)e.data;
  *(_DWORD *)e.data = net_http__ptr_http2serverConn_upgradeRequest_gowrap1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v23 = sc;
    *v2 = sc;
    v24 = rw;
    v2[1] = rw;
    v25 = req;
    v2[2] = req;
    v26 = (uintptr)v34;
    v2[3] = v34;
  }
  else
  {
    v23 = sc;
    v24 = rw;
    v25 = req;
    v26 = (uintptr)v34;
  }

  v22[1].fn = (uintptr)v23;
  v22[2].fn = (uintptr)v24;
  v22[3].fn = (uintptr)v25;
  v22[4].fn = v26;
  runtime_newproc(v22);
}
