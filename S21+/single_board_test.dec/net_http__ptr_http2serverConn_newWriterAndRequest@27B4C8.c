// net/http.(*http2serverConn).newWriterAndRequest
retval_27B4C8 __gostk net_http__ptr_http2serverConn_newWriterAndRequest(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *st,
        net_http_http2MetaHeadersFrame *f)
{
  int v3; // r10
  int v4; // r1
  net_http_http2MetaHeadersFrame *v5; // r3
  vendor_golang_org_x_net_http2_hpack_HeaderField *array; // r4
  signed __int32 i; // r5
  int v8; // r0
  __int32 len; // r4
  uint8 *str; // r0
  vendor_golang_org_x_net_http2_hpack_HeaderField *v11; // r5
  int j; // r6
  int v13; // r0
  __int32 v14; // r1
  uint8 *v15; // r2
  vendor_golang_org_x_net_http2_hpack_HeaderField *v16; // r5
  int k; // r6
  uint8 *v18; // r7
  __int32 v19; // r8
  int v20; // r0
  __int32 v21; // r5
  uint8 *v22; // r6
  vendor_golang_org_x_net_http2_hpack_HeaderField *v23; // r7
  int m; // r8
  uint8 *v25; // r9
  int v26; // r0
  __int32 v27; // r7
  uint8 *v28; // r8
  __int32 v29; // r9
  net_http_http2MetaHeadersFrame *v30; // r3
  uint8 *v31; // r2
  int len_low; // r1
  void *v33; // r0
  vendor_golang_org_x_net_http2_hpack_HeaderField *v34; // r1
  signed __int32 v35; // r2
  signed __int32 v36; // r3
  void *v37; // r0
  signed __int32 v38; // r4
  int v39; // r0
  unsigned __int32 v40; // r3
  unsigned __int32 v41; // r1
  signed __int32 v42; // r5
  int v43; // r3
  vendor_golang_org_x_net_http2_hpack_HeaderField *v44; // r0
  uint8 *v45; // r0
  unsigned int v46; // r3
  unsigned int v47; // r4
  string *v48; // r5
  string *v49; // r1
  uint8 *v50; // r2
  string **v51; // r3
  unsigned int v52; // r0
  uint8 *v53; // r3
  net_http_http2responseWriter_0 *r0; // r3
  net_http_Request_0 *r1; // r1
  net_http_http2dataBuffer *p_net_http_http2dataBuffer; // r0
  net_http_Request_0 *v57; // r1
  int ContentLength_high; // r3
  internal_abi_ITab *tab; // r2
  void *data; // r3
  net_http_http2pipe *p_net_http_http2pipe; // r0
  net_http_http2dataBuffer *v62; // r1
  _BYTE *v63; // r1
  char v64; // t1
  uint64 s; // [sp+4h] [bp-E0h]
  string sa; // [sp+4h] [bp-E0h]
  string s_4; // [sp+8h] [bp-DCh]
  string s_4a; // [sp+8h] [bp-DCh]
  net_http_http2requestParam ky; // [sp+Ch] [bp-D8h]
  _BYTE kya[12]; // [sp+Ch] [bp-D8h]
  string kyb; // [sp+Ch] [bp-D8h]
  error_0 ky_4; // [sp+10h] [bp-D4h]
  error_0 ky_4a; // [sp+10h] [bp-D4h]
  retval_84FF0 ky_8; // [sp+14h] [bp-D0h]
  retval_AA784 ky_8a; // [sp+14h] [bp-D0h]
  retval_27C0E0 v76; // [sp+30h] [bp-B4h]
  __int32 v77; // [sp+40h] [bp-A4h]
  __int32 v78; // [sp+44h] [bp-A0h]
  __int32 v79; // [sp+48h] [bp-9Ch]
  __int32 v80; // [sp+4Ch] [bp-98h]
  unsigned __int64 serveG; // [sp+50h] [bp-94h]
  int v82; // [sp+58h] [bp-8Ch]
  uint8 *v83; // [sp+5Ch] [bp-88h]
  uint8 *v84; // [sp+60h] [bp-84h]
  uint8 *v85; // [sp+64h] [bp-80h]
  uint8 *v86; // [sp+68h] [bp-7Ch]
  net_http_http2requestParam rp; // [sp+70h] [bp-74h] BYREF
  net_http_Request_0 *req; // [sp+94h] [bp-50h]
  _DWORD v89[5]; // [sp+98h] [bp-4Ch] BYREF
  vendor_golang_org_x_net_http2_hpack_HeaderField hf; // [sp+ACh] [bp-38h] BYREF
  runtime_hmap *h; // [sp+C0h] [bp-24h]
  net_http_http2StreamError v92; // [sp+C4h] [bp-20h] BYREF
  net_http_http2dataBuffer *v93; // [sp+D4h] [bp-10h]
  _BYTE *v94; // [sp+D8h] [bp-Ch]
  uint8 *v95; // [sp+DCh] [bp-8h]
  vendor_golang_org_x_net_http2_hpack_HeaderField *v96; // [sp+E0h] [bp-4h]
  retval_27B4C8 result; // [sp+F4h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( net_http_http2DebugGoroutines )
  {
    serveG = sc->serveG;
    s = net_http_http2curGoroutineID();
    if ( HIDWORD(s) != HIDWORD(serveG) || (_DWORD)s != (_DWORD)serveG )
    {
      sa.str = (uint8 *)&RTYPE_string;
      sa.len = (__int32)&::st;
      runtime_gopanic((interface__0)sa);
    }
  }

  v5 = f;
  array = f->Fields.array;
  for ( i = f->Fields.len; i > 0; --i )
  {
    v8 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, net_http_http2requestParam *, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8F0AC)(
      v8,
      &rp,
      &hf);
    if ( !hf.Name.len || *hf.Name.str != 58 )
    {
      len = 0;
      str = nullptr;
      goto LABEL_xB618;
    }

    if ( !rp.method.len )
    {
      runtime_panicSliceB();
    }

    if ( rp.method.len == 7 )
    {
      v96 = array;
      ky.method.str = (uint8 *)6;
      runtime_memequal();
      if ( LOBYTE(ky.method.len) )
      {
        len = rp.scheme.len;
        str = rp.scheme.str;
        v5 = f;
        goto LABEL_xB618;
      }

      v5 = f;
      array = v96;
    }

    ++array;
  }

  len = 0;
  str = nullptr;

