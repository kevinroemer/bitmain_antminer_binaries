// net/http.(*http2serverConn).startPush.func1
retval_2809C0 __gostk net_http__ptr_http2serverConn_startPush_func1()
{
  int v0; // r7
  net_http_http2serverConn_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_http2serverConn_0 *v4; // r0
  char srv; // t1
  net_http_http2startPushRequest_0 *v6; // r2
  uint32 v7; // r1
  net_url_URL *url; // r1
  net_http_Header_0 header; // r1
  int count; // r4
  net_http_http2serverConn_0 **v11; // r0
  int v12; // r1
  net_http_http2serverConn_0 *v13; // r1
  int v14; // r0
  __int32 len; // r5
  net_url_URL *v16; // r4
  uint8 *str; // r5
  __int32 v18; // r4
  net_url_URL *v19; // r4
  uint8 *v20; // r5
  __int32 v21; // r4
  void *data; // r6
  net_http_http2serverConn_0 *v23; // r0
  int Inter_low; // r11
  net_http_http2serverConn_0 *v25; // r0
  net_http_http2serverConn_0 *v26; // r1
  runtime_funcval *v27; // r0
  net_http_http2serverConn_0 *v28; // r1
  net_http_http2responseWriter_0 *v29; // r2
  net_http_Request_0 *v30; // r3
  uintptr v31; // r4
  int v32; // r3
  net_url_URL *v33; // r2
  char v34; // zf
  _BYTE format[44]; // [sp+4h] [bp-E8h] BYREF
  retval_27C0E0 v36; // [sp+30h] [bp-BCh]
  int v37; // [sp+40h] [bp-ACh]
  unsigned int v38; // [sp+44h] [bp-A8h]
  int serveG; // [sp+48h] [bp-A4h]
  int serveG_high; // [sp+4Ch] [bp-A0h]
  internal_abi_ITab *tab; // [sp+50h] [bp-9Ch]
  int v42; // [sp+54h] [bp-98h]
  uint32 v43; // [sp+58h] [bp-94h]
  net_http_http2serverConn_0 *sc; // [sp+5Ch] [bp-90h]
  net_http_http2responseWriter_0 *rw; // [sp+60h] [bp-8Ch]
  net_http_Request_0 *req; // [sp+64h] [bp-88h]
  net_http_http2stream_0 *promised; // [sp+68h] [bp-84h]
  net_http_http2startPushRequest_0 *msg; // [sp+6Ch] [bp-80h]
  string s; // [sp+70h] [bp-7Ch]
  net_http_http2serverConn_0 *v50; // [sp+78h] [bp-74h]
  net_http_http2serverConn_0 *v51; // [sp+7Ch] [bp-70h]
  runtime_hmap *h; // [sp+80h] [bp-6Ch]
  net_http_http2serverConn_0 *v53; // [sp+84h] [bp-68h]
  _DWORD v54[9]; // [sp+88h] [bp-64h] BYREF
  _DWORD v55[4]; // [sp+ACh] [bp-40h] BYREF
  runtime_hiter it; // [sp+BCh] [bp-30h] BYREF
  retval_2809C0 result; // [sp+F0h] [bp+4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2serverConn_0 **)(v0 + 4);
  sc = v4;
  srv = (char)v4->srv;
  v6 = *(net_http_http2startPushRequest_0 **)(v0 + 8);
  msg = v6;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = v4->serveG;
    serveG_high = HIDWORD(v4->serveG);
    *(_QWORD *)format = net_http_http2curGoroutineID();
    if ( *(_DWORD *)&format[4] != serveG_high || *(_DWORD *)format != serveG )
    {
      goto LABEL_xE94;
    }

    v4 = sc;
    v6 = msg;
  }

  if ( !v4->pushEnabled )
  {
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = net_http_ErrNotSupported;
    return result;
  }

  if ( v4->clientMaxStreams < v4->curPushedStreams + 1 )
  {
    result._r0 = 0;
    result._r1 = net_http_http2ErrPushLimitReached;
    return result;
  }

  v7 = v4->maxPushPromiseID + 2;
  if ( v7 >= 2147483648 )
  {
    net_http__ptr_http2serverConn_goAway(v4, 0);
    result._r0 = 0;
    result._r1 = net_http_http2ErrPushLimitReached;
    return result;
  }

  v43 = v4->maxPushPromiseID + 2;
  v4->maxPushPromiseID = v7;
  *(_DWORD *)&format[16] = net_http__ptr_http2serverConn_newStream(v4, v7, v6->parent->id, 3);
  url = msg->url;
  promised = *(net_http_http2stream_0 **)&format[16];
  *(string *)&format[4] = net_url__ptr_URL_RequestURI(url);
  header = msg->header;
  s.len = (__int32)header;
  v42 = *(_DWORD *)&format[8];
  v53 = *(net_http_http2serverConn_0 **)&format[4];
  if ( header )
  {
    count = header->count;
  }
  else
  {
    count = 0;
  }

  *(_DWORD *)&format[12] = runtime_makemap((internal_abi_MapType *)&RTYPE_net_http_Header, count, nullptr);
  h = *(runtime_hmap **)&format[12];
  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)s.len, &it);
  while ( it.key )
  {
    s.str = *(uint8 **)it.key;
    v38 = *((_DWORD *)it.key + 1);
    v37 = *((_DWORD *)it.elem + 1);
    v51 = (net_http_http2serverConn_0 *)runtime_makeslicecopy(
                                          (internal_abi_Type *)&RTYPE_string,
                                          v37,
                                          v37,
                                          *(void **)it.elem);
    *(_DWORD *)&format[16] = runtime_mapassign_faststr(
                               (internal_abi_MapType *)&RTYPE_net_http_Header,
                               h,
                               (string)__PAIR64__(v38, (unsigned int)s.str));
    v11 = *(net_http_http2serverConn_0 ***)&format[16];
    v12 = v37;
    *(_DWORD *)(*(_DWORD *)&format[16] + 4) = v37;
    v11[2] = (net_http_http2serverConn_0 *)v12;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v13 = v51;
      *v1 = v51;
      v1[1] = *v11;
    }
    else
    {
      v13 = v51;
    }

    *v11 = v13;
    runtime_mapiternext(&it);
  }

  v14 = ((int (__fastcall *)(_DWORD, _DWORD *))loc_8ECAC)(0, v54);
  len = msg->method.len;
  v54[0] = msg->method.str;
  v54[1] = len;
  v16 = msg->url;
  str = v16->Scheme.str;
  v18 = v16->Scheme.len;
  v54[2] = str;
  v54[3] = v18;
  v19 = msg->url;
  v20 = v19->Host.str;
  v21 = v19->Host.len;
  v54[4] = v20;
  v54[5] = v21;
  v54[6] = v53;
  v54[7] = v42;
  v54[8] = h;
  *(_DWORD *)format = sc;
  *(_DWORD *)&format[4] = promised;
  ((void (__fastcall *)(int, _DWORD *, _BYTE *))loc_8F08C)(v14, v54, &format[8]);
  v36 = net_http__ptr_http2serverConn_newWriterAndRequestNoBody(
          *(net_http_http2serverConn_0 **)format,
          *(net_http_http2stream_0 **)&format[4],
          *(net_http_http2requestParam *)&format[8]);
  data = v36._r2.data;
  if ( v36._r2.tab )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v55);
    v33 = msg->url;
    v55[0] = &RTYPE__ptr_net_url_URL;
    v55[1] = v33;
    if ( !v34 )
    {
      v32 = *(_DWORD *)(v32 + 4);
    }

    v55[2] = v32;
    v55[3] = data;
    *(_DWORD *)format = "newWriterAndRequestNoBody(%+v): %v";
    *(_DWORD *)&format[4] = 34;
    *(_DWORD *)&format[8] = v55;
    *(_DWORD *)&format[12] = 2;
    *(_DWORD *)&format[16] = 2;
    *(string *)&format[20] = fmt_Sprintf(*(string *)format, *(_slice_interface__0 *)&format[8]);
    *(_DWORD *)&format[8] = runtime_convTstring(*(string *)&format[20]);
    *(_DWORD *)format = &RTYPE_string;
    *(_DWORD *)&format[4] = *(_DWORD *)&format[8];
    runtime_gopanic(*(interface__0 *)format);

