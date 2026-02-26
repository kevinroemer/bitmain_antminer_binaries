// net/http.(*response).WriteHeader
// local variable allocation has failed, the output may be wrong!
void __gostk net_http__ptr_response_WriteHeader(net_http_response_0 *w, int code)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_response_0 *v5; // r2
  int v6; // r3
  net_http_Request_0 *req; // r0
  int ProtoMajor; // r1
  bool v9; // r0
  runtime_hmap *v10; // r3
  int i; // r0
  runtime_hmap *v12; // r0
  int64 v13; // r0
  string v14; // kr00_8
  int count; // r1
  int v16; // r0
  string *v17; // r1
  unsigned int v18; // r5
  unsigned __int64 v19; // r0
  bool v20; // cf
  unsigned int v21; // r3
  string *v22; // r2
  int *v23; // r0
  int v24; // r2
  int v25; // r2
  string c; // [sp+4h] [bp-E4h]
  string ca; // [sp+4h] [bp-E4h]
  interface__0 cb; // [sp+4h] [bp-E4h]
  io_Writer_0 c_4; // [sp+8h] [bp-E0h]
  void *c_4a; // [sp+8h] [bp-E0h]
  const char *c_4b; // [sp+8h] [bp-E0h]
  void *c_4c; // [sp+8h] [bp-E0h]
  const char *c_4d; // [sp+8h] [bp-E0h]
  string c_4e; // [sp+8h] [bp-E0h]
  string it; // [sp+Ch] [bp-DCh] OVERLAPPED
  string ita; // [sp+Ch] [bp-DCh] OVERLAPPED
  string itb; // [sp+Ch] [bp-DCh]
  runtime_hiter *itc; // [sp+Ch] [bp-DCh]
  string itd; // [sp+Ch] [bp-DCh]
  _slice_interface__0 ite; // [sp+Ch] [bp-DCh]
  runtime_hiter *itf; // [sp+Ch] [bp-DCh]
  _slice_uint8 scratch; // [sp+10h] [bp-D8h]
  _slice_interface__0 scratcha; // [sp+10h] [bp-D8h]
  void *scratchb; // [sp+10h] [bp-D8h]
  unsigned __int64 scratch_4; // [sp+14h] [bp-D4h]
  __int64 scratch_4b; // [sp+14h] [bp-D4h]
  __int64 scratch_4c; // [sp+14h] [bp-D4h]
  int64 scratch_4a; // [sp+14h] [bp-D4h]
  string scratch_8; // [sp+18h] [bp-D0h]
  int v50; // [sp+34h] [bp-B4h]
  int v51; // [sp+38h] [bp-B0h]
  unsigned int v52; // [sp+38h] [bp-B0h]
  int dstLen; // [sp+3Ch] [bp-ACh]
  unsigned int v54; // [sp+44h] [bp-A4h]
  string *v55; // [sp+50h] [bp-98h]
  string *v56; // [sp+50h] [bp-98h]
  int s; // [sp+54h] [bp-94h]
  runtime_hmap *s_4; // [sp+58h] [bp-90h]
  string caller_8; // [sp+64h] [bp-84h]
  string caller_16; // [sp+6Ch] [bp-7Ch]
  uint32 caller_24; // [sp+74h] [bp-74h]
  string val; // [sp+88h] [bp-60h] BYREF
  int v63; // [sp+90h] [bp-58h]
  const internal_abi_Type *v64; // [sp+BCh] [bp-2Ch] BYREF
  void *v65; // [sp+C0h] [bp-28h]
  const internal_abi_Type *v66; // [sp+C4h] [bp-24h] BYREF
  uint8 *str; // [sp+C8h] [bp-20h]
  const internal_abi_Type *v68; // [sp+CCh] [bp-1Ch]
  uint8 *v69; // [sp+D0h] [bp-18h]
  const internal_abi_Type *v70; // [sp+D4h] [bp-14h]
  void *v71; // [sp+D8h] [bp-10h]
  runtime_hmap *v72; // [sp+DCh] [bp-Ch]
  void *dstPtr; // [sp+E0h] [bp-8h]
  runtime_hmap *h; // [sp+E4h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( net_http__ptr_conn_hijacked(w->conn) )
  {
    net_http_relevantCaller();
    ((void (*)(void))loc_8F07C)();
    ita = path_Base(caller_16);
    val.str = ita.str;
    ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECB8)(0, &v66);
    ita.str = (uint8 *)runtime_convTstring(caller_8);
    v66 = &RTYPE_string;
    str = ita.str;
    ita.str = (uint8 *)runtime_convTstring((string)__PAIR64__(ita.len, (unsigned int)val.str));
    v68 = &RTYPE_string;
    v69 = ita.str;
    c_4c = runtime_convT32(caller_24);
    v70 = &RTYPE_int;
    v71 = c_4c;
    c_4d = "http: response.WriteHeader on hijacked connection from %s (%s:%d)";
    ita.str = (uint8 *)65;
    ita.len = (__int32)&v66;
    scratch_4c = 12884901891LL;
    net_http__ptr_Server_logf(w->conn->server, *(string *)((char *)&ita - 4), *(_slice_interface__0 *)&ita.len);
  }
  else
  {
    v5 = w;
    if ( w->wroteHeader )
    {
      net_http_relevantCaller();
      ((void (*)(void))loc_8F07C)();
      it = path_Base(caller_16);
      val.str = it.str;
      ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECB8)(0, &v66);
      it.str = (uint8 *)runtime_convTstring(caller_8);
      v66 = &RTYPE_string;
      str = it.str;
      it.str = (uint8 *)runtime_convTstring((string)__PAIR64__(it.len, (unsigned int)val.str));
      v68 = &RTYPE_string;
      v69 = it.str;
      c_4a = runtime_convT32(caller_24);
      v70 = &RTYPE_int;
      v71 = c_4a;
      c_4b = "http: superfluous response.WriteHeader call from %s (%s:%d)";
      it.str = (uint8 *)59;
      it.len = (__int32)&v66;
      scratch_4b = 12884901891LL;
      net_http__ptr_Server_logf(w->conn->server, *(string *)((char *)&it - 4), *(_slice_interface__0 *)&it.len);
    }
    else
    {
      v6 = code;
      if ( (unsigned int)(code - 100) > 899 )
      {
        v64 = &RTYPE_int;
        v65 = runtime_convT32(code);
        ca.str = (uint8 *)"invalid WriteHeader code %v";
        ca.len = 27;
        ite.array = (interface__0 *)&v64;
        *(_QWORD *)&ite.len = 4294967297LL;
        scratch_8 = fmt_Sprintf(ca, ite);
        itf = (runtime_hiter *)runtime_convTstring(scratch_8);
        cb._type = (internal_abi_Type *)&RTYPE_string;
        cb.data = itf;
        runtime_gopanic(cb);
      }

      if ( (unsigned int)(code - 101) > 98 )
      {
        net_http__ptr_response_disableWriteContinue(w);
        v5 = w;
        v6 = code;
      }

      if ( v6 > 199 || v6 == 101 )
      {
        v5->wroteHeader = 1;
        v5->status = v6;
        if ( v5->calledHeader && !v5->cw.header )
        {
          if ( v5->handlerHeader )
          {
            s_4 = (runtime_hmap *)v5->handlerHeader;
            ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECA0)(0, &val.len);
            runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, v10, (runtime_hiter *)&val.len);
            for ( i = 0; ; i = dstLen + v50 )
            {
              dstLen = i;
              if ( !val.len )
              {
                break;
              }

              v50 = *(_DWORD *)(v63 + 4);
              runtime_mapiternext((runtime_hiter *)&val.len);
            }

            scratchb = runtime_makeslice((internal_abi_Type *)&RTYPE_string, i, i);
            count = s_4->count;
            dstPtr = scratchb;
            v72 = runtime_makemap((internal_abi_MapType *)&RTYPE_net_http_Header, count, nullptr);
            ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECA0)(0, &val.len);
            runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, s_4, (runtime_hiter *)&val.len);
            v16 = dstLen;
            v17 = (string *)dstPtr;
            while ( val.len )
            {
              v56 = v17;
              v52 = v16;
              v18 = *(_DWORD *)val.len;
              if ( *(_DWORD *)v63 )
              {
                s = *(_DWORD *)val.len;
                v54 = *(_DWORD *)(val.len + 4);
                HIDWORD(scratch_4) = runtime_typedslicecopy(
                                       (internal_abi_Type *)&RTYPE_string,
                                       v17,
                                       v16,
                                       *(void **)v63,
                                       *(_DWORD *)(v63 + 4));
                if ( v52 < HIDWORD(scratch_4) )
                {
                  runtime_panicSlice3Acap();
                }

                LODWORD(scratch_4) = runtime_mapassign_faststr(
                                       (internal_abi_MapType *)&RTYPE_net_http_Header,
                                       v72,
                                       (string)__PAIR64__(v54, v18));
                v19 = scratch_4;
                *(_DWORD *)(scratch_4 + 4) = HIDWORD(scratch_4);
                *(_DWORD *)(scratch_4 + 8) = HIDWORD(scratch_4);
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v22 = v56;
                  *v2 = v56;
                  v2[1] = *(_DWORD *)v19;
                  v21 = v52;
                  v20 = v52 >= HIDWORD(v19);
                }
                else
                {
                  v20 = v52 >= HIDWORD(scratch_4);
                  v21 = v52;
                  v22 = v56;
                }

                *(_DWORD *)v19 = v22;
                if ( !v20 )
                {
                  runtime_panicSliceB();
                }

                LODWORD(v19) = v21 - HIDWORD(v19);
                HIDWORD(v19) = (char *)v22 + (((int)(HIDWORD(v19) - v21) >> 31) & (8 * HIDWORD(v19)));
              }
              else
              {
                v23 = (int *)runtime_mapassign_faststr(
                               (internal_abi_MapType *)&RTYPE_net_http_Header,
                               v72,
                               *(string *)val.len);
                v23[1] = 0;
                v23[2] = 0;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  v24 = *v23;
                  runtime_gcWriteBarrier1();
                  *v2 = v25;
                }

                *v23 = 0;
                v19 = __PAIR64__((unsigned int)v56, v52);
              }

              v55 = (string *)HIDWORD(v19);
              v51 = v19;
              runtime_mapiternext((runtime_hiter *)&val.len);
              v16 = v51;
              v17 = v55;
            }

            v5 = w;
            v12 = v72;
          }
          else
          {
            v12 = nullptr;
          }

          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v2 = v12;
            v2[1] = v5->cw.header;
          }

          v5->cw.header = (net_http_Header_0)v12;
        }

        itb.str = (uint8 *)"Content-Length";
        itb.len = 14;
        LODWORD(scratch_4) = runtime_mapaccess1_faststr(
                               (internal_abi_MapType *)&RTYPE_net_http_Header,
                               (runtime_hmap *)v5->handlerHeader,
                               itb);
        if ( *(_DWORD *)(scratch_4 + 4) )
        {
          v13 = *(_QWORD *)*(_DWORD *)scratch_4;
        }
        else
        {
          v13 = 0;
        }

        if ( HIDWORD(v13) )
        {
          v14 = (string)v13;
          if ( (unsigned int)strconv_ParseInt(v13, (string)274877906954LL, scratch_4, SHIDWORD(scratch_4)).tab
            || SHIDWORD(scratch_4a) <= 0 && HIDWORD(scratch_4a) != 0 )
          {
            v64 = nullptr;
            v65 = nullptr;
            itc = (runtime_hiter *)runtime_convTstring(v14);
            v64 = &RTYPE_string;
            v65 = itc;
            c_4e.str = (uint8 *)"http: invalid Content-Length of %q";
            c_4e.len = 34;
            scratcha.array = (interface__0 *)&v64;
            *(_QWORD *)&scratcha.len = 4294967297LL;
            net_http__ptr_Server_logf(w->conn->server, c_4e, scratcha);
            h = (runtime_hmap *)w->handlerHeader;
            c.str = (uint8 *)"Content-Length";
            c.len = 14;
            itd = net_textproto_CanonicalMIMEHeaderKey(c);
            runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, itd);
          }
          else
          {
            w->contentLength = scratch_4a;
          }
        }
      }
      else
      {
        req = v5->req;
        ProtoMajor = req->ProtoMajor;
        v9 = ProtoMajor > 1 || ProtoMajor == 1 && req->ProtoMinor > 0;
        scratch.array = v5->statusBuf;
        *(_QWORD *)&scratch.len = 12884901891LL;
        net_http_writeStatusLine(v5->conn->bufw, v9, v6, scratch);
        c_4.tab = (internal_abi_ITab *)&go_itab__ptr_bufio_Writer_comma_io_Writer;
        c_4.data = w->conn->bufw;
        net_http_Header_writeSubset(w->handlerHeader, c_4, net_http_excludedHeadersNoBody, nullptr);
        bufio__ptr_Writer_Write(w->conn->bufw, net_http_crlf);
        bufio__ptr_Writer_Flush(w->conn->bufw);
      }
    }
  }
}