LABEL_xB618:
  v79 = len;
  v85 = str;
  v11 = v5->Fields.array;
  for ( j = v5->Fields.len; j > 0; --j )
  {
    v13 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, net_http_http2requestParam *, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8F0AC)(
      v13,
      &rp,
      &hf);
    if ( !hf.Name.len || *hf.Name.str != 58 )
    {
      v14 = 0;
      v15 = nullptr;
      goto LABEL_xB714;
    }

    if ( !rp.method.len )
    {
      runtime_panicSliceB();
    }

    if ( rp.method.len == 7 )
    {
      v96 = v11;
      ky.method.str = (uint8 *)6;
      runtime_memequal();
      if ( LOBYTE(ky.method.len) )
      {
        v14 = rp.scheme.len;
        v15 = rp.scheme.str;
        v5 = f;
        len = v79;
        goto LABEL_xB714;
      }

      v5 = f;
      len = v79;
      v11 = v96;
    }

    ++v11;
  }

  v14 = 0;
  v15 = nullptr;

LABEL_xB714:
  v78 = v14;
  v84 = v15;
  v16 = v5->Fields.array;
  for ( k = v5->Fields.len; k > 0; --k )
  {
    v18 = v15;
    v19 = v14;
    v20 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, net_http_http2requestParam *, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8F0AC)(
      v20,
      &rp,
      &hf);
    if ( !hf.Name.len || *hf.Name.str != 58 )
    {
      v14 = v19;
      v15 = v18;
      v21 = 0;
      v22 = nullptr;
      goto LABEL_xB838;
    }

    if ( !rp.method.len )
    {
      runtime_panicSliceB();
    }

    if ( rp.method.len == 10 )
    {
      v96 = v16;
      ky.method.str = (uint8 *)9;
      runtime_memequal();
      if ( LOBYTE(ky.method.len) )
      {
        v14 = v78;
        v15 = v84;
        v21 = rp.scheme.len;
        v22 = rp.scheme.str;
        v5 = f;
        len = v79;
        goto LABEL_xB838;
      }

      v5 = f;
      len = v79;
      v16 = v96;
      v18 = v84;
      v19 = v78;
    }

    ++v16;
    v14 = v19;
    v15 = v18;
  }

  v21 = 0;
  v22 = nullptr;

