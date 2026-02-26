// net/http.(*http2serverConn).newWriterAndRequestNoBody
retval_27C0E0 __gostk net_http__ptr_http2serverConn_newWriterAndRequestNoBody(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *st,
        net_http_http2requestParam rp)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  net_http_http2serverConn_0 *v6; // r0
  char srv; // t1
  crypto_tls_ConnectionState_0 *v8; // r1
  int v9; // r1
  int v10; // r0
  int v11; // r2
  bool v12; // cc
  _1_string *p__1_string; // r0
  uint8 *str; // r1
  _DWORD *v15; // r0
  string *v16; // r2
  int v17; // r1
  int v18; // r0
  int v19; // r2
  hash<string_comma__slice_string> *v20; // r3
  string *array; // r0
  signed __int32 len; // r1
  runtime_hmap *v23; // r2
  signed __int32 v24; // r3
  net_url_URL *p_net_url_URL; // r0
  uint8 *v26; // r1
  __int32 v27; // r2
  void *v28; // r0
  uint8 *v29; // r2
  net_http_http2requestBody *p_net_http_http2requestBody; // r1
  bool v31; // nf
  bool v32; // vf
  net_http_http2serverConn *v33; // r0
  net_http_http2stream *v34; // r2
  net_http_Request *p_net_http_Request; // r0
  uint8 *v36; // r2
  net_url_URL *v37; // r1
  uint8 *v38; // r3
  net_http_Header_0 header; // r3
  uint8 *v40; // r2
  crypto_tls_ConnectionState *v41; // r2
  uint8 *v42; // r3
  net_http_http2requestBody *v43; // r2
  net_http_Header_0 v44; // r4
  net_http_Request *v45; // r2
  _DWORD *v46; // r2
  runtime_hmap *v47; // r0
  uint8 *v48; // r5
  __int32 i; // r4
  __int32 v50; // r0
  uint8 *v51; // r1
  runtime_hmap *v52; // r2
  int *v53; // r0
  int v54; // r2
  int v55; // r2
  int v56; // r6
  int v57; // r7
  uint64 s; // [sp+4h] [bp-ACh]
  string sa; // [sp+4h] [bp-ACh]
  string sb; // [sp+4h] [bp-ACh]
  string sd; // [sp+4h] [bp-ACh]
  string s_4; // [sp+8h] [bp-A8h]
  string kyc; // [sp+Ch] [bp-A4h]
  string kyd; // [sp+Ch] [bp-A4h]
  string kye; // [sp+Ch] [bp-A4h]
  string ky; // [sp+Ch] [bp-A4h]
  retval_1DFB24 kya; // [sp+Ch] [bp-A4h]
  string kyb; // [sp+Ch] [bp-A4h]
  char ky_4; // [sp+10h] [bp-A0h]
  string ky_4a; // [sp+10h] [bp-A0h]
  int *sepSavea; // [sp+14h] [bp-9Ch]
  _slice_string *sepSave; // [sp+14h] [bp-9Ch]
  int *sepSaveb; // [sp+14h] [bp-9Ch]
  string n; // [sp+18h] [bp-98h]
  _slice_string v75; // [sp+1Ch] [bp-94h]
  signed __int32 v76; // [sp+28h] [bp-88h]
  int v77; // [sp+2Ch] [bp-84h]
  __int32 v78; // [sp+34h] [bp-7Ch]
  unsigned __int64 serveG; // [sp+3Ch] [bp-74h]
  internal_abi_ITab *tab; // [sp+44h] [bp-6Ch]
  signed __int32 v81; // [sp+48h] [bp-68h]
  int v82; // [sp+4Ch] [bp-64h]
  int v83; // [sp+50h] [bp-60h]
  int v84; // [sp+54h] [bp-5Ch]
  string *v85; // [sp+58h] [bp-58h]
  int v86; // [sp+5Ch] [bp-54h]
  net_url_URL *url_; // [sp+64h] [bp-4Ch]
  net_http_Header_0 trailer; // [sp+68h] [bp-48h]
  net_http_Header_0 trailera; // [sp+68h] [bp-48h]
  crypto_tls_ConnectionState_0 *tlsState; // [sp+6Ch] [bp-44h]
  uint8 *v91; // [sp+70h] [bp-40h]
  net_http_Request *req; // [sp+74h] [bp-3Ch]
  net_http_Request *v93; // [sp+78h] [bp-38h]
  void *data; // [sp+88h] [bp-28h]
  net_http_http2requestBody *body; // [sp+8Ch] [bp-24h]
  runtime_hmap *v96; // [sp+A0h] [bp-10h]
  int v97; // [sp+A4h] [bp-Ch]
  string *v98; // [sp+A8h] [bp-8h]
  retval_27C0E0 result; // [sp+E0h] [bp+30h]
  net_http_http2StreamError v100; // 0:^90.16 BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = sc;
  srv = (char)sc->srv;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    s = net_http_http2curGoroutineID();
    if ( HIDWORD(s) != HIDWORD(serveG) || (_DWORD)s != (_DWORD)serveG )
    {
      sd.str = (uint8 *)&RTYPE_string;
      sd.len = (__int32)&::st;
      runtime_gopanic((interface__0)sd);
    }

    v6 = sc;
  }

  if ( rp.scheme.len == 5
    && *rp.scheme.str == 104
    && rp.scheme.str[1] == 116
    && rp.scheme.str[2] == 116
    && rp.scheme.str[3] == 112
    && rp.scheme.str[4] == 115 )
  {
    v8 = v6->tlsState;
  }
  else
  {
    v8 = nullptr;
  }

  tlsState = v8;
  kyc.str = (uint8 *)"Expect";
  kyc.len = 6;
  sepSavea = (int *)runtime_mapaccess1_faststr(
                      (internal_abi_MapType *)&RTYPE_net_http_Header,
                      (runtime_hmap *)rp.header,
                      kyc);
  v9 = *sepSavea;
  v86 = *sepSavea;
  v10 = sepSavea[1];
  v77 = v10;
  v11 = 0;
  while ( 1 )
  {
    v84 = v11;
    v12 = v11 < v10;
    if ( v11 >= v10 )
    {
      break;
    }

    kyd.str = (uint8 *)"100-continue";
    kyd.len = 12;
    if ( vendor_golang_org_x_net_http_httpguts_headerValueContainsToken(*(string *)(v9 + 8 * v11), kyd) )
    {
      v12 = v84 < v77;
      break;
    }

    v11 = v84 + 1;
    v10 = v77;
    v9 = v86;
  }

  if ( v12 )
  {
    sa.str = (uint8 *)"Expect";
    sa.len = 6;
    kye = net_textproto_CanonicalMIMEHeaderKey(sa);
    runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, (runtime_hmap *)rp.header, kye);
  }

  sepSave = (_slice_string *)runtime_mapaccess1_faststr(
                               (internal_abi_MapType *)&RTYPE_net_http_Header,
                               (runtime_hmap *)rp.header,
                               (string)(*(unsigned int *)"'\x8F0" | 0x600000000LL));
  if ( sepSave->len > 1 )
  {
    n = strings_Join(*sepSave, (string)(*(unsigned int *)&asc_27C8DC[4] | 0x200000000LL));
    ky = net_textproto_CanonicalMIMEHeaderKey((string)(*(unsigned int *)"'\x8F0" | 0x600000000LL));
    p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    (*p__1_string)[0].len = n.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = n.str;
      *v3 = n.str;
    }
    else
    {
      str = n.str;
    }

    v98 = (string *)p__1_string;
    (*p__1_string)[0].str = str;
    v15 = runtime_mapassign_faststr(
            (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
            (runtime_hmap *)rp.header,
            ky);
    v15[1] = 1;
    v15[2] = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v16 = v98;
      *v3 = v98;
      v3[1] = *v15;
    }
    else
    {
      v16 = v98;
    }

    *v15 = v16;
  }

  sepSaveb = (int *)runtime_mapaccess1_faststr(
                      (internal_abi_MapType *)&RTYPE_net_http_Header,
                      (runtime_hmap *)rp.header,
                      (string)(*(unsigned int *)"\x99\x910\x00҈0" | 0x700000000LL));
  v17 = *sepSaveb;
  v97 = *sepSaveb;
  v18 = sepSaveb[1];
  v83 = v18;
  v19 = 0;
  v20 = nullptr;
  while ( 1 )
  {
    trailer = v20;
    if ( v19 < v18 )
    {
      v82 = v19;
      v75 = strings_genSplit(*(string *)(v17 + 8 * v19), (string)(*(unsigned int *)"҈0" | 0x100000000LL), 0, -1);
      array = v75.array;
      v85 = v75.array;
      len = v75.len;
      v76 = v75.len;
      v23 = (runtime_hmap *)trailer;
      v24 = 0;
      goto LABEL_xC8AC;
    }

    runtime_mapdelete_faststr(
      (internal_abi_MapType *)&RTYPE_net_http_Header,
      (runtime_hmap *)rp.header,
      (string)(*(unsigned int *)"\x99\x910\x00҈0" | 0x700000000LL));
    if ( rp.method.len == 7 && (runtime_memequal(), ky_4) )
    {
      p_net_url_URL = (net_url_URL *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_URL);
      v29 = rp.authority.str;
      p_net_url_URL->Host.len = rp.authority.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        *v3 = v29;
      }

      p_net_url_URL->Host.str = v29;
      v26 = rp.authority.str;
      v27 = rp.authority.len;
    }
    else
    {
      kya = net_url_ParseRequestURI(rp.path);
      if ( kya._r1.tab )
      {
        v100.StreamID = st->id;
        *(_QWORD *)&v100.Code = 1;
        v100.Cause.data = nullptr;
        v28 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v100);
        s_4.str = (uint8 *)"bad_path";
        s_4.len = 8;
        ky_4a.str = (uint8 *)"`]-";
        ky_4a.len = (__int32)v28;
        result._r0 = nullptr;
        result._r1 = nullptr;
        result._r2 = net_http__ptr_http2serverConn_countError(sc, s_4, (error_0)ky_4a);
        return result;
      }

      p_net_url_URL = kya._r0;
      v26 = rp.path.str;
      v27 = rp.path.len;
    }

    v91 = v26;
    v78 = v27;
    url_ = p_net_url_URL;
    p_net_http_http2requestBody = (net_http_http2requestBody *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2requestBody);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v33 = (net_http_http2serverConn *)sc;
      *v3 = sc;
      v34 = (net_http_http2stream *)st;
      v3[1] = st;
      v32 = __OFSUB__(v84, v77);
      v31 = v84 - v77 < 0;
    }
    else
    {
      v32 = __OFSUB__(v84, v77);
      v31 = v84 - v77 < 0;
      v33 = (net_http_http2serverConn *)sc;
      v34 = (net_http_http2stream *)st;
    }

    body = p_net_http_http2requestBody;
    p_net_http_http2requestBody->conn = v33;
    p_net_http_http2requestBody->stream = v34;
    p_net_http_http2requestBody->needsContinue = v31 ^ v32;
    p_net_http_Request = (net_http_Request *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_Request);
    v36 = rp.method.str;
    p_net_http_Request->Method.len = rp.method.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v36;
      v37 = url_;
      v3[1] = url_;
    }
    else
    {
      v37 = url_;
    }

    p_net_http_Request->Method.str = v36;
    p_net_http_Request->URL = v37;
    v38 = sc->remoteAddrStr.str;
    p_net_http_Request->RemoteAddr.len = sc->remoteAddrStr.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v3 = v38;
    }

    p_net_http_Request->RemoteAddr.str = v38;
    header = rp.header;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = header;
      v40 = v91;
      v3[1] = v91;
    }
    else
    {
      v40 = v91;
    }

    p_net_http_Request->Header = header;
    p_net_http_Request->RequestURI.len = v78;
    p_net_http_Request->RequestURI.str = v40;
    p_net_http_Request->Proto.len = 8;
    p_net_http_Request->Proto.str = (uint8 *)"HTTP/2.0";
    p_net_http_Request->ProtoMajor = 2;
    p_net_http_Request->ProtoMinor = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v41 = (crypto_tls_ConnectionState *)tlsState;
      *v3 = tlsState;
    }
    else
    {
      v41 = (crypto_tls_ConnectionState *)tlsState;
    }

    p_net_http_Request->TLS = v41;
    v42 = rp.authority.str;
    p_net_http_Request->Host.len = rp.authority.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      *v3 = v42;
      v43 = body;
      v3[1] = body;
      v44 = trailer;
      v3[2] = trailer;
    }
    else
    {
      v43 = body;
      v44 = trailer;
    }

    p_net_http_Request->Host.str = v42;
    p_net_http_Request->Body.tab = go_itab__ptr_net_http_http2requestBody_comma_io_ReadCloser;
    p_net_http_Request->Body.data = v43;
    p_net_http_Request->Trailer = v44;
    if ( st->ctx.tab )
    {
      break;
    }

    sb.str = (uint8 *)&RTYPE_string;
    sb.len = (__int32)&sNilContext;
    runtime_gopanic((interface__0)sb);
    while ( 1 )
    {
      v24 = v81 + 1;
      len = v76;
      v23 = v47;
      array = v85;

LABEL_xC8AC:
      if ( v24 >= len )
      {
        break;
      }

      v48 = array[v24].str;
      for ( i = array[v24].len; i; --i )
      {
        v56 = *v48;
        if ( v56 != 32 && v56 != 9 && v56 != 10 && v56 != 13 )
        {
          break;
        }

        v48 += ((1 - i) >> 31) & 1;
      }

      v81 = v24;
      v96 = v23;
      while ( i )
      {
        v57 = v48[i - 1];
        if ( v57 != 32 && v57 != 9 && v57 != 10 && v57 != 13 )
        {
          break;
        }

        --i;
      }

      kyb = net_textproto_CanonicalMIMEHeaderKey((string)__PAIR64__(i, (unsigned int)v48));
      v50 = kyb.len;
      v51 = kyb.str;
      if ( kyb.len == 7 || kyb.len == 14 || kyb.len == 17 )
      {
        runtime_memequal();
        v47 = v96;
      }
      else
      {
        v52 = v96;
        if ( !v96 )
        {
          v52 = runtime_makemap_small();
          v50 = kyb.len;
          v51 = kyb.str;
        }

        trailera = (net_http_Header_0)v52;
        v53 = (int *)runtime_mapassign_faststr(
                       (internal_abi_MapType *)&RTYPE_net_http_Header,
                       v52,
                       (string)__PAIR64__(v50, (unsigned int)v51));
        v53[1] = 0;
        v53[2] = 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v54 = *v53;
          runtime_gcWriteBarrier1();
          *v3 = v55;
        }

        *v53 = 0;
        v47 = (runtime_hmap *)trailera;
      }
    }

    v18 = v83;
    v17 = v97;
    v20 = (hash<string_comma__slice_string> *)v23;
    v19 = v82 + 1;
  }

  req = p_net_http_Request;
  tab = st->ctx.tab;
  data = st->ctx.data;
  v45 = (net_http_Request *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_Request);
  v93 = v45;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = data;
    v3[1] = v46[33];
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_http_Request, v46, req);
    v45 = v93;
  }

  qmemcpy(v45, req, 24u);
  v93->ctx.tab = tab;
  v93->ctx.data = data;
  result._r0 = net_http__ptr_http2serverConn_newResponseWriter(sc, st, (net_http_Request_0 *)v93);
  result._r1 = (net_http_Request_0 *)v93;
  result._r2 = 0;
  return result;
}
