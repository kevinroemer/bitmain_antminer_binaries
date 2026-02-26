// net/http.readRequest
// local variable allocation has failed, the output may be wrong!
retval_29BF3C __gostk net_http_readRequest(bufio_Reader_0 *b)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  net_http_Request_0 *v6; // r0
  uint8 *str; // r2
  uint8 *v8; // r3
  net_http_Request_0 *v9; // r2
  net_http_Request_0 *v10; // r2
  _BOOL4 v11; // r0
  uint8 *v12; // r1
  __int32 v13; // r2
  int minor_low; // r0
  __int32 v15; // r0
  int v16; // r1
  int v17; // r1
  __int32 v18; // r3
  string v19; // kr00_8
  net_http_Request_0 *v20; // r0
  char v21; // t1
  net_url_URL *r0; // r2
  internal_abi_ITab *tab; // r3
  net_url_URL *URL; // r0
  uint8 *v25; // r2
  int v26; // r2
  net_textproto_MIMEHeader_0 v27; // r2
  net_http_Request_0 *v28; // r0
  char v29; // t1
  net_http_Request_0 *v30; // r0
  net_url_URL *v31; // r1
  __int32 v32; // r2
  uint8 *v33; // r1
  __int32 v34; // r1
  uint8 *v35; // r0
  net_http_Request_0 *v36; // r2
  int v37; // r0
  _DWORD *v38; // r0
  _DWORD *v39; // r1
  uint8 *v40; // r1
  net_http_Header_0 Header; // r1
  int count; // r1
  net_url_URL *v43; // r1
  uint8 *br; // [sp+4h] [bp-ACh]
  bufio_Reader_0 *bra; // [sp+4h] [bp-ACh]
  interface__0 brb; // [sp+4h] [bp-ACh]
  uint8 *brc; // [sp+4h] [bp-ACh]
  bufio_Reader_0 *brd; // [sp+4h] [bp-ACh] OVERLAPPED
  string bre; // [sp+4h] [bp-ACh]
  string brf; // [sp+4h] [bp-ACh]
  string brg; // [sp+4h] [bp-ACh]
  string brh; // [sp+4h] [bp-ACh]
  string bri; // [sp+4h] [bp-ACh]
  string brj; // [sp+4h] [bp-ACh]
  int64 lim; // [sp+8h] [bp-A8h]
  _DWORD *lima; // [sp+8h] [bp-A8h]
  int64 limb; // [sp+8h] [bp-A8h] OVERLAPPED
  retval_28850C lim_4; // [sp+Ch] [bp-A4h]
  retval_2882FC lim_4a; // [sp+Ch] [bp-A4h]
  retval_1DFB24 lim_4b; // [sp+Ch] [bp-A4h]
  int64 lim_4c; // [sp+Ch] [bp-A4h]
  int64 lim_4d; // [sp+Ch] [bp-A4h]
  int64 lim_4e; // [sp+Ch] [bp-A4h]
  void *lim_4f; // [sp+Ch] [bp-A4h]
  void *lim_4g; // [sp+Ch] [bp-A4h]
  _slice_interface__0 lim_4h; // [sp+Ch] [bp-A4h]
  void *lim_4i; // [sp+Ch] [bp-A4h]
  void *lim_4j; // [sp+Ch] [bp-A4h]
  _slice_interface__0 lim_4k; // [sp+Ch] [bp-A4h]
  void *lim_4l; // [sp+Ch] [bp-A4h]
  void *lim_4m; // [sp+Ch] [bp-A4h]
  _slice_interface__0 lim_4n; // [sp+Ch] [bp-A4h]
  retval_2450EC ptrb; // [sp+10h] [bp-A0h]
  string ptr; // [sp+10h] [bp-A0h]
  unsigned __int8 ptra; // [sp+10h] [bp-A0h]
  __int64 ptrc; // [sp+10h] [bp-A0h]
  uint8 ***ptr_4; // [sp+14h] [bp-9Ch]
  retval_84FF0 ptr_4a; // [sp+14h] [bp-9Ch]
  retval_246850 MIMEHeader; // [sp+18h] [bp-98h]
  bool justAuthority; // [sp+2Bh] [bp-85h]
  __int32 v81; // [sp+2Ch] [bp-84h]
  __int32 v82; // [sp+30h] [bp-80h]
  __int32 len; // [sp+34h] [bp-7Ch]
  __int32 v84; // [sp+38h] [bp-78h]
  runtime__defer_0 v85; // [sp+40h] [bp-70h] BYREF
  runtime__defer_0 d; // [sp+58h] [bp-58h] BYREF
  string val; // [sp+70h] [bp-40h]
  net_textproto_Reader_0 *tp; // [sp+78h] [bp-38h]
  string line; // [sp+7Ch] [bp-34h]
  runtime_hmap *h; // [sp+84h] [bp-2Ch]
  void *data; // [sp+88h] [bp-28h]
  _DWORD v92[2]; // [sp+8Ch] [bp-24h] BYREF
  _DWORD v93[2]; // [sp+94h] [bp-1Ch] BYREF
  const internal_abi_Type *v94; // [sp+9Ch] [bp-14h] BYREF
  void *v95; // [sp+A0h] [bp-10h]
  const internal_abi_Type *v96; // [sp+A4h] [bp-Ch]
  void *v97; // [sp+A8h] [bp-8h]
  _DWORD *v98; // [sp+ACh] [bp-4h]
  retval_29BF3C req; // [sp+B8h] [bp+8h] OVERLAPPED BYREF

  v3 = *(_DWORD *)(v2 + 8);
  req.req = nullptr;
  req.err.tab = nullptr;
  req.err.data = nullptr;
  tp = net_http_newTextprotoReader(b);
  v93[0] = net_http_readRequest_deferwrap1;
  v93[1] = tp;
  d.fn = (func)v93;
  runtime_deferprocStack(&d);
  if ( v4 )
  {
    runtime_deferreturn();
  }
  else
  {
    req.req = (net_http_Request_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_Request);
    ptrb = net_textproto__ptr_Reader_readLineSlice(tp, -1);
    data = ptrb._r1.data;
    ptr = runtime_slicebytetostring(nullptr, ptrb._r0.array, ptrb._r0.len);
    req.err.tab = ptrb._r1.tab;
    req.err.data = data;
    if ( ptrb._r1.tab )
    {
      req.req = nullptr;
      runtime_deferreturn();
    }
    else
    {
      len = ptr.len;
      line.str = ptr.str;
      v92[0] = net_http_readRequest_func1;
      v92[1] = &req.err;
      v85.fn = (func)v92;
      runtime_deferprocStack(&v85);
      if ( v5 )
      {
        runtime_deferreturn();
      }
      else
      {
        lim_4 = net_http_parseRequestLine((string)__PAIR64__(ptr.len, (unsigned int)line.str));
        v6 = req.req;
        str = lim_4.method.str;
        v8 = lim_4.requestURI.str;
        req.req->Method.len = lim_4.method.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = str;
          v1[1] = v6->Method.str;
        }

        v6->Method.str = str;
        v9 = req.req;
        req.req->RequestURI.len = lim_4.requestURI.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v8;
          v1[1] = v9->RequestURI.str;
        }

        v9->RequestURI.str = v8;
        v10 = req.req;
        req.req->Proto.len = lim_4.proto.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = lim_4.proto.str;
          v1[1] = v10->Proto.str;
        }

        v10->Proto.str = lim_4.proto.str;
        if ( lim_4.ok )
        {
          if ( req.req->Method.len )
          {
            v11 = strings_IndexFunc(req.req->Method, (funcint32_bool)&off_32329C) == -1;
          }
          else
          {
            v11 = 0;
          }

          if ( v11 )
          {
            v12 = req.req->Proto.str;
            v13 = req.req->Proto.len;
            line.len = (__int32)req.req->RequestURI.str;
            v84 = req.req->RequestURI.len;
            lim_4a = net_http_ParseHTTPVersion((string)__PAIR64__(v13, (unsigned int)v12));
            req.req->ProtoMajor = lim_4a.major;
            req.req->ProtoMinor = lim_4a.minor;
            if ( lim_4a.ok )
            {
              if ( req.req->Method.len == 7 )
              {
                br = req.req->Method.str;
                runtime_memequal();
                minor_low = LOBYTE(lim_4a.minor);
              }
              else
              {
                minor_low = 0;
              }

              if ( minor_low )
              {
                v15 = v84;
                if ( v84 > 0 )
                {
                  runtime_memequal();
                  v16 = LOBYTE(lim_4a.minor);
                  v15 = v84;
                }
                else
                {
                  v16 = 0;
                }

                v17 = v16 ^ 1;
              }
              else
              {
                v15 = v84;
                v17 = 0;
              }

              justAuthority = v17;
              if ( v17 )
              {
                LODWORD(lim) = "http://";
                HIDWORD(lim) = 7;
                v19 = runtime_concatstring2(nullptr, (string)lim, (string)__PAIR64__(v15, line.len));
                v15 = v19.len;
                v18 = (__int32)v19.str;
              }
              else
              {
                v18 = line.len;
              }

              lim_4b = net_url_ParseRequestURI((string)__PAIR64__(v15, v18));
              v20 = req.req;
              v21 = (char)req.req->Method.str;
              r0 = lim_4b._r0;
              tab = lim_4b._r1.tab;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = r0;
                v1[1] = v20->URL;
              }

              v20->URL = r0;
              req.err.tab = tab;
              req.err.data = lim_4b._r1.data;
              if ( tab )
              {
                goto LABEL_xC7FC;
              }

              if ( justAuthority )
              {
                URL = req.req->URL;
                URL->Scheme.len = 0;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  v25 = URL->Scheme.str;
                  runtime_gcWriteBarrier1();
                  *v1 = v26;
                }

                URL->Scheme.str = nullptr;
              }

              MIMEHeader = net_textproto_readMIMEHeader(tp, 9223372036854775807LL, 9223372036854775807LL);
              v27 = MIMEHeader._r0;
              req.err = MIMEHeader._r1;
              if ( MIMEHeader._r1.tab )
              {
                goto LABEL_xC7FC;
              }

              v28 = req.req;
              v29 = (char)req.req->Method.str;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = v27;
                v1[1] = v28->Header;
              }

              v28->Header = v27;
              if ( *((int *)runtime_mapaccess1_faststr(
                              (internal_abi_MapType *)&RTYPE_net_http_Header,
                              (runtime_hmap *)req.req->Header,
                              (string)(*(unsigned int *)"ӊ0" | 0x400000000LL))
                   + 1) > 1 )
              {
                brd = (bufio_Reader_0 *)"too many Host headers";
                limb = 21;
                ptrc = 0;
                req.req = nullptr;
                req.err = fmt_Errorf(*(string *)&brd, *(_slice_interface__0 *)((char *)&limb + 4));
                runtime_deferreturn();
                return req;
              }

              v30 = req.req;
              v31 = req.req->URL;
              v32 = v31->Host.len;
              v33 = v31->Host.str;
              req.req->Host.len = v32;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v1 = v33;
                v1[1] = v30->Host.str;
              }

              v30->Host.str = v33;
              if ( !req.req->Host.len )
              {
                ptr_4 = (uint8 ***)runtime_mapaccess1_faststr(
                                     (internal_abi_MapType *)&RTYPE_net_http_Header,
                                     (runtime_hmap *)req.req->Header,
                                     (string)(*(unsigned int *)"ӊ0" | 0x400000000LL));
                if ( ptr_4[1] )
                {
                  v34 = (__int32)(*ptr_4)[1];
                  v35 = **ptr_4;
                }
                else
                {
                  v34 = 0;
                  v35 = nullptr;
                }

                v36 = req.req;
                req.req->Host.len = v34;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *v1 = v35;
                  v1[1] = v36->Host.str;
                }

                v36->Host.str = v35;
              }

              h = (runtime_hmap *)req.req->Header;
              LODWORD(lim_4c) = "Pragma";
              HIDWORD(lim_4c) = 6;
              ptr_4a = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, h, (string)lim_4c);
              if ( ptr_4a._r1 )
              {
                if ( *((_DWORD *)ptr_4a._r0 + 1) )
                {
                  if ( *(_DWORD *)(*(_DWORD *)ptr_4a._r0 + 4) == 8 )
                  {
                    bra = **(bufio_Reader_0 ***)ptr_4a._r0;
                    runtime_memequal();
                    v37 = ptra;
                  }
                  else
                  {
                    v37 = 0;
                  }
                }
                else
                {
                  v37 = 0;
                }
              }
              else
              {
                v37 = 0;
              }

              if ( v37 )
              {
                LODWORD(lim_4d) = "Cache-Control";
                HIDWORD(lim_4d) = 13;
                if ( !runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, h, (string)lim_4d)._r1 )
                {
                  lima = runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
                  v98 = lima;
                  lima[1] = 8;
                  *lima = "no-cache";
                  LODWORD(lim_4e) = "Cache-Control";
                  HIDWORD(lim_4e) = 13;
                  v38 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, h, (string)lim_4e);
                  v38[1] = 1;
                  v38[2] = 1;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    v39 = v98;
                    *v1 = v98;
                    v1[1] = *v38;
                  }
                  else
                  {
                    v39 = v98;
                  }

                  *v38 = v39;
                }
              }

              req.req->Close = net_http_shouldClose(req.req->ProtoMajor, req.req->ProtoMinor, req.req->Header, 0);
              brb._type = &RTYPE__ptr_net_http_Request;
              brb.data = req.req;
              req.err = net_http_readTransfer(brb, b);
              if ( req.err.tab )
              {
LABEL_xC7FC:
                req.req = nullptr;
                runtime_deferreturn();
              }
              else
              {
                if ( req.req->Method.len == 3 )
                {
                  v40 = req.req->Method.str;
                  if ( *req.req->Method.str == 80 && v40[1] == 82 && v40[2] == 73 )
                  {
                    Header = req.req->Header;
                    if ( Header )
                    {
                      count = Header->count;
                    }
                    else
                    {
                      count = 0;
                    }

                    if ( !count )
                    {
                      v43 = req.req->URL;
                      if ( v43->Path.len == 1 && *v43->Path.str == 42 && req.req->Proto.len == 8 )
                      {
                        brc = req.req->Proto.str;
                        runtime_memequal();
                      }
                    }
                  }
                }

                req.err.tab = nullptr;
                req.err.data = nullptr;
                runtime_deferreturn();
              }
            }
            else
            {
              val.str = req.req->Proto.str;
              v81 = req.req->Proto.len;
              ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECC0)(0, &v94);
              bre.str = (uint8 *)"malformed HTTP version";
              bre.len = 22;
              lim_4f = runtime_convTstring(bre);
              v94 = &RTYPE_string;
              v95 = lim_4f;
              lim_4g = runtime_convTstring((string)__PAIR64__(v81, (unsigned int)val.str));
              v96 = &RTYPE_string;
              v97 = lim_4g;
              brf.str = (uint8 *)"%s %q";
              brf.len = 5;
              lim_4h.array = (interface__0 *)&v94;
              *(_QWORD *)&lim_4h.len = 8589934594LL;
              req.req = nullptr;
              req.err = fmt_Errorf(brf, lim_4h);
              runtime_deferreturn();
            }
          }
          else
          {
            val.len = (__int32)req.req->Method.str;
            v82 = req.req->Method.len;
            ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECC0)(0, &v94);
            brg.str = (uint8 *)"invalid method";
            brg.len = 14;
            lim_4i = runtime_convTstring(brg);
            v94 = &RTYPE_string;
            v95 = lim_4i;
            lim_4j = runtime_convTstring((string)__PAIR64__(v82, val.len));
            v96 = &RTYPE_string;
            v97 = lim_4j;
            brh.str = (uint8 *)"%s %q";
            brh.len = 5;
            lim_4k.array = (interface__0 *)&v94;
            *(_QWORD *)&lim_4k.len = 8589934594LL;
            req.req = nullptr;
            req.err = fmt_Errorf(brh, lim_4k);
            runtime_deferreturn();
          }
        }
        else
        {
          ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECC0)(0, &v94);
          bri.str = (uint8 *)"malformed HTTP request";
          bri.len = 22;
          lim_4l = runtime_convTstring(bri);
          v94 = &RTYPE_string;
          v95 = lim_4l;
          lim_4m = runtime_convTstring((string)__PAIR64__(len, (unsigned int)line.str));
          v96 = &RTYPE_string;
          v97 = lim_4m;
          brj.str = (uint8 *)"%s %q";
          brj.len = 5;
          lim_4n.array = (interface__0 *)&v94;
          *(_QWORD *)&lim_4n.len = 8589934594LL;
          req.req = nullptr;
          req.err = fmt_Errorf(brj, lim_4n);
          runtime_deferreturn();
        }
      }
    }
  }

  return req;
}