LABEL_xB838:
  v77 = v21;
  v83 = v22;
  v23 = v5->Fields.array;
  for ( m = v5->Fields.len; m > 0; --m )
  {
    v25 = v15;
    v26 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, net_http_http2requestParam *, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8F0AC)(
      v26,
      &rp,
      &hf);
    if ( !hf.Name.len || *hf.Name.str != 58 )
    {
      v14 = v78;
      v27 = 0;
      v28 = nullptr;
      goto LABEL_xB964;
    }

    if ( !rp.method.len )
    {
      runtime_panicSliceB();
    }

    if ( rp.method.len == 5 )
    {
      v96 = v23;
      ky.method.str = (uint8 *)4;
      runtime_memequal();
      if ( LOBYTE(ky.method.len) )
      {
        v14 = v78;
        len = v79;
        v21 = v77;
        v22 = v83;
        v27 = rp.scheme.len;
        v28 = rp.scheme.str;
        goto LABEL_xB964;
      }

      len = v79;
      v21 = v77;
      v22 = v83;
      v23 = v96;
      v25 = v84;
    }

    ++v23;
    v14 = v78;
    v15 = v25;
  }

  v27 = 0;
  v28 = nullptr;

LABEL_xB964:
  v29 = v14;
  ((void (__fastcall *)(_DWORD, net_http_http2requestParam *))loc_8ECAC)(0, &rp);
  rp.method.str = v85;
  rp.method.len = len;
  rp.scheme.str = v31;
  rp.scheme.len = v29;
  rp.authority.str = v22;
  rp.authority.len = v21;
  rp.path.str = v28;
  rp.path.len = v27;
  if ( len == 7 )
  {
    ky.method.str = (uint8 *)7;
    runtime_memequal();
    v30 = f;
    len_low = LOBYTE(ky.method.len);
  }
  else
  {
    len_low = 0;
  }

  if ( len_low )
  {
    if ( rp.path.len || rp.scheme.len || !rp.authority.len )
    {
      v92.StreamID = v30->http2HeadersFrame->http2FrameHeader.StreamID;
      v92.Code = 1;
      v92.Cause.tab = nullptr;
      v92.Cause.data = nullptr;
      v33 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v92);
      s_4.str = (uint8 *)"bad_connect";
      s_4.len = 11;
      ky_4.tab = (internal_abi_ITab *)"`]-";
      ky_4.data = v33;
      result._r0 = nullptr;
      result._r1 = nullptr;
      result._r2 = net_http__ptr_http2serverConn_countError(sc, s_4, ky_4);
      return result;
    }
  }

  else if ( !rp.method.len
         || !rp.path.len
         || (rp.scheme.len != 5
          || *rp.scheme.str != 104
          || rp.scheme.str[1] != 116
          || rp.scheme.str[2] != 116
          || rp.scheme.str[3] != 112
          || rp.scheme.str[4] != 115)
         && (rp.scheme.len != 4
          || *rp.scheme.str != 104
          || rp.scheme.str[1] != 116
          || rp.scheme.str[2] != 116
          || rp.scheme.str[3] != 112) )
  {
    v92.StreamID = v30->http2HeadersFrame->http2FrameHeader.StreamID;
    v92.Code = 1;
    v92.Cause.tab = nullptr;
    v92.Cause.data = nullptr;
    v37 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v92);
    s_4a.str = (uint8 *)"bad_path_method";
    s_4a.len = 15;
    ky_4a.tab = (internal_abi_ITab *)"`]-";
    ky_4a.data = v37;
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = net_http__ptr_http2serverConn_countError(sc, s_4a, ky_4a);
    return result;
  }

  rp.header = (net_http_Header_0)runtime_makemap_small();
  v34 = f->Fields.array;
  v35 = f->Fields.len;
  v36 = 0;
  while ( 1 )
  {
    if ( v36 >= v35 )
    {
      v44 = nullptr;
      v43 = 0;
      goto LABEL_xBC7C;
    }

    v96 = v34;
    v38 = v35;
    v39 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, vendor_golang_org_x_net_http2_hpack_HeaderField *, _DWORD *))loc_8F0AC)(v39, &hf, v89);
    if ( !v89[1] || *(_BYTE *)v89[0] != 58 )
    {
      break;
    }

    v34 = v96 + 1;
    v36 = v40 + 1;
    v35 = v38;
  }

  v41 = f->Fields.len;
  if ( v40 > v41 )
  {
    runtime_panicSliceB();
  }

  v42 = ((int)(v40 - f->Fields.cap) >> 31) & (20 * v40);
  v43 = v41 - v40;
  v44 = (vendor_golang_org_x_net_http2_hpack_HeaderField *)((char *)f->Fields.array + v42);

