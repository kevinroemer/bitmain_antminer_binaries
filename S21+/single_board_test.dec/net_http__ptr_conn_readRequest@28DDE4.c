// net/http.(*conn).readRequest
retval_28DDE4 __gostk net_http__ptr_conn_readRequest(net_http_conn_0 *c, context_Context_0 ctx)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  net_http_conn_0 *v6; // r2
  __int64 ReadHeaderTimeout; // r4
  unsigned int v8; // r3
  void *data; // r3
  net_http_conn_0 *v10; // r0
  int WriteTimeout; // r4
  int WriteTimeout_high; // r3
  int MaxHeaderBytes; // r1
  net_http_connReader_0 *r; // r2
  uint8 *str; // r1
  int i; // r2
  net_http_Request_0 *v17; // r2
  int v18; // r0
  int v19; // r0
  uint8 *v20; // r1
  net_http_conn_0 *v21; // r3
  net_http_connReader_0 *v22; // r0
  net_http_Request_0 *v23; // r1
  __int32 len; // r2
  string *v25; // r3
  int v26; // r0
  int v27; // r4
  uint8 *v28; // r2
  net_http_Header_0 Header; // r2
  int count; // r2
  net_url_URL *URL; // r2
  int v32; // r2
  int ProtoMajor; // r5
  int v34; // r4
  uint8 *v35; // r4
  __int32 v36; // r3
  __int32 j; // r0
  runtime_hmap *v38; // r2
  int v39; // r1
  int k; // r2
  int v41; // r1
  int v42; // r2
  void (**v43)(void); // r1
  void *v44; // r2
  net_http_Request_0 *v45; // r3
  net_http_conn_0 *v46; // r0
  uint8 *v47; // r5
  crypto_tls_ConnectionState_0 *tlsState; // r5
  int v49; // r0
  _ptr_internal_abi_InterfaceType v50; // r3
  void (*v51)(void); // r3
  net_http_response *p_net_http_response; // r1
  net_http_conn *v53; // r0
  void (__gostk **v54)(); // r2
  net_http_Request *v55; // r3
  void *v56; // r2
  runtime_hmap *v57; // r0
  chan_bool *v58; // r3
  int conn_low; // r11
  int v60; // r11
  net_http_response_0 *v61; // r0
  char conn; // t1
  bufio_Writer_0 *v63; // r2
  int m; // r5
  unsigned int v65; // r6
  bool v66; // zf
  int v67; // r3
  _BYTE v68[48]; // [sp+4h] [bp-E4h] BYREF
  bool isH2Upgrade; // [sp+36h] [bp-B2h]
  bool haveHost; // [sp+37h] [bp-B1h]
  bool v71; // [sp+38h] [bp-B0h]
  bool v72; // [sp+39h] [bp-AFh]
  bool v73; // [sp+3Ah] [bp-AEh]
  char v74; // [sp+3Bh] [bp-ADh]
  int v75; // [sp+3Ch] [bp-ACh]
  unsigned int ReadTimeout_high; // [sp+40h] [bp-A8h]
  void (*Inter)(void); // [sp+44h] [bp-A4h]
  time_Time wholeReqDeadline; // [sp+48h] [bp-A0h] BYREF
  net_http_Request_0 *req; // [sp+70h] [bp-78h]
  string *hosts_array; // [sp+74h] [bp-74h]
  time_Time hdrDeadline; // [sp+78h] [bp-70h] BYREF
  context_CancelFunc cancelCtx; // [sp+8Ch] [bp-5Ch]
  _DWORD v83[4]; // [sp+90h] [bp-58h] BYREF
  runtime_hiter it; // [sp+A0h] [bp-48h] BYREF
  net_http_statusError v85; // [sp+D0h] [bp-18h] BYREF
  chan_bool *p_chan_bool; // [sp+DCh] [bp-Ch]
  runtime_hmap *v87; // [sp+E0h] [bp-8h]
  void (**v88)(void); // [sp+E4h] [bp-4h]
  retval_28DDE4 w; // [sp+F8h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v88 = nullptr;
  v74 = 0;
  if ( net_http__ptr_conn_hijacked(c) )
  {
    w.w = nullptr;
    w.err = net_http_ErrHijacked;
    return w;
  }

  v5 = ((int (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &wholeReqDeadline);
  ((void (__fastcall *)(int, time_Time *))loc_8ECBC)(v5, &hdrDeadline);
  *(time_Time *)v68 = time_Now();
  ((void (*)(void))loc_8F0AC)();
  v6 = c;
  ReadHeaderTimeout = c->server->ReadHeaderTimeout;
  if ( HIDWORD(ReadHeaderTimeout) == 0 && (_DWORD)ReadHeaderTimeout == 0 )
  {
    ReadHeaderTimeout = c->server->ReadTimeout;
  }

  if ( SHIDWORD(ReadHeaderTimeout) > 0 || (_DWORD)ReadHeaderTimeout != 0 && HIDWORD(ReadHeaderTimeout) == 0 )
  {
    ((void (*)(void))loc_8F0AC)();
    *(time_Time *)&v68[28] = time_Time_Add(*(time_Time *)v68, ReadHeaderTimeout);
    ((void (*)(void))loc_8F0AC)();
    v6 = c;
  }

  if ( SHIDWORD(v6->server->ReadTimeout) > 0
    || LODWORD(v6->server->ReadTimeout) != 0 && HIDWORD(v6->server->ReadTimeout) == 0 )
  {
    ReadTimeout_high = HIDWORD(v6->server->ReadTimeout);
    ((void (*)(void))loc_8F0AC)();
    *(time_Time *)&v68[28] = time_Time_Add(*(time_Time *)v68, __SPAIR64__(ReadTimeout_high, v8));
    ((void (*)(void))loc_8F0AC)();
    v6 = c;
  }

  data = v6->rwc.data;
  Inter = (void (*)(void))v6->rwc.tab[2].Inter;
  ((void (__gostk *)(void *))loc_8F0AC)(data);
  Inter();
  v10 = c;
  WriteTimeout = c->server->WriteTimeout;
  WriteTimeout_high = HIDWORD(c->server->WriteTimeout);
  if ( WriteTimeout_high > 0 || WriteTimeout_high == 0 && WriteTimeout != 0 )
  {
    v83[0] = net_http__ptr_conn_readRequest_func1;
    v83[1] = c;
    v83[2] = WriteTimeout;
    v83[3] = WriteTimeout_high;
    v88 = (void (**)(void))v83;
    v74 = 1;
  }

  MaxHeaderBytes = c->server->MaxHeaderBytes;
  if ( MaxHeaderBytes <= 0 )
  {
    MaxHeaderBytes = 1048576;
  }

  v73 = WriteTimeout_high > 0 || WriteTimeout_high == 0 && WriteTimeout != 0;
  r = c->r;
  LODWORD(r->remain) = MaxHeaderBytes + 4096;
  HIDWORD(r->remain) = __CFADD__(MaxHeaderBytes, 4096) + (MaxHeaderBytes >> 31);
  if ( c->lastMethod.len == 4 )
  {
    str = c->lastMethod.str;
    if ( *str == 80 && str[1] == 79 && str[2] == 83 && str[3] == 84 )
    {
      *(retval_A7514 *)&v68[8] = bufio__ptr_Reader_Peek(c->bufr, 4);
      for ( i = 0; i < *(int *)&v68[12]; ++i )
      {
        v67 = *(unsigned __int8 *)(*(_DWORD *)&v68[8] + i);
        if ( v67 != 13 && v67 != 10 )
        {
          break;
        }
      }

      bufio__ptr_Reader_Discard(c->bufr, i);
      v10 = c;
    }
  }

  *(retval_29BF3C *)&v68[4] = net_http_readRequest(v10->bufr);
  v17 = *(net_http_Request_0 **)&v68[4];
  w.err = *(error_0 *)&v68[8];
  if ( *(_DWORD *)&v68[8] )
  {
    if ( c->r->remain < 0 || HIDWORD(c->r->remain) == 0 && LODWORD(c->r->remain) == 0 )
    {
      w.w = nullptr;
      w.err = net_http_errTooLarge;
      if ( v73 )
      {
        v74 = v73 & 0xFE;
        (*v88)();
      }
    }
    else
    {
      w.w = nullptr;
      if ( v73 )
      {
        v74 = v73 & 0xFE;
        (*v88)();
      }
    }

    return w;
  }

  v18 = *(_DWORD *)(*(_DWORD *)&v68[4] + 20);
  if ( v18 != 1 )
  {
    if ( v18 != 2
      || *(_DWORD *)(*(_DWORD *)&v68[4] + 24)
      || *(_DWORD *)(*(_DWORD *)&v68[4] + 4) != 3
      || (v19 = **(_DWORD **)&v68[4], ***(_BYTE ***)&v68[4] != 80)
      || *(_BYTE *)(v19 + 1) != 82
      || *(_BYTE *)(v19 + 2) != 73
      || *(_DWORD *)(*(_DWORD *)&v68[4] + 104) != 1
      || **(_BYTE **)(*(_DWORD *)&v68[4] + 100) != 42 )
    {
      v85.code = 505;
      v85.text.str = (uint8 *)"unsupported protocol version";
      v85.text.len = 28;
      w.w = nullptr;
      w.err.tab = (internal_abi_ITab *)"`]-";
      w.err.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_statusError, &v85);
      if ( v73 )
      {
        v74 = v73 & 0xFE;
        (*v88)();
      }

      return w;
    }
  }

  v20 = **(uint8 ***)&v68[4];
  v21 = c;
  c->lastMethod.len = *(_DWORD *)(*(_DWORD *)&v68[4] + 4);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v20;
    v2[1] = v21->lastMethod.str;
  }

  req = v17;
  v21->lastMethod.str = v20;
  v22 = v21->r;
  LODWORD(v22->remain) = -1;
  HIDWORD(v22->remain) = 2147483647;
  *(retval_84FF0 *)&v68[16] = runtime_mapaccess2_faststr(
                                (internal_abi_MapType *)&RTYPE_net_http_Header,
                                (runtime_hmap *)v17->Header,
                                (string)(*(unsigned int *)"ӊ0" | 0x400000000LL));
  v23 = req;
  len = req->Method.len;
  v25 = **(string ***)&v68[16];
  hosts_array = **(string ***)&v68[16];
  v26 = *(_DWORD *)(*(_DWORD *)&v68[16] + 4);
  v75 = v26;
  v27 = v68[20];
  if ( len == 3 )
  {
    v28 = req->Method.str;
    if ( *req->Method.str == 80 )
    {
      if ( v28[1] == 82 )
      {
        if ( v28[2] == 73 )
        {
          Header = req->Header;
          if ( Header )
          {
            count = Header->count;
          }
          else
          {
            count = 0;
          }

          if ( count )
          {
            v32 = 0;
          }
          else
          {
            URL = req->URL;
            if ( URL->Path.len == 1 )
            {
              if ( *URL->Path.str == 42 )
              {
                if ( req->Proto.len == 8 )
                {
                  haveHost = v68[20];
                  *(_DWORD *)v68 = req->Proto.str;
                  runtime_memequal();
                  v23 = req;
                  v25 = hosts_array;
                  v27 = v68[20];
                  v32 = v68[12];
                  v26 = v75;
                }
                else
                {
                  v32 = 0;
                }
              }
              else
              {
                v32 = 0;
              }
            }
            else
            {
              v32 = 0;
            }
          }
        }
        else
        {
          v32 = 0;
        }
      }
      else
      {
        v32 = 0;
      }
    }
    else
    {
      v32 = 0;
    }
  }
  else
  {
    v32 = 0;
  }

  isH2Upgrade = v32;
  ProtoMajor = v23->ProtoMajor;
  if ( ProtoMajor > 1 )
  {
    goto LABEL_xE2E8;
  }

  if ( ProtoMajor != 1 )
  {
    v34 = 0;
    goto LABEL_xE364;
  }

  if ( v23->ProtoMinor <= 0 )
  {
    v34 = 0;
  }
  else
  {
LABEL_xE2E8:
    if ( v27 && v26 )
    {
      v34 = 0;
    }

    else if ( v32 )
    {
      v34 = 0;
    }

    else if ( v23->Method.len == 7 )
    {
      *(_DWORD *)v68 = v23->Method.str;
      runtime_memequal();
      v23 = req;
      v25 = hosts_array;
      v34 = v68[12] ^ 1;
      v26 = v75;
    }
    else
    {
      v34 = 1;
    }
  }

