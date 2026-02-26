// net/http.(*http2responseWriterState).writeChunk
// local variable allocation has failed, the output may be wrong!
retval_27E524 __gostk net_http__ptr_http2responseWriterState_writeChunk(
        net_http_http2responseWriterState_0 *rws,
        _slice_uint8 p)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2responseWriterState_0 *v5; // r0
  net_http_Request_0 *req; // r1
  uint8 *str; // r1
  _BOOL4 v8; // r1
  __int32 v9; // r0
  uint8 *v10; // r1
  net_http_http2responseWriterState_0 *v11; // r1
  uint8 *v12; // r4
  __int32 len; // r0
  int status; // r2
  net_http_http2responseWriterState_0 *v15; // r0
  string v16; // r2
  int v17; // r1
  string v18; // kr00_8
  int v19; // r0
  string *v20; // r1
  string *v21; // r0
  int v22; // r2
  signed __int32 v23; // r1
  string *array; // r2
  signed __int32 v25; // r3
  signed __int32 v26; // r4
  _BOOL4 v27; // r2
  bool v28; // zf
  net_http_http2writeResHeaders *p_net_http_http2writeResHeaders; // r0
  net_http_http2responseWriterState_0 *v30; // r1
  net_http_Header_0 handlerHeader; // r3
  signed __int32 cap; // r3
  string *v33; // r4
  unsigned int v34; // r0
  unsigned int v35; // r3
  char v36; // r2
  net_http_http2writeResHeaders *v37; // r0
  net_http_http2responseWriterState_0 *v38; // r1
  net_http_Header_0 v39; // r3
  uint8 *v40; // r2
  uint8 *v41; // r4
  uint8 *v42; // r5
  string ha; // [sp+4h] [bp-88h]
  _BYTE h[28]; // [sp+4h] [bp-88h]
  string h_4; // [sp+8h] [bp-84h]
  string h_4a; // [sp+8h] [bp-84h]
  string h_4b; // [sp+8h] [bp-84h]
  _BYTE ky[12]; // [sp+Ch] [bp-80h]
  string kya; // [sp+Ch] [bp-80h]
  string kyb; // [sp+Ch] [bp-80h]
  string kyc; // [sp+Ch] [bp-80h]
  _slice_uint8 kyd; // [sp+Ch] [bp-80h]
  string kye; // [sp+Ch] [bp-80h]
  const char *kyf; // [sp+Ch] [bp-80h]
  string ky_4a; // [sp+10h] [bp-7Ch]
  string ky_4b; // [sp+10h] [bp-7Ch] OVERLAPPED
  error_0 ky_4; // [sp+10h] [bp-7Ch]
  retval_AA784 ky_8; // [sp+14h] [bp-78h]
  string **ky_8a; // [sp+14h] [bp-78h]
  error_0 layout_4; // [sp+1Ch] [bp-70h]
  bool isHeadResp; // [sp+29h] [bp-63h]
  bool hasContentType; // [sp+2Ah] [bp-62h]
  bool v63; // [sp+2Bh] [bp-61h]
  __int32 v64; // [sp+34h] [bp-58h]
  __int32 v65; // [sp+38h] [bp-54h]
  __int32 v66; // [sp+38h] [bp-54h]
  __int32 v67; // [sp+38h] [bp-54h]
  int v68; // [sp+3Ch] [bp-50h]
  string *v69; // [sp+40h] [bp-4Ch]
  signed __int32 v70; // [sp+40h] [bp-4Ch]
  uint8 *v71; // [sp+44h] [bp-48h]
  _QWORD v72[2]; // [sp+48h] [bp-44h] BYREF
  int v73; // [sp+58h] [bp-34h]
  runtime_hmap *snapHeader; // [sp+5Ch] [bp-30h]
  uint8 *v75; // [sp+60h] [bp-2Ch]
  uint8 *v76; // [sp+64h] [bp-28h]
  string s; // [sp+68h] [bp-24h] BYREF
  net_http_http2responseWriterState_0 *v78; // [sp+70h] [bp-1Ch]
  char v79[20]; // [sp+74h] [bp-18h] BYREF
  string *v80; // [sp+88h] [bp-4h]
  retval_27E524 result; // [sp+A0h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = rws;
  if ( !rws->wroteHeader )
  {
    net_http__ptr_http2responseWriterState_writeHeader(rws, 200);
    v5 = rws;
  }

  if ( v5->handlerDone )
  {
    net_http__ptr_http2responseWriterState_promoteUndeclaredTrailers(v5);
    v5 = rws;
  }

  req = v5->req;
  v8 = req->Method.len == 4 && (str = req->Method.str, *str == 72) && str[1] == 69 && str[2] == 65 && str[3] == 68;
  if ( !v5->sentHeader )
  {
    isHeadResp = v8;
    v5->sentHeader = 1;
    h_4.str = (uint8 *)"Content-Length";
    h_4.len = 14;
    *(string *)&ky[4] = net_textproto_MIMEHeader_Get(v5->snapHeader, h_4);
    v9 = *(_DWORD *)&ky[8];
    v10 = *(uint8 **)&ky[4];
    if ( *(_DWORD *)&ky[8] )
    {
      v65 = *(_DWORD *)&ky[8];
      s.str = *(uint8 **)&ky[4];
      snapHeader = (runtime_hmap *)rws->snapHeader;
      ha.str = (uint8 *)"Content-Length";
      ha.len = 14;
      *(string *)ky = net_textproto_CanonicalMIMEHeaderKey(ha);
      runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, snapHeader, *(string *)ky);
      ky_8 = strconv_ParseUint((string)__PAIR64__(*(unsigned int *)&ky[8], (unsigned int)s.str), 10, 63);
      if ( ky_8._r1.tab )
      {
        v9 = 0;
        v10 = nullptr;
      }
      else
      {
        rws->sentContentLen = ky_8._r0;
        v9 = v65;
        v10 = s.str;
      }
    }

    v66 = v9;
    s.str = v10;
    kya.str = (uint8 *)"Content-Length";
    kya.len = 14;
    if ( runtime_mapaccess2_faststr(
           (internal_abi_MapType *)&RTYPE_net_http_Header,
           (runtime_hmap *)rws->snapHeader,
           kya)._r1 )
    {
      v11 = rws;
      v12 = s.str;
      len = v66;
    }
    else
    {
      len = v66;
      if ( v66 )
      {
        v11 = rws;
        v12 = s.str;
      }
      else
      {
        v11 = rws;
        if ( rws->handlerDone )
        {
          status = rws->status;
          if ( (unsigned int)(status - 100) > 99 )
          {
            if ( status == 204 || status == 304 )
            {
              v12 = s.str;
            }

            else if ( p.len || !isHeadResp )
            {
              ky_4a = strconv_FormatInt(p.len, 10);
              len = ky_4a.len;
              v12 = ky_4a.str;
              v11 = rws;
            }
            else
            {
              v12 = s.str;
            }
          }
          else
          {
            v12 = s.str;
          }
        }
        else
        {
          v12 = s.str;
        }
      }
    }

    v67 = len;
    s.str = v12;
    kyb.str = (uint8 *)"Content-Type";
    kyb.len = 12;
    hasContentType = runtime_mapaccess2_faststr(
                       (internal_abi_MapType *)&RTYPE_net_http_Header,
                       (runtime_hmap *)v11->snapHeader,
                       kyb)._r1;
    h_4a.str = (uint8 *)"Content-Encoding";
    h_4a.len = 16;
    if ( net_textproto_MIMEHeader_Get(rws->snapHeader, h_4a).len )
    {
      v15 = rws;
      v16 = 0;
    }

    else if ( hasContentType )
    {
      v15 = rws;
      v16 = 0;
    }
    else
    {
      v15 = rws;
      v17 = rws->status;
      if ( (unsigned int)(v17 - 100) > 99 )
      {
        if ( v17 == 204 || v17 == 304 )
        {
          v16 = 0;
        }

        else if ( p.len )
        {
          v16 = net_http_DetectContentType(p);
          v15 = rws;
        }
        else
        {
          v16 = 0;
        }
      }
      else
      {
        v16 = 0;
      }
    }

    v64 = v16.len;
    v76 = v16.str;
    if ( runtime_mapaccess2_faststr(
           (internal_abi_MapType *)&RTYPE_net_http_Header,
           (runtime_hmap *)v15->snapHeader,
           (string)(*(unsigned int *)"\x1F\x8B0" | 0x400000000LL))._r1 )
    {
      v18 = 0;
    }
    else
    {
      *(time_Time *)&h[4] = net_http__ptr_http2Server_now(rws->conn->srv);
      v19 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, char *, _QWORD *))loc_8F0AC)(v19, v79, v72);
      if ( v72[0] < 0LL )
      {
        v72[1] = __PAIR64__((unsigned int)(v72[0] >> 31) >> 31, (LODWORD(v72[0]) >> 30) & 1 | (2 * (v72[0] >> 31)))
               + 59453308800LL;
        v72[0] = v72[0] & 0x3FFFFFFF;
      }

      v73 = 0;
      ((void (*)(void))loc_8F0AC)();
      *(_DWORD *)&h[20] = "Mon, 02 Jan 2006 15:04:05 GMT";
      *(_DWORD *)&h[24] = 29;
      v18 = time_Time_Format(*(time_Time *)h, *(string *)&h[20]);
    }

    v75 = v18.str;
    kyc.str = (uint8 *)"Trailer";
    kyc.len = 7;
    ky_8a = (string **)runtime_mapaccess1_faststr(
                         (internal_abi_MapType *)&RTYPE_net_http_Header,
                         (runtime_hmap *)rws->snapHeader,
                         kyc);
    v20 = *ky_8a;
    v80 = *ky_8a;
    v21 = ky_8a[1];
    v69 = v21;
    v22 = 0;
    while ( v22 < (int)v21 )
    {
      v68 = v22;
      v34 = (unsigned int)v20[v22].str;
      v35 = v20[v22].len;
      s.len = (__int32)net_http__ptr_http2responseWriterState_declareTrailer_fm;
      v78 = rws;
      net_http_http2foreachHeaderElement((string)__PAIR64__(v35, v34), (funcstring)&s.len);
      v22 = v68 + 1;
      v21 = v69;
      v20 = v80;
    }

    kye.str = (uint8 *)"Connection";
    kye.len = 10;
    if ( runtime_mapaccess2_faststr(
           (internal_abi_MapType *)&RTYPE_net_http_Header,
           (runtime_hmap *)rws->snapHeader,
           kye)._r1 )
    {
      h_4b.str = (uint8 *)"Connection";
      h_4b.len = 10;
      ky_4b = net_textproto_MIMEHeader_Get(rws->snapHeader, h_4b);
      v71 = ky_4b.str;
      kyf = "Connection";
      ky_4b.str = (uint8 *)10;
      runtime_mapdelete_faststr(
        (internal_abi_MapType *)&RTYPE_net_http_Header,
        (runtime_hmap *)rws->snapHeader,
        *(string *)((char *)&ky_4b - 4));
      if ( ky_4b.len == 5 && *v71 == 99 && v71[1] == 108 && v71[2] == 111 && v71[3] == 115 && v71[4] == 101 )
      {
        net_http__ptr_http2serverConn_startGracefulShutdown(rws->conn);
      }
    }

    v36 = rws->handlerDone && !rws->trailers.len && !p.len || isHeadResp;
    v63 = v36;
    v37 = (net_http_http2writeResHeaders *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2writeResHeaders);
    v38 = rws;
    v37->streamID = rws->stream->id;
    v37->httpResCode = rws->status;
    v39 = rws->snapHeader;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v2 = v39;
      v40 = v76;
      v2[1] = v76;
      v41 = s.str;
      v2[2] = s.str;
      v42 = v75;
      v2[3] = v75;
    }
    else
    {
      v40 = v76;
      v41 = s.str;
      v42 = v75;
    }

    v37->h = v39;
    v37->endStream = v63;
    v37->contentType.len = v64;
    v37->contentType.str = v40;
    v37->contentLength.len = v67;
    v37->contentLength.str = v41;
    v37->date.len = v18.len;
    v37->date.str = v42;
    ky_4 = net_http__ptr_http2serverConn_writeHeaders(v38->conn, v38->stream, (net_http_http2writeResHeaders_0 *)v37);
    if ( ky_4.tab )
    {
      result.n = 0;
      result.err = ky_4;
      return result;
    }

    if ( v63 )
    {
      result.n = 0;
      result.err.tab = nullptr;
      result.err.data = nullptr;
      return result;
    }

    v5 = rws;
    v8 = isHeadResp;
  }

  if ( v8 )
  {
    result.n = p.len;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    return result;
  }

  v23 = p.len;
  if ( !p.len && !v5->handlerDone )
  {
    result.n = 0;
    result.err.tab = nullptr;
    result.err.data = nullptr;
    return result;
  }

  array = v5->trailers.array;
  v80 = array;
  v25 = v5->trailers.len;
  v70 = v25;
  v26 = 0;
  while ( v26 < v25 )
  {
    if ( runtime_mapaccess2_faststr(
           (internal_abi_MapType *)&RTYPE_net_http_Header,
           (runtime_hmap *)v5->handlerHeader,
           array[v26])._r1 )
    {
      v5 = rws;
      v23 = p.len;
      v25 = v70;
      break;
    }

    ++v26;
    v5 = rws;
    v23 = p.len;
    array = v80;
    v25 = v70;
  }

  if ( v5->handlerDone )
  {
    v27 = v26 >= v25;
    v28 = v23 == 0;
  }
  else
  {
    v28 = v23 == 0;
    v27 = 0;
  }

  if ( !v28 || v27 )
  {
    kyd.array = p.array;
    *(_QWORD *)&kyd.len = __PAIR64__(p.cap, v23);
    layout_4 = net_http__ptr_http2serverConn_writeDataFromHandler(v5->conn, v5->stream, kyd, v27);
    if ( layout_4.tab )
    {
      result.n = 0;
      result.err = layout_4;
      return result;
    }

    v5 = rws;
    v23 = p.len;
    v25 = v70;
  }

  if ( v5->handlerDone && v26 < v25 )
  {
    p_net_http_http2writeResHeaders = (net_http_http2writeResHeaders *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2writeResHeaders);
    v30 = rws;
    p_net_http_http2writeResHeaders->streamID = rws->stream->id;
    handlerHeader = rws->handlerHeader;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v2 = handlerHeader;
    }

    p_net_http_http2writeResHeaders->h = handlerHeader;
    cap = v30->trailers.cap;
    v33 = v30->trailers.array;
    p_net_http_http2writeResHeaders->trailers.len = v30->trailers.len;
    p_net_http_http2writeResHeaders->trailers.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v2 = v33;
    }

    p_net_http_http2writeResHeaders->trailers.array = v33;
    p_net_http_http2writeResHeaders->endStream = 1;
    result.n = p.len;
    result.err = net_http__ptr_http2serverConn_writeHeaders(
                   v30->conn,
                   v30->stream,
                   (net_http_http2writeResHeaders_0 *)p_net_http_http2writeResHeaders);
  }
  else
  {
    result.n = v23;
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }

  return result;
}