LABEL_xBC7C:
  while ( v43 > 0 )
  {
    v82 = v43;
    v96 = v44;
    ((void (*)(void))loc_8F0AC)();
    *(string *)&kya[4] = net_http__ptr_http2serverConn_canonicalHeader(sc, hf.Name);
    h = (runtime_hmap *)rp.header;
    v80 = hf.Value.len;
    v86 = hf.Value.str;
    *(string *)kya = net_textproto_CanonicalMIMEHeaderKey(*(string *)&kya[4]);
    ky.scheme.str = (uint8 *)runtime_mapassign_faststr(
                               (internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader,
                               h,
                               *(string *)kya);
    v45 = ky.scheme.str;
    v46 = *((_DWORD *)ky.scheme.str + 2);
    v47 = *((_DWORD *)ky.scheme.str + 1) + 1;
    v48 = *(string **)ky.scheme.str;
    if ( v46 < v47 )
    {
      v95 = ky.scheme.str;
      *(runtime_slice *)&ky.scheme.len = runtime_growslice(v48, v47, v46, 1, (internal_abi_Type *)&RTYPE_string);
      v50 = ky.authority.str;
      v49 = (string *)ky.scheme.len;
      v51 = (string **)v95;
      *((_DWORD *)v95 + 2) = ky.authority.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v28 = v49;
        *((_DWORD *)v28 + 1) = *v51;
      }

      *v51 = v49;
      v45 = (uint8 *)v51;
      v48 = v49;
      v47 = (unsigned int)v50;
    }

    *((_DWORD *)v45 + 1) = v47;
    v52 = v47 - 1;
    v48[v47 - 1].len = v80;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v53 = v86;
      *(_DWORD *)v28 = v86;
      *((_DWORD *)v28 + 1) = v48[v52].str;
    }
    else
    {
      v53 = v86;
    }

    v48[v52].str = v53;
    v44 = v96 + 1;
    v43 = v82 - 1;
  }

  if ( !rp.authority.len )
  {
    *(string *)&ky.method.len = net_textproto_MIMEHeader_Get(
                                  rp.header,
                                  (string)(*(unsigned int *)"ӊ0" | 0x400000000LL));
    rp.authority = *(string *)&ky.method.len;
  }

  ((void (*)(void))loc_8F08C)();
  v76 = net_http__ptr_http2serverConn_newWriterAndRequestNoBody(sc, st, ky);
  r0 = v76._r0;
  if ( v76._r2.tab )
  {
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = v76._r2;
  }
  else
  {
    r1 = v76._r1;
    if ( (f->http2HeadersFrame->http2FrameHeader.Flags & 1) == 0 )
    {
      req = v76._r1;
      kyb.str = (uint8 *)"Content-Length";
      kyb.len = 14;
      ky_8 = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)rp.header, kyb);
      if ( ky_8._r1 )
      {
        if ( !*((_DWORD *)ky_8._r0 + 1) )
        {
          runtime_panicIndex();
        }

        ky_8a = strconv_ParseUint(*(string *)*(_DWORD *)ky_8._r0, 10, 63);
        if ( ky_8a._r1.tab )
        {
          req->ContentLength = 0;
        }
        else
        {
          req->ContentLength = ky_8a._r0;
        }
      }
      else
      {
        req->ContentLength = -1;
      }

      p_net_http_http2dataBuffer = (net_http_http2dataBuffer *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2dataBuffer);
      v57 = req;
      ContentLength_high = HIDWORD(req->ContentLength);
      LODWORD(p_net_http_http2dataBuffer->expected) = req->ContentLength;
      HIDWORD(p_net_http_http2dataBuffer->expected) = ContentLength_high;
      tab = v57->Body.tab;
      data = v57->Body.data;
      if ( tab != (internal_abi_ITab *)go_itab__ptr_net_http_http2requestBody_comma_io_ReadCloser )
      {
        runtime_panicdottypeI(tab, &RTYPE__ptr_net_http_http2requestBody, (internal_abi_Type *)&RTYPE_io_ReadCloser);
      }

      v94 = v57->Body.data;
      v93 = p_net_http_http2dataBuffer;
      p_net_http_http2pipe = (net_http_http2pipe *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2pipe);
      p_net_http_http2pipe->b.tab = go_itab__ptr_net_http_http2dataBuffer_comma_net_http_http2pipeBuffer;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v62 = v93;
        *(_DWORD *)v28 = v93;
      }
      else
      {
        v62 = v93;
      }

      p_net_http_http2pipe->b.data = v62;
      v63 = v94;
      v64 = *v94;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v28 = p_net_http_http2pipe;
        *((_DWORD *)v28 + 1) = *((_DWORD *)v63 + 6);
      }

      *((_DWORD *)v63 + 6) = p_net_http_http2pipe;
      r1 = req;
      r0 = v76._r0;
    }

    result._r0 = r0;
    result._r1 = r1;
    result._r2 = 0;
  }

  return result;
}
