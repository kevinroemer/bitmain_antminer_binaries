// net/http.(*chunkWriter).writeHeader
void __gostk net_http__ptr_chunkWriter_writeHeader(net_http_chunkWriter_1 *cw, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  net_http_Request_0 *req; // r1
  uint8 *str; // r2
  bool v6; // r2
  hash<string_comma__slice_string> *handlerHeader; // r5
  bool v8; // zf
  int v9; // r0
  runtime_hmap *v10; // r2
  char j; // r0
  int v12; // r2
  unsigned int v13; // r1
  int v14; // r3
  int v15; // r1
  int v16; // r0
  int v17; // r2
  char v18; // r3
  unsigned int v19; // r0
  unsigned int v20; // r3
  __int64 v21; // r0
  net_http_response_0 *v22; // r0
  _BOOL4 v23; // r2
  int status; // r2
  _BOOL4 v25; // r2
  signed __int32 len; // r3
  net_http_conn_0 *conn; // r11
  int v28; // r0
  net_http_response_0 *v29; // r1
  __int64 v30; // r0
  int v31; // r0
  int v32; // r2
  net_http_Request_0 *v33; // r2
  int ProtoMajor; // r6
  __int64 v35; // r0
  net_http_response_0 *v36; // r2
  net_http_Request_0 *v37; // r3
  internal_abi_Type **tab; // r4
  char *data; // r3
  int v40; // r11
  net_http_Request_0 *v41; // r3
  internal_abi_ITab *v42; // r4
  uint32 Hash; // r6
  int state_low; // r11
  char v45; // r2
  char v46; // r3
  uint32 sema; // r0
  unsigned int v48; // r1
  int v49; // r0
  int v50; // r3
  int v51; // r4
  internal_abi_ITab *v52; // r3
  signed __int32 cap; // r5
  internal_abi_ITab *v54; // r0
  void *v55; // r2
  int v56; // r2
  int v57; // r3
  string *array; // r5
  signed __int32 v59; // r6
  signed __int32 k; // r7
  int v61; // r11
  _BOOL4 v62; // r2
  int v63; // r3
  int v64; // r0
  unsigned int v65; // r3
  net_http_response_0 *v66; // r0
  net_http_Request_0 *v67; // r1
  uint8 *v68; // r4
  bool v69; // cc
  int v70; // r4
  int v71; // r2
  bool v72; // zf
  int v73; // r1
  net_http_chunkWriter_1 *v74; // r2
  int v75; // r1
  net_http_Request_0 *v76; // r1
  int v77; // r3
  _BOOL4 v78; // r1
  string v79; // r0
  _BOOL4 isProtocolSwitchHeader; // r1
  int v81; // r1
  net_http_Request_0 *v82; // r1
  int v83; // r2
  net_http_Request_0 *v84; // r1
  int v85; // r3
  bool v86; // r1
  bufio_Writer_0 *bufw; // r3
  bufio_Writer_0 *w; // r3
  _BYTE s[48]; // [sp+4h] [bp-128h]
  _slice_uint8 sa; // [sp+4h] [bp-128h]
  string sb; // [sp+4h] [bp-128h]
  bool s_4; // [sp+8h] [bp-124h]
  int s_4a; // [sp+8h] [bp-124h]
  int s_4b; // [sp+8h] [bp-124h]
  string s_4c; // [sp+8h] [bp-124h]
  string s_4d; // [sp+8h] [bp-124h]
  string it; // [sp+Ch] [bp-120h]
  string ita; // [sp+Ch] [bp-120h]
  string itb; // [sp+Ch] [bp-120h]
  string itc; // [sp+Ch] [bp-120h]
  string itd; // [sp+Ch] [bp-120h]
  string ite; // [sp+Ch] [bp-120h]
  string itf; // [sp+Ch] [bp-120h]
  string itg; // [sp+Ch] [bp-120h]
  runtime_hiter *ith; // [sp+Ch] [bp-120h]
  runtime_hiter *iti; // [sp+Ch] [bp-120h]
  string itj; // [sp+Ch] [bp-120h]
  string itk; // [sp+Ch] [bp-120h]
  unsigned __int8 i; // [sp+10h] [bp-11Ch]
  _slice_interface__0 ia; // [sp+10h] [bp-11Ch]
  int *i_4e; // [sp+14h] [bp-118h]
  __int64 **i_4; // [sp+14h] [bp-118h]
  _DWORD *i_4a; // [sp+14h] [bp-118h]
  __int64 **i_4b; // [sp+14h] [bp-118h]
  __int64 **i_4c; // [sp+14h] [bp-118h]
  string **i_4d; // [sp+14h] [bp-118h]
  bool trailersb; // [sp+38h] [bp-F4h]
  bool trailers; // [sp+38h] [bp-F4h]
  bool trailersa; // [sp+38h] [bp-F4h]
  bool tooBig; // [sp+39h] [bp-F3h]
  bool keepAlivesEnabled; // [sp+3Ah] [bp-F2h]
  bool isHEAD; // [sp+3Bh] [bp-F1h]
  bool haveType; // [sp+3Ch] [bp-F0h]
  bool hasCL; // [sp+3Dh] [bp-EFh]
  bool discard; // [sp+3Eh] [bp-EEh]
  signed __int32 v126; // [sp+40h] [bp-ECh]
  int v127; // [sp+44h] [bp-E8h]
  int code; // [sp+48h] [bp-E4h]
  int v129; // [sp+4Ch] [bp-E0h]
  int v130; // [sp+54h] [bp-D8h]
  int v131; // [sp+58h] [bp-D4h]
  unsigned int v132; // [sp+58h] [bp-D4h]
  string *v133; // [sp+5Ch] [bp-D0h]
  unsigned int val; // [sp+60h] [bp-CCh]
  net_http_response_0 *val_4; // [sp+64h] [bp-C8h]
  net_http_extraHeader setHeader; // [sp+68h] [bp-C4h] BYREF
  unsigned int v137; // [sp+98h] [bp-94h]
  net_http_Header_0 header; // [sp+9Ch] [bp-90h]
  map_string_bool_0 excludeHeader; // [sp+A0h] [bp-8Ch] BYREF
  void *v140; // [sp+A4h] [bp-88h]
  sync_Mutex *v141; // [sp+A8h] [bp-84h]
  _slice_uint8 b; // [sp+ACh] [bp-80h]
  sync_Mutex *m; // [sp+B8h] [bp-74h]
  int v144; // [sp+BCh] [bp-70h]
  void (__gostk *v145)(string); // [sp+C0h] [bp-6Ch]
  bool v146; // [sp+C4h] [bp-68h]
  hash<string_comma__slice_string> *v147; // [sp+C8h] [bp-64h]
  map_string_bool_0 *p_excludeHeader; // [sp+CCh] [bp-60h]
  _DWORD v149[4]; // [sp+D0h] [bp-5Ch] BYREF
  void (*fn)(string); // [sp+F4h] [bp-38h] BYREF
  net_http_response_0 *res; // [sp+F8h] [bp-34h]
  runtime_hiter v152; // [sp+FCh] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( !cw->wroteHeader )
  {
    cw->wroteHeader = 1;
    val_4 = cw->res;
    s_4 = net_http__ptr_Server_doKeepAlives(cw->res->conn->server);
    req = val_4->req;
    v6 = req->Method.len == 4
      && (str = req->Method.str, *req->Method.str == 72)
      && str[1] == 69
      && str[2] == 65
      && str[3] == 68;
    keepAlivesEnabled = s_4;
    isHEAD = v6;
    handlerHeader = cw->header;
    v8 = handlerHeader == nullptr;
    if ( !handlerHeader )
    {
      handlerHeader = val_4->handlerHeader;
    }

    header = handlerHeader;
    excludeHeader = nullptr;
    v145 = net_http__ptr_chunkWriter_writeHeader_func1;
    v146 = !v8;
    v147 = handlerHeader;
    p_excludeHeader = &excludeHeader;
    v9 = ((int (__fastcall *)(_DWORD, net_http_extraHeader *))loc_8ECA0)(0, &setHeader);
    ((void (__fastcall *)(int, runtime_hiter *, net_http_Header_0))loc_8ECA0)(v9, &v152, cw->header);
    runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, v10, &v152);
    for ( j = 0; ; j = trailersb )
    {
      trailers = j;
      if ( !v152.key )
      {
        break;
      }

      v12 = *((_DWORD *)v152.key + 1);
      v129 = v12;
      v13 = *(_DWORD *)v152.key;
      v137 = *(_DWORD *)v152.key;
      if ( v12 >= 8 )
      {
        runtime_memequal();
        v13 = v137;
        v12 = v129;
        v14 = s[12];
        j = trailers;
      }
      else
      {
        v14 = 0;
      }

      if ( v14 )
      {
        if ( !excludeHeader )
        {
          excludeHeader = (map_string_bool_0)runtime_makemap_small();
          v13 = v137;
          v12 = v129;
        }

        *(_BYTE *)runtime_mapassign_faststr(
                    (internal_abi_MapType *)&RTYPE_map_string_bool,
                    (runtime_hmap *)excludeHeader,
                    (string)__PAIR64__(v12, v13)) = 1;
        j = 1;
      }

      trailersb = j;
      runtime_mapiternext(&v152);
    }

    it.str = (uint8 *)"Trailer";
    it.len = 7;
    i_4e = (int *)runtime_mapaccess1_faststr(
                    (internal_abi_MapType *)&RTYPE_net_http_Header,
                    (runtime_hmap *)cw->header,
                    it);
    v15 = *i_4e;
    v144 = *i_4e;
    v16 = i_4e[1];
    v131 = v16;
    v17 = 0;
    v18 = trailers;
    while ( v17 < v16 )
    {
      v130 = v17;
      v19 = *(_DWORD *)(v15 + 8 * v17);
      v20 = *(_DWORD *)(v15 + 8 * v17 + 4);
      res = nullptr;
      fn = net_http__ptr_response_declareTrailer_fm;
      res = cw->res;
      net_http_foreachHeaderElement((string)__PAIR64__(v20, v19), &fn);
      v17 = v130 + 1;
      v16 = v131;
      v15 = v144;
      v18 = 1;
    }

    trailersa = v18;
    ita.str = (uint8 *)"Transfer-Encoding";
    ita.len = 17;
    i_4 = (__int64 **)runtime_mapaccess1_faststr(
                        (internal_abi_MapType *)&RTYPE_net_http_Header,
                        (runtime_hmap *)header,
                        ita);
    if ( i_4[1] )
    {
      v21 = **i_4;
    }
    else
    {
      v21 = 0;
    }

    v127 = HIDWORD(v21);
    val = v21;
    sync_atomic_LoadUint32();
    if ( s_4a )
    {
      if ( trailersa )
      {
        v22 = val_4;
        v23 = 0;
      }

      else if ( v127 )
      {
        v22 = val_4;
        v23 = 0;
      }
      else
      {
        v22 = val_4;
        status = val_4->status;
        if ( (unsigned int)(status - 100) > 99 )
        {
          if ( status == 204 || status == 304 )
          {
            v23 = 0;
          }
          else
          {
            itb.str = (uint8 *)"Content-Length";
            itb.len = 14;
            v23 = !runtime_mapaccess2_faststr(
                     (internal_abi_MapType *)&RTYPE_net_http_Header,
                     (runtime_hmap *)header,
                     itb)._r1;
            v22 = val_4;
          }
        }
        else
        {
          v23 = 0;
        }
      }
    }
    else
    {
      v22 = val_4;
      v23 = 0;
    }

    if ( v23 )
    {
      v25 = isHEAD;
      if ( isHEAD )
      {
        len = p.len;
        if ( !p.len )
        {
LABEL_x8FFD8:
          if ( v22->wants10KeepAlive && keepAlivesEnabled )
          {
            itc.str = (uint8 *)"Content-Length";
            itc.len = 14;
            i_4a = runtime_mapaccess1_faststr(
                     (internal_abi_MapType *)&RTYPE_net_http_Header,
                     (runtime_hmap *)header,
                     itc);
            if ( i_4a[1] )
            {
              v28 = *(_DWORD *)(*i_4a + 4);
            }
            else
            {
              v28 = 0;
            }

            if ( v28 )
            {
              itd.str = (uint8 *)"Connection";
              itd.len = 10;
              i_4b = (__int64 **)runtime_mapaccess1_faststr(
                                   (internal_abi_MapType *)&RTYPE_net_http_Header,
                                   (runtime_hmap *)header,
                                   itd);
              if ( i_4b[1] )
              {
                v30 = **i_4b;
              }
              else
              {
                HIDWORD(v30) = 0;
              }

              if ( HIDWORD(v30) == 10 )
              {
                runtime_memequal();
                v31 = i;
              }
              else
              {
                v31 = 0;
              }

              v29 = val_4;
              if ( v31 )
              {
                val_4->closeAfterReply = 0;
              }
            }
            else
            {
              v29 = val_4;
            }

            v22 = v29;
            v25 = isHEAD;
          }

          hasCL = HIDWORD(v22->contentLength) != -1 || LODWORD(v22->contentLength) != -1;
          if ( v22->wants10KeepAlive
            && (v25
             || HIDWORD(v22->contentLength) != -1
             || LODWORD(v22->contentLength) != -1
             || (v32 = v22->status, (unsigned int)(v32 - 100) <= 99)
             || v32 == 204
             || v32 == 304) )
          {
            ite.str = (uint8 *)"Connection";
            ite.len = 10;
            if ( !runtime_mapaccess2_faststr(
                    (internal_abi_MapType *)&RTYPE_net_http_Header,
                    (runtime_hmap *)header,
                    ite)._r1 )
            {
              setHeader.connection.str = (uint8 *)"keep-alive";
              setHeader.connection.len = 10;
            }
          }
          else
          {
            v33 = v22->req;
            ProtoMajor = v33->ProtoMajor;
            if ( ProtoMajor <= 1 && (ProtoMajor != 1 || v33->ProtoMinor <= 0) || v22->wantsClose )
            {
              v22->closeAfterReply = 1;
            }
          }

          itf.str = (uint8 *)"Connection";
          itf.len = 10;
          i_4c = (__int64 **)runtime_mapaccess1_faststr(
                               (internal_abi_MapType *)&RTYPE_net_http_Header,
                               (runtime_hmap *)header,
                               itf);
          if ( i_4c[1] )
          {
            v35 = **i_4c;
          }
          else
          {
            v35 = 0;
          }

          if ( HIDWORD(v35) == 5
            && *(_BYTE *)v35 == 99
            && *(_BYTE *)(v35 + 1) == 108
            && *(_BYTE *)(v35 + 2) == 111
            && *(_BYTE *)(v35 + 3) == 115
            && *(_BYTE *)(v35 + 4) == 101
            || !keepAlivesEnabled )
          {
            v36 = val_4;
            val_4->closeAfterReply = 1;
          }
          else
          {
            v36 = val_4;
          }

          v37 = v36->req;
          tab = (internal_abi_Type **)v37->Body.tab;
          if ( tab == go_itab__ptr_net_http_expectContinueReader_comma_io_ReadCloser )
          {
            data = (char *)v37->Body.data;
          }
          else
          {
            data = nullptr;
          }

          if ( tab == go_itab__ptr_net_http_expectContinueReader_comma_io_ReadCloser )
          {
            v40 = *data;
            sync_atomic_LoadUint32();
            if ( !s_4b )
            {
              val_4->closeAfterReply = 1;
            }

            v36 = val_4;
          }

          v41 = v36->req;
          if ( HIDWORD(v41->ContentLength) == 0 && LODWORD(v41->ContentLength) == 0
            || v36->closeAfterReply
            || v36->fullDuplex )
          {
LABEL_x90698:
            v57 = v36->status;
            code = v57;
            v132 = v57 - 100;
            if ( (unsigned int)(v57 - 100) <= 99 || v57 == 204 || v57 == 304 )
            {
              if ( v57 == 304 )
              {
                array = net_http_suppressedHeaders304.array;
                v59 = net_http_suppressedHeaders304.len;
              }
              else
              {
                array = net_http_suppressedHeadersNoBody.array;
                v59 = net_http_suppressedHeadersNoBody.len;
              }

              v126 = v59;
              v133 = array;
              for ( k = 0; v59 > k; ++k )
              {
                ((void (__gostk *)(uint8 *, __int32))v145)(array[k].str, array[k].len);
                array = v133;
                v59 = v126;
              }
            }
            else
            {
              itg.str = (uint8 *)"Content-Type";
              itg.len = 12;
              haveType = runtime_mapaccess2_faststr(
                           (internal_abi_MapType *)&RTYPE_net_http_Header,
                           (runtime_hmap *)header,
                           itg)._r1;
              s_4c.str = (uint8 *)"Content-Encoding";
              s_4c.len = 16;
              if ( !net_textproto_MIMEHeader_Get(header, s_4c).len && !haveType && !v127 )
              {
                if ( p.len )
                {
                  setHeader.contentType = net_http_DetectContentType(p);
                }
              }
            }

            *(retval_84FF0 *)&s[16] = runtime_mapaccess2_faststr(
                                        (internal_abi_MapType *)&RTYPE_net_http_Header,
                                        (runtime_hmap *)header,
                                        (string)(*(unsigned int *)"\x1F\x8B0" | 0x400000000LL));
            if ( !s[20] )
            {
              b.len = (signed __int32)cw->res;
              v61 = *(char *)b.len;
              *(time_Time *)s = time_Now();
              b.array = (uint8 *)(b.len + 100);
              ((void (*)(void))loc_8F0AC)();
              *(_QWORD *)s = (unsigned int)b.array;
              *(_DWORD *)&s[8] = 29;
              ((void (*)(void))loc_8F0AC)();
              *(_slice_uint8 *)&s[32] = net_http_appendTime(*(_slice_uint8 *)s, *(time_Time *)&s[12]);
              setHeader.date = *(_slice_uint8 *)&s[32];
            }

            v62 = hasCL;
            if ( hasCL )
            {
              v63 = v127;
              if ( v127 )
              {
                if ( v127 == 8 )
                {
                  runtime_memequal();
                  v64 = s[12] ^ 1;
                  v62 = hasCL;
                  v63 = 8;
                }
                else
                {
                  v64 = 1;
                }
              }
              else
              {
                v64 = 0;
              }
            }
            else
            {
              v63 = v127;
              v64 = 0;
            }

            if ( v64 )
            {
              ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v149);
              ith = (runtime_hiter *)runtime_convTstring((string)__PAIR64__(v65, val));
              v149[0] = &RTYPE_string;
              v149[1] = ith;
              iti = (runtime_hiter *)runtime_convT64(val_4->contentLength);
              v149[2] = &RTYPE_int64;
              v149[3] = iti;
              s_4d.str = (uint8 *)"http: WriteHeader called with both Transfer-Encoding of %q and a Content-Length of %d";
              s_4d.len = 85;
              ia.array = (interface__0 *)v149;
              *(_QWORD *)&ia.len = 8589934594LL;
              net_http__ptr_Server_logf(val_4->conn->server, s_4d, ia);
              ((void (__gostk *)(const char *, int))v145)("Content-Length", 14);
              v63 = v127;
              v62 = 0;
            }

            v66 = val_4;
            v67 = val_4->req;
            if ( v67->Method.len == 4 )
            {
              v68 = v67->Method.str;
              if ( *v67->Method.str == 72 )
              {
                if ( v68[1] == 69 )
                {
                  if ( v68[2] == 65 )
                  {
                    if ( v68[3] == 68 )
                    {
                      goto LABEL_x90BE0;
                    }

                    v69 = v132 > 99;
                  }
                  else
                  {
                    v69 = v132 > 99;
                  }
                }
                else
                {
                  v69 = v132 > 99;
                }
              }
              else
              {
                v69 = v132 > 99;
              }
            }
            else
            {
              v69 = v132 > 99;
            }

            if ( v69 )
            {
              v70 = code;
              if ( code != 204 && code != 304 && !v62 )
              {
                v71 = v67->ProtoMajor;
                if ( v71 <= 1 )
                {
                  if ( v71 != 1 || v67->ProtoMinor <= 0 )
                  {
                    val_4->closeAfterReply = 1;
                    ((void (__gostk *)(const char *, int))v145)("Transfer-Encoding", 17);
                    v66 = val_4;
                    v74 = cw;
                    v70 = code;
                    goto LABEL_x90C08;
                  }

                  v72 = v63 == 0;
                }
                else
                {
                  v72 = v63 == 0;
                }

                if ( v72 )
                {
                  v73 = 0;
                }

                else if ( v63 == 8 )
                {
                  runtime_memequal();
                  v63 = v127;
                  v70 = code;
                  v73 = s[12];
                  v66 = val_4;
                }
                else
                {
                  v73 = 0;
                }

                if ( !v73 )
                {
                  v74 = cw;
                  cw->chunking = 1;
                  setHeader.transferEncoding.str = (uint8 *)"chunked";
                  setHeader.transferEncoding.len = 7;
                  if ( !v63 )
                  {
                    goto LABEL_x90C08;
                  }

                  if ( v63 == 7 )
                  {
                    runtime_memequal();
                    v74 = cw;
                    v70 = code;
                    v75 = s[12];
                    v66 = val_4;
                  }
                  else
                  {
                    v75 = 0;
                  }

                  if ( !v75 )
                  {
                    goto LABEL_x90C08;
                  }

                  goto LABEL_x90BE0;
                }

                cw->chunking = 0;
                v66->closeAfterReply = 1;
                ((void (__gostk *)(const char *, int))v145)("Transfer-Encoding", 17);
                v66 = val_4;
                v74 = cw;
                v70 = code;

LABEL_x90C08:
                if ( v74->chunking )
                {
                  ((void (__gostk *)(const char *, int))v145)("Content-Length", 14);
                  v66 = val_4;
                  v74 = cw;
                  v70 = code;
                }

                v76 = v66->req;
                v77 = v76->ProtoMajor;
                if ( v77 > 1 || v77 == 1 && v76->ProtoMinor >= 0 )
                {
                  if ( v66->closeAfterReply )
                  {
                    if ( keepAlivesEnabled )
                    {
                      itj.str = (uint8 *)"Connection";
                      itj.len = 10;
                      i_4d = (string **)runtime_mapaccess1_faststr(
                                          (internal_abi_MapType *)&RTYPE_net_http_Header,
                                          (runtime_hmap *)v74->header,
                                          itj);
                      if ( i_4d[1] )
                      {
                        v79 = **i_4d;
                      }
                      else
                      {
                        v79 = 0;
                      }

                      itk.str = (uint8 *)"close";
                      itk.len = 5;
                      v70 = code;
                      v78 = !net_http_hasToken(v79, itk);
                      v66 = val_4;
                    }
                    else
                    {
                      v78 = 1;
                    }
                  }
                  else
                  {
                    v78 = 0;
                  }

                  if ( v78 )
                  {
                    if ( v66->status == 101 )
                    {
                      v70 = code;
                      isProtocolSwitchHeader = net_http_isProtocolSwitchHeader(header);
                      v66 = val_4;
                    }
                    else
                    {
                      isProtocolSwitchHeader = 0;
                    }

                    v81 = !isProtocolSwitchHeader;
                  }
                  else
                  {
                    v81 = 0;
                  }

                  if ( v81 )
                  {
                    ((void (__gostk *)(const char *, int))v145)("Connection", 10);
                    v66 = val_4;
                    v82 = val_4->req;
                    v83 = v82->ProtoMajor;
                    if ( v83 > 1 || v83 == 1 && v82->ProtoMinor > 0 )
                    {
                      setHeader.connection.str = (uint8 *)"close";
                      setHeader.connection.len = 5;
                    }

                    v70 = code;
                  }

                  v84 = v66->req;
                  v85 = v84->ProtoMajor;
                  v86 = v85 > 1 || v85 == 1 && v84->ProtoMinor > 0;
                  *(_DWORD *)&s[12] = v66->statusBuf;
                  *(_QWORD *)&s[16] = 12884901891LL;
                  net_http_writeStatusLine(v66->conn->bufw, v86, v70, *(_slice_uint8 *)&s[12]);
                  *(_DWORD *)&s[4] = &go_itab__ptr_bufio_Writer_comma_io_Writer;
                  *(_DWORD *)&s[8] = val_4->conn->bufw;
                  *(error_0 *)&s[20] = net_http_Header_writeSubset(
                                         cw->header,
                                         *(io_Writer_0 *)&s[4],
                                         excludeHeader,
                                         nullptr);
                  bufw = val_4->conn->bufw;
                  ((void (*)(void))loc_8F074)();
                  net_http_extraHeader_Write(*(net_http_extraHeader *)s, w);
                  bufio__ptr_Writer_Write(val_4->conn->bufw, net_http_crlf);
                }

                return;
              }
            }

LABEL_x90BE0:
            ((void (__gostk *)(const char *, int))v145)("Transfer-Encoding", 17);
            v66 = val_4;
            v74 = cw;
            v70 = code;
            goto LABEL_x90C08;
          }

          v42 = v41->Body.tab;
          if ( v42 )
          {
            Hash = v42->Hash;
            if ( Hash == 1146754605 )
            {
              if ( v42 == (internal_abi_ITab *)go_itab__ptr_net_http_body_comma_io_ReadCloser )
              {
                v141 = (sync_Mutex *)v41->Body.data;
                state_low = SLOBYTE(v141->state);
                m = v141 + 3;
                sync__ptr_Mutex_Lock(v141 + 3);
                if ( BYTE1(v141[4].state) )
                {
                  if ( !LOBYTE(v141[4].state) )
                  {
                    val_4->closeAfterReply = 1;
                  }

                  v45 = 0;
                  v46 = 0;
                }
                else
                {
                  if ( (RTYPE **)v141->state == go_itab__ptr_io_LimitedReader_comma_io_Reader )
                  {
                    sema = v141->sema;
                    v48 = *(_DWORD *)(sema + 8);
                    v49 = *(_DWORD *)(sema + 12);
                  }
                  else
                  {
                    v49 = -1;
                    v48 = -1;
                  }

                  if ( v49 == 0 && v48 >= 262144 || v49 > 0 )
                  {
                    v45 = 0;
                    v46 = 1;
                  }
                  else
                  {
                    v45 = 1;
                    v46 = 0;
                  }
                }

                tooBig = v46;
                discard = v45;
                sync__ptr_Mutex_Unlock(m);
                v36 = val_4;
                v50 = discard;
                v51 = tooBig;

LABEL_x904D4:
                if ( !v50 )
                {
                  goto LABEL_x90650;
                }

                v52 = v36->reqBody.tab;
                cap = (signed __int32)v36->reqBody.data;
                if ( v52 )
                {
                  b.cap = (signed __int32)v36->reqBody.data;
                  v52 = runtime_typeAssert(&net_http__typeAssert_62, v52->Type);
                  cap = b.cap;
                }

                *(error_0 *)&s[32] = io_CopyN(
                                       *(_QWORD *)&io_Discard,
                                       (io_Writer_0)__PAIR64__(cap, (unsigned int)v52),
                                       (io_Reader_0)262145LL,
                                       *(int64 *)&s[24]);
                v54 = *(internal_abi_ITab **)&s[32];
                if ( *(_DWORD *)&s[32] )
                {
                  v55 = *(void **)&s[36];
                  if ( net_http_ErrBodyReadAfterClose.tab == *(internal_abi_ITab **)&s[32] )
                  {
                    v140 = *(void **)&s[36];
                    if ( runtime_ifaceeq(
                           *(internal_abi_ITab **)&s[32],
                           *(void **)&s[36],
                           net_http_ErrBodyReadAfterClose.data) )
                    {
                      v56 = (unsigned __int8)v51;

LABEL_x90640:
                      v51 = v56;
                      v36 = val_4;

LABEL_x90650:
                      if ( v51 )
                      {
                        net_http__ptr_response_requestTooLarge(v36);
                        sb.str = (uint8 *)"Connection";
                        sb.len = 10;
                        v145(sb);
                        setHeader.connection.str = (uint8 *)"close";
                        setHeader.connection.len = 5;
                        v36 = val_4;
                      }

                      goto LABEL_x90698;
                    }

                    v54 = *(internal_abi_ITab **)&s[32];
                    v55 = v140;
                  }

                  if ( io_EOF.tab == v54 && runtime_ifaceeq(v54, v55, io_EOF.data) )
                  {
                    if ( ((int (__gostk *)(void *))val_4->reqBody.tab->Fun[0])(val_4->reqBody.data) )
                    {
                      val_4->closeAfterReply = 1;
                    }

                    v56 = (unsigned __int8)v51;
                  }
                  else
                  {
                    val_4->closeAfterReply = 1;
                    v56 = (unsigned __int8)v51;
                  }

                  goto LABEL_x90640;
                }

                v56 = 1;
                goto LABEL_x90640;
              }
            }

            else if ( Hash == -552094524
                   && v42 == (internal_abi_ITab *)go_itab__ptr_net_http_expectContinueReader_comma_io_ReadCloser )
            {
              v50 = 0;
              v51 = 0;
              goto LABEL_x904D4;
            }
          }

          v50 = 1;
          v51 = 0;
          goto LABEL_x904D4;
        }
      }
      else
      {
        len = p.len;
      }

      v22->contentLength = len;
      conn = cw->res->conn;
      *(_QWORD *)&sa.array = (unsigned int)cw->res->clenBuf;
      sa.cap = 10;
      *(_slice_uint8 *)&s[24] = strconv_AppendInt(sa, len, 10);
      setHeader.contentLength = *(_slice_uint8 *)&s[24];
      v22 = val_4;
      v25 = isHEAD;
      goto LABEL_x8FFD8;
    }

    v25 = isHEAD;
    goto LABEL_x8FFD8;
  }
}