LABEL_xE364:
  if ( v34 )
  {
    v85.code = 400;
    v85.text.str = (uint8 *)"missing required Host header";
    v85.text.len = 28;
    w.w = nullptr;
    w.err.tab = (internal_abi_ITab *)"`]-";
    w.err.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_statusError, &v85);
    if ( v73 )
    {
      v74 = v73 & 0xFE;
      (*v88)();
    }
  }
  else
  {
    if ( v26 == 1 )
    {
      v35 = v25->str;
      v36 = v25->len;
      for ( j = 0; j < v36; ++j )
      {
        if ( !vendor_golang_org_x_net_http_httpguts_validHostByte[v35[j]] )
        {
          v85.code = 400;
          v85.text.str = (uint8 *)"malformed Host header";
          v85.text.len = 21;
          w.w = nullptr;
          w.err.tab = (internal_abi_ITab *)"`]-";
          w.err.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_statusError, &v85);
          if ( v73 )
          {
            v74 = v73 & 0xFE;
            (*v88)();
          }

          return w;
        }
      }
    }

    ((void (__fastcall *)(_DWORD, runtime_hiter *, net_http_Header_0))loc_8ECA0)(0, &it, v23->Header);
    runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, v38, &it);
    while ( it.key )
    {
      v39 = *((_DWORD *)it.key + 1);
      if ( !v39 )
      {
LABEL_xE8D8:
        v85.code = 400;
        v85.text.str = (uint8 *)"invalid header name";
        v85.text.len = 19;
        w.w = nullptr;
        w.err.tab = (internal_abi_ITab *)"`]-";
        w.err.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_statusError, &v85);
        if ( v73 )
        {
          v74 = v73 & 0xFE;
          (*v88)();
        }

        return w;
      }

      for ( k = 0; k < v39; ++k )
      {
        if ( !vendor_golang_org_x_net_http_httpguts_isTokenTable[*(unsigned __int8 *)(*(_DWORD *)it.key + k)] )
        {
          goto LABEL_xE8D8;
        }
      }

      v41 = *(_DWORD *)it.elem;
      v42 = 0;

