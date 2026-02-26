// net/http.serveContent
// local variable allocation has failed, the output may be wrong!
void __gostk net_http_serveContent(
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r,
        string name,
        time_Time modtime,
        func_int64_comma_error sizeFunc,
        io_ReadSeeker_0 content)
{
  _DWORD *v6; // r8
  int v7; // r10
  int v8; // r1
  __int32 j; // r2
  __int32 v10; // r1
  uint8 *v11; // r0
  unsigned int v12; // r1
  unsigned int v13; // r0
  uint8 *v14; // r2
  internal_abi_ITab *v15; // r0
  signed __int32 v16; // r3
  signed __int32 cap; // r4
  internal_abi_ITab *v18; // r2
  net_http_httpRange *array; // r1
  void *v20; // r0
  void *v21; // r2
  net_http_httpRange *v22; // r5
  int v23; // r6
  __int64 v24; // kr08_8
  _1_string *p__1_string; // r0
  uint8 *v26; // r1
  _DWORD *v27; // r0
  string *v28; // r1
  unsigned int length; // r12
  unsigned int length_high; // lr
  int v31; // r1
  uint8 *v32; // r3
  void *v33; // r4
  char v34; // r5
  io_PipeWriter *p_io_PipeWriter; // r1
  chan__slice_uint8 *v36; // r0
  chan_int *v37; // r2
  chan_struct_ *v38; // r3
  string v39; // kr10_8
  mime_multipart_Writer *p_mime_multipart_Writer; // r0
  io_PipeWriter *v41; // r1
  uint8 *v42; // r2
  string v43; // kr18_8
  _1_string *v44; // r0
  uint8 *v45; // r1
  _DWORD *v46; // r0
  string *v47; // r2
  char *v48; // r0
  net_http_httpRange *v49; // r2
  mime_multipart_Writer *v50; // r3
  uint8 *v51; // r4
  io_PipeWriter *v52; // r5
  void *v53; // r6
  string v54; // kr28_8
  _1_string *v55; // r0
  uint8 *v56; // r1
  _DWORD *v57; // r0
  string *v58; // r2
  string v59; // kr30_8
  _DWORD *v60; // r0
  string *v61; // r2
  _BOOL4 v62; // r0
  string v63; // kr40_8
  _1_string *v64; // r0
  uint8 *v65; // r1
  _DWORD *v66; // r0
  string *v67; // r1
  uint8 *v68; // r0
  internal_abi_ITab *v69; // r0
  int v70; // r4
  __int32 v71; // r0
  uint8 *v72; // r1
  __int32 len; // r0
  uint8 *str; // r1
  _512_uint8 *p__512_uint8; // r0
  internal_abi_ITab *v76; // r1
  string v77; // kr50_8
  uint8 **v78; // r0
  uint8 *v79; // r2
  _DWORD *v80; // r0
  uint8 **v81; // r2
  _BYTE wa[12]; // [sp+4h] [bp-108h] OVERLAPPED
  string wb; // [sp+4h] [bp-108h]
  string wc; // [sp+4h] [bp-108h]
  _slice_net_http_httpRange wd; // [sp+4h] [bp-108h]
  string we; // [sp+4h] [bp-108h]
  string wf; // [sp+4h] [bp-108h]
  string wg; // [sp+4h] [bp-108h]
  string wh; // [sp+4h] [bp-108h]
  hash<string_comma__slice_string> *wi; // [sp+4h] [bp-108h]
  string wj; // [sp+4h] [bp-108h]
  _slice_uint8 wk; // [sp+4h] [bp-108h]
  string wl; // [sp+4h] [bp-108h]
  runtime_hmap *w_4b; // [sp+8h] [bp-104h]
  net_http_ResponseWriter_0 w_4; // [sp+8h] [bp-104h]
  string w_4c; // [sp+8h] [bp-104h]
  net_http_ResponseWriter_0 w_4a; // [sp+8h] [bp-104h]
  string w_4d; // [sp+8h] [bp-104h]
  uint8 **w_4e; // [sp+8h] [bp-104h]
  time_Time ky; // [sp+Ch] [bp-100h]
  string kyc; // [sp+Ch] [bp-100h]
  internal_abi_ITab *kyd; // [sp+Ch] [bp-100h]
  void *kye; // [sp+Ch] [bp-100h]
  _slice_interface__0 kyf; // [sp+Ch] [bp-100h]
  string kya; // [sp+Ch] [bp-100h]
  string kyg; // [sp+Ch] [bp-100h]
  void *kyh; // [sp+Ch] [bp-100h]
  void *kyi; // [sp+Ch] [bp-100h]
  void *kyj; // [sp+Ch] [bp-100h]
  _slice_interface__0 kyk; // [sp+Ch] [bp-100h]
  string kyl; // [sp+Ch] [bp-100h]
  _slice_uint8 kym; // [sp+Ch] [bp-100h]
  string kyb; // [sp+Ch] [bp-100h]
  string kyn; // [sp+Ch] [bp-100h]
  int ky_4; // [sp+10h] [bp-FCh]
  string ky_4a; // [sp+10h] [bp-FCh]
  retval_84FF0 v117; // [sp+14h] [bp-F8h]
  retval_267104 v118; // [sp+14h] [bp-F8h]
  string v119; // [sp+18h] [bp-F4h]
  unsigned int n; // [sp+1Ch] [bp-F0h]
  int tab; // [sp+20h] [bp-ECh] OVERLAPPED
  retval_265CDC tab_4; // [sp+24h] [bp-E8h]
  uint64 val; // [sp+44h] [bp-C8h]
  io_Reader_0 i; // [sp+4Ch] [bp-C0h]
  uint8 *dst; // [sp+54h] [bp-B8h]
  int dst_4; // [sp+58h] [bp-B4h]
  unsigned int v127; // [sp+68h] [bp-A4h]
  __int32 v128; // [sp+68h] [bp-A4h]
  int code; // [sp+6Ch] [bp-A0h]
  void *v130; // [sp+70h] [bp-9Ch]
  internal_abi_ITab *v131; // [sp+74h] [bp-98h]
  uint64 start; // [sp+78h] [bp-94h]
  mime_multipart_Writer *mw; // [sp+88h] [bp-84h]
  io_PipeWriter *s_4; // [sp+A4h] [bp-68h]
  runtime_hmap *v135; // [sp+A8h] [bp-64h]
  runtime_hmap *v136; // [sp+ACh] [bp-60h]
  runtime_hmap *h; // [sp+B0h] [bp-5Ch]
  runtime_hmap *v138; // [sp+B4h] [bp-58h]
  uint8 *contentType; // [sp+BCh] [bp-50h]
  uint8 *contentTypea; // [sp+BCh] [bp-50h]
  runtime_hmap *contentType_4a; // [sp+C0h] [bp-4Ch]
  runtime_hmap *contentType_4; // [sp+C0h] [bp-4Ch]
  chan_struct_ *p_chan_struct_; // [sp+C8h] [bp-44h]
  chan_int *p_chan_int; // [sp+CCh] [bp-40h]
  chan__slice_uint8 *p_chan__slice_uint8; // [sp+D0h] [bp-3Ch]
  string *v146; // [sp+D4h] [bp-38h]
  string *v147; // [sp+D4h] [bp-38h]
  string *v148; // [sp+D4h] [bp-38h]
  _1_string *v149; // [sp+D4h] [bp-38h]
  string *v150; // [sp+D4h] [bp-38h]
  uint8 **v151; // [sp+D4h] [bp-38h]
  string v152; // [sp+D8h] [bp-34h] BYREF
  io_PipeWriter *v153; // [sp+E0h] [bp-2Ch]
  _DWORD v154[6]; // [sp+E4h] [bp-28h] BYREF
  const internal_abi_Type *v155; // [sp+FCh] [bp-10h] BYREF
  void *v156; // [sp+100h] [bp-Ch]
  _slice_uint8 data; // [sp+104h] [bp-8h]

  v8 = *(_DWORD *)(v7 + 8);
  data.len = 0;
  ((void (*)(void))loc_8F0AC)();
  net_http_setLastModified(w, ky);
  ((void (*)(void))loc_8F0AC)();
  tab_4 = net_http_checkPreconditions(w, r, *(time_Time *)(&tab - 4));
  if ( tab_4.done )
  {
    return;
  }

  w_4b = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  kyc.str = (uint8 *)"Content-Type";
  kyc.len = 12;
  v117 = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, w_4b, kyc);
  if ( v117._r1 )
  {
    if ( *((_DWORD *)v117._r0 + 1) )
    {
      v10 = *(_DWORD *)(*(_DWORD *)v117._r0 + 4);
      v11 = **(uint8 ***)v117._r0;
    }
    else
    {
      v10 = 0;
      v11 = nullptr;
    }
  }
  else
  {
    for ( j = name.len - 1; j >= 0; --j )
    {
      if ( name.len <= (unsigned int)j )
      {
        runtime_panicIndex();
      }

      v70 = name.str[j];
      if ( v70 == 47 )
      {
        break;
      }

      if ( v70 == 46 )
      {
        v71 = name.len - j;
        v72 = &name.str[j & ((j - name.len) >> 31)];
        goto LABEL_x4418;
      }
    }

    v71 = 0;
    v72 = nullptr;

LABEL_x4418:
    kyl = mime_TypeByExtension((string)__PAIR64__(v71, (unsigned int)v72));
    len = kyl.len;
    str = kyl.str;
    if ( !kyl.len )
    {
      p__512_uint8 = (_512_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__512_uint8);
      data.array = (uint8 *)p__512_uint8;
      v76 = content.tab;
      if ( content.tab )
      {
        v76 = runtime_typeAssert(&net_http__typeAssert_12, content.tab->Type);
        p__512_uint8 = (_512_uint8 *)data.array;
      }

      kym.array = (uint8 *)p__512_uint8;
      *(_QWORD *)&kym.len = 2199023256064LL;
      n = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)content.data, (unsigned int)v76), kym, 512).n;
      if ( n > 512 )
      {
        runtime_panicSliceAlen();
      }

      wk.array = data.array;
      *(_QWORD *)&wk.len = n | 0x20000000000LL;
      v77 = net_http_DetectContentType(wk);
      ((void (__gostk *)(void *))content.tab[1].Inter)(content.data);
      if ( n )
      {
        kyn.str = (uint8 *)"seeker can't seek";
        kyn.len = 17;
        net_http_serveError(w, kyn, 500);
        return;
      }

      len = v77.len;
      str = v77.str;
    }

    v128 = len;
    contentTypea = str;
    v138 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
    wl.str = (uint8 *)"Content-Type";
    wl.len = 12;
    kyb = net_textproto_CanonicalMIMEHeaderKey(wl);
    w_4e = (uint8 **)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    v78 = w_4e;
    w_4e[1] = (uint8 *)v128;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v79 = contentTypea;
      *v6 = contentTypea;
    }
    else
    {
      v79 = contentTypea;
    }

    v151 = v78;
    *v78 = v79;
    v80 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, v138, kyb);
    v80[1] = 1;
    v80[2] = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v81 = v151;
      *v6 = v151;
      v6[1] = *v80;
    }
    else
    {
      v81 = v151;
    }

    *v80 = v81;
    v11 = contentTypea;
    v10 = v128;
  }

  contentType = v11;
  v127 = v10;
  (*sizeFunc)();
  v12 = *(_DWORD *)wa;
  if ( *(_DWORD *)&wa[8] )
  {
    *(_DWORD *)&wa[4] = (*(int (__gostk **)(int))(*(_DWORD *)&wa[8] + 12))(ky_4);
    net_http_serveError(w, *(string *)&wa[4], 500);
    return;
  }

  v13 = *(_DWORD *)&wa[4];
  if ( *(int *)&wa[4] < 0 )
  {
    kyg.str = (uint8 *)"negative content size computed";
    kyg.len = 30;
    net_http_serveError(w, kyg, 500);
    return;
  }

  val = *(_QWORD *)wa;
  v14 = (uint8 *)content.tab;
  if ( content.tab )
  {
    kyd = runtime_typeAssert(&net_http__typeAssert_13, content.tab->Type);
    v12 = val;
    v14 = (uint8 *)kyd;
    v13 = HIDWORD(val);
  }

  v152.str = v14;
  v118 = net_http_parseRange(tab_4.rangeHeader, __SPAIR64__(v13, v12));
  v15 = v118._r1.tab;
  if ( !v118._r1.tab )
  {
    v16 = v118._r0.len;
    cap = v118._r0.cap;
    v18 = (internal_abi_ITab *)val;
    array = v118._r0.array;
    v20 = (void *)HIDWORD(val);
    goto LABEL_x37A8;
  }

  v21 = v118._r1.data;
  if ( net_http_errNoOverlap.tab != v118._r1.tab )
  {
LABEL_x3924:
    w_4.tab = (internal_abi_ITab *)((int (__gostk *)(void *))v15->Fun[0])(v21);
    net_http_serveError(w, (string)w_4, 416);
    return;
  }

  if ( !runtime_ifaceeq(v118._r1.tab, v118._r1.data, net_http_errNoOverlap.data) )
  {
    v15 = v118._r1.tab;
    v21 = v118._r1.data;
    goto LABEL_x3924;
  }

  v20 = (void *)HIDWORD(val);
  v18 = (internal_abi_ITab *)val;
  if ( HIDWORD(val) != 0 || (_DWORD)val != 0 )
  {
    h = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
    v155 = nullptr;
    v156 = nullptr;
    kye = runtime_convT64(val);
    v155 = &RTYPE_int64;
    v156 = kye;
    wb.str = (uint8 *)"bytes */%d";
    wb.len = 10;
    kyf.array = (interface__0 *)&v155;
    *(_QWORD *)&kyf.len = 4294967297LL;
    v119 = fmt_Sprintf(wb, kyf);
    wc.str = (uint8 *)"Content-Range";
    wc.len = 13;
    kya = net_textproto_CanonicalMIMEHeaderKey(wc);
    p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    (*p__1_string)[0].len = v119.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v26 = v119.str;
      *v6 = v119.str;
    }
    else
    {
      v26 = v119.str;
    }

    v146 = (string *)p__1_string;
    (*p__1_string)[0].str = v26;
    v27 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, kya);
    v27[1] = 1;
    v27[2] = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v28 = v146;
      *v6 = v146;
      v6[1] = *v27;
    }
    else
    {
      v28 = v146;
    }

    *v27 = v28;
    v15 = v118._r1.tab;
    v21 = v118._r1.data;
    goto LABEL_x3924;
  }

  array = nullptr;
  v16 = 0;
  cap = 0;