LABEL_xE94:
    *(_DWORD *)format = &RTYPE_string;
    *(_DWORD *)&format[4] = &st;
    runtime_gopanic(*(interface__0 *)format);
  }

  rw = v36._r0;
  req = v36._r1;
  v23 = sc;
  ++sc->curHandlers;
  tab = v23->handler.tab;
  Inter_low = SLOBYTE(tab->Inter);
  v53 = (net_http_http2serverConn_0 *)v23->handler.data;
  v25 = (net_http_http2serverConn_0 *)runtime_newobject((internal_abi_Type *)&stru_2D6198);
  v25->srv = (net_http_http2Server_0 *)net_http_Handler_ServeHTTP_fm;
  v25->hs = (net_http_Server_0 *)tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v26 = v53;
    *v1 = v53;
  }
  else
  {
    v26 = v53;
  }

  v50 = v25;
  v25->conn.tab = (internal_abi_ITab *)v26;
  v27 = (runtime_funcval *)runtime_newobject((internal_abi_Type *)&stru_2E7A68);
  v27->fn = (uintptr)net_http__ptr_http2serverConn_startPush_func1_gowrap1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v28 = sc;
    *v1 = sc;
    v29 = rw;
    v1[1] = (net_http_http2serverConn_0 *)rw;
    v30 = req;
    v1[2] = (net_http_http2serverConn_0 *)req;
    v31 = (uintptr)v50;
    v1[3] = v50;
  }
  else
  {
    v28 = sc;
    v29 = rw;
    v30 = req;
    v31 = (uintptr)v50;
  }

  v27[1].fn = (uintptr)v28;
  v27[2].fn = (uintptr)v29;
  v27[3].fn = (uintptr)v30;
  v27[4].fn = v31;
  runtime_newproc(v27);
  result._r0 = v43;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
