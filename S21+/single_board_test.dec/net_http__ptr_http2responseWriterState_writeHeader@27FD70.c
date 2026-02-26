// net/http.(*http2responseWriterState).writeHeader
void __gostk net_http__ptr_http2responseWriterState_writeHeader(net_http_http2responseWriterState_0 *rws, int code)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_Header_0 v5; // r1
  int count; // r2
  int v7; // r2
  runtime_hmap *v8; // r2
  int i; // r0
  runtime_hmap *v10; // r0
  runtime_hmap *v11; // r0
  bool v12; // r2
  net_http_http2writeResHeaders *p_net_http_http2writeResHeaders; // r0
  net_http_http2responseWriterState_0 *v14; // r1
  runtime_hmap *v15; // r2
  int v16; // r0
  string *v17; // r1
  unsigned int v18; // r5
  unsigned int v19; // r2
  _DWORD *v20; // r0
  unsigned int v21; // r1
  bool v22; // cf
  unsigned int v23; // r3
  string *v24; // r2
  unsigned int v25; // r0
  string *v26; // r1
  int *v27; // r0
  int v28; // r2
  int v29; // r2
  _DWORD *v30; // r0
  void *v31; // r1
  runtime_hmap *v32; // r0
  net_http_http2responseWriterState_0 *v33; // r1
  string s; // [sp+4h] [bp-94h]
  string sa; // [sp+4h] [bp-94h]
  string sb; // [sp+4h] [bp-94h]
  string sc; // [sp+4h] [bp-94h]
  string ky; // [sp+Ch] [bp-8Ch]
  string kya; // [sp+Ch] [bp-8Ch]
  string kyb; // [sp+Ch] [bp-8Ch]
  string kyc; // [sp+Ch] [bp-8Ch]
  _slice_interface__0 kyd; // [sp+Ch] [bp-8Ch]
  void *kye; // [sp+Ch] [bp-8Ch]
  retval_84FF0 srcLen; // [sp+14h] [bp-84h]
  string val; // [sp+18h] [bp-80h]
  bool cl; // [sp+22h] [bp-76h]
  bool v47; // [sp+23h] [bp-75h]
  int v48; // [sp+24h] [bp-74h]
  int v49; // [sp+28h] [bp-70h]
  unsigned int v50; // [sp+2Ch] [bp-6Ch]
  int v51; // [sp+30h] [bp-68h]
  int dstLen; // [sp+34h] [bp-64h]
  unsigned int v53; // [sp+38h] [bp-60h]
  unsigned int v54; // [sp+3Ch] [bp-5Ch]
  unsigned int v55; // [sp+40h] [bp-58h]
  string *v56; // [sp+44h] [bp-54h]
  string *v57; // [sp+44h] [bp-54h]
  unsigned int v58; // [sp+48h] [bp-50h]
  runtime_hmap *handlerHeader; // [sp+50h] [bp-48h]
  runtime_hmap *v60; // [sp+50h] [bp-48h]
  runtime_hmap *v61; // [sp+50h] [bp-48h]
  string *dstPtra; // [sp+54h] [bp-44h]
  void *dstPtr; // [sp+54h] [bp-44h]
  runtime_hmap *h; // [sp+58h] [bp-40h]
  runtime_hmap *ha; // [sp+58h] [bp-40h]
  runtime_hmap *v66; // [sp+5Ch] [bp-3Ch]
  runtime_hiter it; // [sp+60h] [bp-38h] BYREF
  _DWORD v68[2]; // [sp+90h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( !rws->wroteHeader )
  {
    if ( (unsigned int)(code - 100) > 899 )
    {
      v68[0] = &RTYPE_int;
      v68[1] = runtime_convT32(code);
      sb.str = (uint8 *)"invalid WriteHeader code %v";
      sb.len = 27;
      kyd.array = (interface__0 *)v68;
      *(_QWORD *)&kyd.len = 4294967297LL;
      val = fmt_Sprintf(sb, kyd);
      kye = runtime_convTstring(val);
      sc.str = (uint8 *)&RTYPE_string;
      sc.len = (__int32)kye;
      runtime_gopanic((interface__0)sc);
    }

    if ( code <= 199 )
    {
      handlerHeader = (runtime_hmap *)rws->handlerHeader;
      ky.str = (uint8 *)"Content-Length";
      ky.len = 14;
      cl = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, handlerHeader, ky)._r1;
      kya.str = (uint8 *)"Transfer-Encoding";
      kya.len = 17;
      srcLen = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, handlerHeader, kya);
      if ( cl || srcLen._r1 )
      {
        if ( handlerHeader )
        {
          ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
          runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, v8, &it);
          for ( i = 0; ; i = dstLen + v49 )
          {
            dstLen = i;
            if ( !it.key )
            {
              break;
            }

            v49 = *((_DWORD *)it.elem + 1);
            runtime_mapiternext(&it);
          }

          dstPtra = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, i, i);
          ha = runtime_makemap((internal_abi_MapType *)&RTYPE_net_http_Header, handlerHeader->count, nullptr);
          ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
          runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, handlerHeader, &it);
          v16 = dstLen;
          v17 = dstPtra;
          while ( it.key )
          {
            v50 = v16;
            v57 = v17;
            v18 = *(_DWORD *)it.key;
            if ( *(_DWORD *)it.elem )
            {
              v55 = *((_DWORD *)it.key + 1);
              v19 = runtime_typedslicecopy(
                      (internal_abi_Type *)&RTYPE_string,
                      v17,
                      v16,
                      *(void **)it.elem,
                      *((_DWORD *)it.elem + 1));
              if ( v50 < v19 )
              {
                runtime_panicSlice3Acap();
              }

              v53 = v19;
              v20 = runtime_mapassign_faststr(
                      (internal_abi_MapType *)&RTYPE_net_http_Header,
                      ha,
                      (string)__PAIR64__(v55, v18));
              v21 = v53;
              v20[1] = v53;
              v20[2] = v53;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v24 = v57;
                *v2 = v57;
                v2[1] = *v20;
                v23 = v50;
                v22 = v50 >= v21;
              }
              else
              {
                v22 = v50 >= v53;
                v23 = v50;
                v24 = v57;
              }

              *v20 = v24;
              if ( !v22 )
              {
                runtime_panicSliceB();
              }

              v25 = v23 - v21;
              v26 = (string *)((char *)v24 + (((int)(v21 - v23) >> 31) & (8 * v21)));
            }
            else
            {
              v27 = (int *)runtime_mapassign_faststr(
                             (internal_abi_MapType *)&RTYPE_net_http_Header,
                             ha,
                             *(string *)it.key);
              v27[1] = 0;
              v27[2] = 0;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                v28 = *v27;
                runtime_gcWriteBarrier1();
                *v2 = v29;
              }

              *v27 = 0;
              v25 = v50;
              v26 = v57;
            }

            v51 = v25;
            v56 = v26;
            runtime_mapiternext(&it);
            v16 = v51;
            v17 = v56;
          }

          v10 = ha;
        }
        else
        {
          v10 = nullptr;
        }

        v61 = v10;
        s.str = (uint8 *)"Content-Length";
        s.len = 14;
        kyb = net_textproto_CanonicalMIMEHeaderKey(s);
        runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, v61, kyb);
        sa.str = (uint8 *)"Transfer-Encoding";
        sa.len = 17;
        kyc = net_textproto_CanonicalMIMEHeaderKey(sa);
        runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, v61, kyc);
        v11 = v61;
      }
      else
      {
        v11 = handlerHeader;
      }

      v60 = v11;
      v12 = rws->handlerDone && rws->trailers.len == 0;
      v47 = v12;
      p_net_http_http2writeResHeaders = (net_http_http2writeResHeaders *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2writeResHeaders);
      v14 = rws;
      p_net_http_http2writeResHeaders->streamID = rws->stream->id;
      p_net_http_http2writeResHeaders->httpResCode = code;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v15 = v60;
        *v2 = v60;
      }
      else
      {
        v15 = v60;
      }

      p_net_http_http2writeResHeaders->h = v15;
      p_net_http_http2writeResHeaders->endStream = v47;
      net_http__ptr_http2serverConn_writeHeaders(
        v14->conn,
        v14->stream,
        (net_http_http2writeResHeaders_0 *)p_net_http_http2writeResHeaders);
    }
    else
    {
      rws->wroteHeader = 1;
      rws->status = code;
      v5 = rws->handlerHeader;
      if ( v5 )
      {
        count = v5->count;
      }
      else
      {
        count = 0;
      }

      if ( count > 0 )
      {
        v66 = (runtime_hmap *)rws->handlerHeader;
        if ( v5 )
        {
          v7 = v5->count;
        }
        else
        {
          v7 = 0;
        }

        h = runtime_makemap((internal_abi_MapType *)&RTYPE_net_http_Header, v7, nullptr);
        ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
        runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, v66, &it);
        while ( it.key )
        {
          v58 = *(_DWORD *)it.key;
          v54 = *((_DWORD *)it.key + 1);
          v48 = *((_DWORD *)it.elem + 1);
          dstPtr = runtime_makeslicecopy((internal_abi_Type *)&RTYPE_string, v48, v48, *(void **)it.elem);
          v30 = runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_net_http_Header,
                  h,
                  (string)__PAIR64__(v54, v58));
          v30[1] = v48;
          v30[2] = v48;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v31 = dstPtr;
            *v2 = dstPtr;
            v2[1] = *v30;
          }
          else
          {
            v31 = dstPtr;
          }

          *v30 = v31;
          runtime_mapiternext(&it);
        }

        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v32 = h;
          *v2 = h;
          v33 = rws;
          v2[1] = rws->snapHeader;
        }
        else
        {
          v32 = h;
          v33 = rws;
        }

        v33->snapHeader = (net_http_Header_0)v32;
      }
    }
  }
}