LABEL_x37A8:
  v22 = array;
  v23 = v16;
  v24 = 0;
  while ( v16 > 0 )
  {
    length = array->length;
    length_high = HIDWORD(array->length);
    ++array;
    --v16;
    v24 += __PAIR64__(length_high, length);
  }

  if ( SHIDWORD(v24) > (int)v20 || HIDWORD(v24) == (_DWORD)v20 && (unsigned int)v24 > (unsigned int)v18 )
  {
    v23 = 0;
    v22 = nullptr;
    cap = 0;
  }

  dst_4 = v23;
  if ( v23 == 1 )
  {
    start = v22->start;
    v131 = (internal_abi_ITab *)v22->length;
    v130 = (void *)HIDWORD(v22->length);
    w_4a = (net_http_ResponseWriter_0)v22->start;
    ((void (__gostk *)(void *))content.tab[1].Inter)(content.data);
    if ( v118._r0.cap )
    {
      w_4a.tab = (internal_abi_ITab *)(*(int (__gostk **)(internal_abi_ITab *))(v118._r0.cap + 12))(v118._r1.tab);
      net_http_serveError(w, (string)w_4a, 416);
      return;
    }

    v136 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v154);
    kyh = runtime_convT64(start);
    v154[0] = &RTYPE_int64;
    v154[1] = kyh;
    kyi = runtime_convT64(start + __PAIR64__((unsigned int)v130, (unsigned int)v131) - 1);
    v154[2] = &RTYPE_int64;
    v154[3] = kyi;
    kyj = runtime_convT64(val);
    v154[4] = &RTYPE_int64;
    v154[5] = kyj;
    wf.str = (uint8 *)"bytes %d-%d/%d";
    wf.len = 14;
    kyk.array = (interface__0 *)v154;
    *(_QWORD *)&kyk.len = 12884901891LL;
    *(string *)&v118._r0.len = fmt_Sprintf(wf, kyk);
    wg.str = (uint8 *)"Content-Range";
    wg.len = 13;
    v54 = net_textproto_CanonicalMIMEHeaderKey(wg);
    v55 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    (*v55)[0].len = v118._r0.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v56 = (uint8 *)v118._r0.len;
      *(_DWORD *)v24 = v118._r0.len;
    }
    else
    {
      v56 = (uint8 *)v118._r0.len;
    }

    v148 = (string *)v55;
    (*v55)[0].str = v56;
    v57 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, v136, v54);
    v57[1] = 1;
    v57[2] = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v58 = v148;
      *(_DWORD *)v24 = v148;
      *(_DWORD *)(v24 + 4) = *v57;
    }
    else
    {
      v58 = v148;
    }

    *v57 = v58;
    v31 = 206;
    v20 = v130;
    v18 = v131;
    v32 = v152.str;
    v33 = content.data;
    v34 = 0;
  }

  else if ( v23 <= 1 )
  {
    v31 = 200;
    v32 = v152.str;
    v33 = content.data;
    v34 = 0;
  }
  else
  {
    wd.array = v22;
    *(_QWORD *)&wd.len = __PAIR64__(cap, v23);
    v118._r1 = (error_0)net_http_rangesMIMESize(
                          wd,
                          (string)__PAIR64__(v127, (unsigned int)contentType),
                          __SPAIR64__((unsigned int)v20, (unsigned int)v18));
    p_chan__slice_uint8 = (chan__slice_uint8 *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan__slice_uint8, 0);
    p_chan_int = (chan_int *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_int, 0);
    p_chan_struct_ = (chan_struct_ *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
    p_io_PipeWriter = (io_PipeWriter *)runtime_newobject((internal_abi_Type *)&RTYPE_io_PipeWriter);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      v36 = p_chan__slice_uint8;
      *(_DWORD *)v24 = p_chan__slice_uint8;
      v37 = p_chan_int;
      *(_DWORD *)(v24 + 4) = p_chan_int;
      v38 = p_chan_struct_;
      *(_DWORD *)(v24 + 8) = p_chan_struct_;
    }
    else
    {
      v36 = p_chan__slice_uint8;
      v37 = p_chan_int;
      v38 = p_chan_struct_;
    }

    s_4 = p_io_PipeWriter;
    p_io_PipeWriter->r.pipe.wrCh = v36;
    p_io_PipeWriter->r.pipe.rdCh = v37;
    p_io_PipeWriter->r.pipe.done = v38;
    v39 = mime_multipart_randomBoundary();
    p_mime_multipart_Writer = (mime_multipart_Writer *)runtime_newobject((internal_abi_Type *)&RTYPE_mime_multipart_Writer);
    p_mime_multipart_Writer->w.tab = "xW-";
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v41 = s_4;
      *(_DWORD *)v24 = s_4;
      v42 = v39.str;
      *(_DWORD *)(v24 + 4) = v39.str;
    }
    else
    {
      v41 = s_4;
      v42 = v39.str;
    }

    mw = p_mime_multipart_Writer;
    p_mime_multipart_Writer->w.data = v41;
    p_mime_multipart_Writer->boundary.len = v39.len;
    p_mime_multipart_Writer->boundary.str = v42;
    v135 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
    w_4c.str = (uint8 *)"multipart/byteranges; boundary=";
    w_4c.len = 31;
    *(string *)&v118._r0.len = runtime_concatstring2(nullptr, w_4c, mw->boundary);
    we.str = (uint8 *)"Content-Type";
    we.len = 12;
    v43 = net_textproto_CanonicalMIMEHeaderKey(we);
    v44 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    (*v44)[0].len = v118._r0.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v45 = (uint8 *)v118._r0.len;
      *(_DWORD *)v24 = v118._r0.len;
    }
    else
    {
      v45 = (uint8 *)v118._r0.len;
    }

    v147 = (string *)v44;
    (*v44)[0].str = v45;
    v46 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, v135, v43);
    v46[1] = 1;
    v46[2] = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v47 = v147;
      *(_DWORD *)v24 = v147;
      *(_DWORD *)(v24 + 4) = *v46;
    }
    else
    {
      v47 = v147;
    }

    *v46 = v47;
    v152.len = (__int32)net_http_serveContent_deferwrap1;
    v153 = s_4;
    data.len = (signed __int32)&v152.len;
    v48 = (char *)runtime_newobject((internal_abi_Type *)&stru_2EFC88);
    *(_DWORD *)v48 = net_http_serveContent_func1;
    *((_DWORD *)v48 + 2) = v23;
    *((_DWORD *)v48 + 3) = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier5();
      v49 = v22;
      *(_DWORD *)v24 = v22;
      v50 = mw;
      *(_DWORD *)(v24 + 4) = mw;
      v51 = contentType;
      *(_DWORD *)(v24 + 8) = contentType;
      v52 = s_4;
      *(_DWORD *)(v24 + 12) = s_4;
      v53 = content.data;
      *(_DWORD *)(v24 + 16) = content.data;
    }
    else
    {
      v49 = v22;
      v50 = mw;
      v51 = contentType;
      v52 = s_4;
      v53 = content.data;
    }

    *((_DWORD *)v48 + 1) = v49;
    *((_DWORD *)v48 + 4) = v50;
    *((_DWORD *)v48 + 6) = v127;
    *((_DWORD *)v48 + 5) = v51;
    *(_QWORD *)(v48 + 28) = val;
    *((_DWORD *)v48 + 9) = v52;
    *((_DWORD *)v48 + 10) = content.tab;
    *((_DWORD *)v48 + 11) = v53;
    runtime_newproc((runtime_funcval *)v48);
    v31 = 206;
    v20 = v118._r1.data;
    v18 = v118._r1.tab;
    v32 = (uint8 *)go_itab__ptr_io_PipeReader_comma_io_Reader;
    v33 = s_4;
    v34 = 1;
  }

  code = v31;
  i = (io_Reader_0)__PAIR64__((unsigned int)v20, (unsigned int)v18);
  dst = v32;
  contentType_4a = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  wh.str = (uint8 *)"Accept-Ranges";
  wh.len = 13;
  v59 = net_textproto_CanonicalMIMEHeaderKey(wh);
  v149 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*v149)[0].len = 5;
  (*v149)[0].str = (uint8 *)"bytes";
  v60 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, contentType_4a, v59);
  v60[1] = 1;
  v60[2] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v61 = (string *)v149;
    *(_DWORD *)w.data = v149;
    *((_DWORD *)w.data + 1) = *v60;
  }
  else
  {
    v61 = (string *)v149;
  }

  *v60 = v61;
  if ( dst_4 )
  {
    v62 = 1;
  }
  else
  {
    wi = (hash<string_comma__slice_string> *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
    w_4d.str = (uint8 *)"Content-Encoding";
    w_4d.len = 16;
    v62 = net_textproto_MIMEHeader_Get(wi, w_4d).len == 0;
  }

  if ( v62 )
  {
    contentType_4 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
    ky_4a = strconv_FormatInt(*(_QWORD *)&i, 10);
    wj.str = (uint8 *)"Content-Length";
    wj.len = 14;
    v63 = net_textproto_CanonicalMIMEHeaderKey(wj);
    v64 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    (*v64)[0].len = ky_4a.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v65 = ky_4a.str;
      *(_DWORD *)w.data = ky_4a.str;
    }
    else
    {
      v65 = ky_4a.str;
    }

    v150 = (string *)v64;
    (*v64)[0].str = v65;
    v66 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, contentType_4, v63);
    v66[1] = 1;
    v66[2] = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v67 = v150;
      *(_DWORD *)w.data = v150;
      *((_DWORD *)w.data + 1) = *v66;
    }
    else
    {
      v67 = v150;
    }

    *v66 = v67;
  }

  ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, code);
  if ( r->Method.len != 4 || (v68 = r->Method.str, *r->Method.str != 72) || v68[1] != 69 || v68[2] != 65 || v68[3] != 68 )
  {
    v69 = w.tab;
    if ( w.tab )
    {
      v69 = runtime_typeAssert(&net_http__typeAssert_14, w.tab->Type);
    }

    io_CopyN(
      __SPAIR64__((unsigned int)w.data, (unsigned int)v69),
      (io_Writer_0)__PAIR64__((unsigned int)v33, (unsigned int)dst),
      i,
      *(int64 *)&v118._r0.cap);
  }

  if ( (v34 & 1) != 0 )
  {
    (*(void (**)(void))data.len)();
  }
}