LABEL_xE96C:
      if ( v42 < *((_DWORD *)it.elem + 1) )
      {
        for ( m = 0; ; ++m )
        {
          if ( m >= *(_DWORD *)(v41 + 8 * v42 + 4) )
          {
            ++v42;
            goto LABEL_xE96C;
          }

          v65 = *(unsigned __int8 *)(*(_DWORD *)(v41 + 8 * v42) + m);
          v66 = v65 == 32;
          if ( v65 >= 32 )
          {
            if ( v65 != 127 )
            {
              continue;
            }

            v66 = 0;
          }

          if ( !v66 && v65 != 9 )
          {
            v85.code = 400;
            v85.text.str = (uint8 *)"invalid header value";
            v85.text.len = 20;
            w.w = nullptr;
            w.err.tab = (internal_abi_ITab *)"`]-";
            w.err.data = runtime_convT((internal_abi_Type *)&RTYPE_net_http_statusError, &v85);
            if ( v73 )
            {
              v74 = v73 & 0xFE;
              (*v88)();
            }

            return w;
          }
        }
      }

      runtime_mapiternext(&it);
    }

    runtime_mapdelete_faststr(
      (internal_abi_MapType *)&RTYPE_net_http_Header,
      (runtime_hmap *)req->Header,
      (string)(*(unsigned int *)"ӊ0" | 0x400000000LL));
    *(retval_119750 *)&v68[8] = context_WithCancel(ctx);
    v43 = *(void (***)(void))&v68[16];
    v44 = *(void **)&v68[12];
    v45 = req;
    req->ctx.tab = *(internal_abi_ITab **)&v68[8];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v44;
      v2[1] = v45->ctx.data;
    }

    v45->ctx.data = v44;
    v46 = c;
    v47 = c->remoteAddr.str;
    v45->RemoteAddr.len = c->remoteAddr.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v47;
      v2[1] = v45->RemoteAddr.str;
    }

    v45->RemoteAddr.str = v47;
    tlsState = v46->tlsState;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = tlsState;
      v2[1] = v45->TLS;
    }

    cancelCtx = v43;
    v45->TLS = tlsState;
    if ( (internal_abi_Type **)v45->Body.tab == go_itab__ptr_net_http_body_comma_io_ReadCloser )
    {
      *((_BYTE *)v45->Body.data + 21) = 1;
    }

    v49 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v49, &wholeReqDeadline, &v68[20]);
    v68[40] = time_Time_Equal(*(time_Time *)v68, *(time_Time *)&v68[20]);
    if ( !v68[40] )
    {
      v50 = c->rwc.tab[2].Inter;
      ((void (__gostk *)(void *))loc_8F0AC)(c->rwc.data);
      v51();
    }

    v87 = runtime_makemap_small();
    p_chan_bool = (chan_bool *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_bool, 1);
    v72 = net_http__ptr_Request_wantsHttp10KeepAlive(req);
    v71 = net_http__ptr_Request_wantsClose(req);
    p_net_http_response = (net_http_response *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_response);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v53 = (net_http_conn *)c;
      *v2 = c;
      v54 = (void (__gostk **)())cancelCtx;
      v2[1] = cancelCtx;
      v55 = (net_http_Request *)req;
      v2[2] = req;
    }
    else
    {
      v53 = (net_http_conn *)c;
      v54 = (void (__gostk **)())cancelCtx;
      v55 = (net_http_Request *)req;
    }

    p_net_http_response->conn = v53;
    p_net_http_response->cancelCtx = v54;
    p_net_http_response->req = v55;
    v56 = v55->Body.data;
    p_net_http_response->reqBody.tab = v55->Body.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      *v2 = v56;
      v57 = v87;
      v2[1] = v87;
      v58 = p_chan_bool;
      v2[2] = p_chan_bool;
    }
    else
    {
      v57 = v87;
      v58 = p_chan_bool;
    }

    p_net_http_response->reqBody.data = v56;
    p_net_http_response->handlerHeader = v57;
    LODWORD(p_net_http_response->contentLength) = -1;
    HIDWORD(p_net_http_response->contentLength) = -1;
    p_net_http_response->closeNotifyCh = v58;
    p_net_http_response->wants10KeepAlive = v72;
    p_net_http_response->wantsClose = v71;
    w.w = (net_http_response_0 *)p_net_http_response;
    if ( isH2Upgrade )
    {
      p_net_http_response->closeAfterReply = 1;
    }

    conn_low = SLOBYTE(p_net_http_response->conn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = p_net_http_response;
      v2[1] = p_net_http_response->cw.res;
    }

    p_net_http_response->cw.res = p_net_http_response;
    v60 = SLOBYTE(w.w->conn);
    *(_DWORD *)v68 = "xW-";
    *(_DWORD *)&v68[4] = &w.w->cw;
    *(_DWORD *)&v68[12] = net_http_newBufioWriterSize(*(io_Writer_0 *)v68, 2048);
    v61 = w.w;
    conn = (char)w.w->conn;
    v63 = *(bufio_Writer_0 **)&v68[12];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v63;
      v2[1] = v61->w;
    }

    v61->w = v63;
    w.err.tab = nullptr;
    w.err.data = nullptr;
    if ( v73 )
    {
      v74 = v73 & 0xFE;
      (*v88)();
    }
  }

  return w;
}
