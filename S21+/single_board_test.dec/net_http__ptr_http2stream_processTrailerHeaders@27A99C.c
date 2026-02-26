// net/http.(*http2stream).processTrailerHeaders
error_0 __gostk net_http__ptr_http2stream_processTrailerHeaders(
        net_http_http2stream_0 *st,
        net_http_http2MetaHeadersFrame *f)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2stream_0 *v5; // r3
  net_http_http2serverConn_0 *v6; // r4
  net_http_http2MetaHeadersFrame *v7; // r0
  vendor_golang_org_x_net_http2_hpack_HeaderField *array; // r5
  signed __int32 len; // r6
  signed __int32 v10; // r1
  void *v11; // r0
  unsigned __int32 v12; // r7
  int v13; // r0
  vendor_golang_org_x_net_http2_hpack_HeaderField *v14; // r5
  signed __int32 v15; // r6
  signed __int32 i; // r1
  void *v17; // r0
  unsigned __int32 v18; // r7
  int v19; // r0
  unsigned __int32 v20; // r1
  int v21; // r6
  char *v22; // r0
  string s; // kr00_8
  runtime_hmap *trailer; // r1
  string **v25; // r0
  unsigned int v26; // r1
  unsigned int v27; // r2
  string *v28; // r3
  string *v29; // r1
  string **v30; // r3
  unsigned int v31; // r0
  uint8 *v32; // r4
  void *v33; // r0
  uint64 name; // [sp+4h] [bp-84h]
  string namea; // [sp+4h] [bp-84h]
  string name_4; // [sp+8h] [bp-80h]
  string name_4a; // [sp+8h] [bp-80h]
  string name_4b; // [sp+8h] [bp-80h]
  string name_4c; // [sp+8h] [bp-80h]
  string s_4; // [sp+10h] [bp-78h]
  string s_4a; // [sp+10h] [bp-78h]
  string s_4b; // [sp+10h] [bp-78h]
  string s_4c; // [sp+10h] [bp-78h]
  string **v44; // [sp+14h] [bp-74h]
  runtime_slice v45; // [sp+18h] [bp-70h]
  int serveG; // [sp+2Ch] [bp-5Ch]
  int serveG_high; // [sp+30h] [bp-58h]
  __int32 v48; // [sp+34h] [bp-54h]
  net_http_http2serverConn_0 *sc; // [sp+3Ch] [bp-4Ch]
  _BYTE *v50; // [sp+44h] [bp-44h] BYREF
  int v51; // [sp+48h] [bp-40h]
  vendor_golang_org_x_net_http2_hpack_HeaderField hf; // [sp+58h] [bp-30h] BYREF
  string **v53; // [sp+6Ch] [bp-1Ch]
  uint8 *str; // [sp+70h] [bp-18h]
  char *v55; // [sp+74h] [bp-14h]
  net_http_http2StreamError v; // [sp+78h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = st;
  v6 = st->sc;
  sc = st->sc;
  if ( net_http_http2DebugGoroutines )
  {
    serveG = v6->serveG;
    serveG_high = HIDWORD(v6->serveG);
    name = net_http_http2curGoroutineID();
    if ( HIDWORD(name) != serveG_high || (_DWORD)name != serveG )
    {
      namea.str = (uint8 *)&RTYPE_string;
      namea.len = (__int32)&::st;
      runtime_gopanic((interface__0)namea);
    }

    v5 = st;
    v6 = sc;
  }

  if ( v5->gotTrailerHeader )
  {
    name_4a.str = (uint8 *)"dup_trailers";
    name_4a.len = 12;
    s_4a.str = (uint8 *)"`]-";
    s_4a.len = (__int32)&_f64_0000000000000001;
    return net_http__ptr_http2serverConn_countError(v6, name_4a, (error_0)s_4a);
  }
  else
  {
    v5->gotTrailerHeader = 1;
    v7 = f;
    if ( (f->http2HeadersFrame->http2FrameHeader.Flags & 1) != 0 )
    {
      array = f->Fields.array;
      len = f->Fields.len;
      v10 = 0;
      while ( 1 )
      {
        if ( v10 >= len )
        {
          v12 = v7->Fields.len;
          goto LABEL_xB6C;
        }

        v12 = v10;
        v13 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, vendor_golang_org_x_net_http2_hpack_HeaderField *, _BYTE **))loc_8F0AC)(
          v13,
          &hf,
          &v50);
        if ( !v51 || *v50 != 58 )
        {
          break;
        }

        ++array;
        v10 = v12 + 1;
        v7 = f;
      }

      v7 = f;
      if ( v12 > f->Fields.cap )
      {
        runtime_panicSliceAcap();
      }

LABEL_xB6C:
      if ( v12 )
      {
        v.StreamID = v5->id;
        v.Code = 1;
        v.Cause.tab = nullptr;
        v.Cause.data = nullptr;
        v17 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
        name_4b.str = (uint8 *)"trailers_pseudo";
        name_4b.len = 15;
        s_4b.str = (uint8 *)"`]-";
        s_4b.len = (__int32)v17;
        return net_http__ptr_http2serverConn_countError(sc, name_4b, (error_0)s_4b);
      }
      else
      {
        if ( v5->trailer )
        {
          v14 = v7->Fields.array;
          v15 = v7->Fields.len;
          for ( i = 0; ; i = v18 + 1 )
          {
            if ( i >= v15 )
            {
              v22 = nullptr;
              v21 = 0;
              goto LABEL_xCCC;
            }

            v18 = i;
            v19 = ((int (*)(void))loc_8F0AC)();
            ((void (__fastcall *)(int, vendor_golang_org_x_net_http2_hpack_HeaderField *, _BYTE **))loc_8F0AC)(
              v19,
              &hf,
              &v50);
            if ( !v51 )
            {
              break;
            }

            v2 = (_DWORD *)(unsigned __int8)*v50;
            if ( v2 != (_DWORD *)58 )
            {
              break;
            }

            ++v14;
          }

          v20 = f->Fields.len;
          if ( v18 > v20 )
          {
            runtime_panicSliceB();
          }

          v21 = v20 - v18;
          v22 = (char *)f->Fields.array + (((int)(v18 - f->Fields.cap) >> 31) & (20 * v18));

LABEL_xCCC:
          while ( v21 > 0 )
          {
            v55 = v22;
            ((void (*)(void))loc_8F0AC)();
            s = net_http__ptr_http2serverConn_canonicalHeader(v6, hf.Name);
            if ( !vendor_golang_org_x_net_http_httpguts_ValidTrailerHeader(s) )
            {
              v.StreamID = st->id;
              v.Code = 1;
              v.Cause.tab = nullptr;
              v.Cause.data = nullptr;
              v33 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
              name_4c.str = (uint8 *)"trailers_bogus";
              name_4c.len = 14;
              s_4c.str = (uint8 *)"`]-";
              s_4c.len = (__int32)v33;
              return net_http__ptr_http2serverConn_countError(sc, name_4c, (error_0)s_4c);
            }

            trailer = (runtime_hmap *)st->trailer;
            str = hf.Value.str;
            v48 = hf.Value.len;
            v44 = (string **)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, trailer, s);
            v25 = v44;
            v26 = (unsigned int)v44[2];
            v27 = (unsigned int)&v44[1]->str + 1;
            v28 = *v44;
            if ( v26 < v27 )
            {
              v53 = v44;
              v45 = runtime_growslice(v28, v27, v26, 1, (internal_abi_Type *)&RTYPE_string);
              v29 = (string *)v45.array;
              v27 = v45.len;
              v30 = v53;
              v53[2] = (string *)v45.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v2 = v29;
                v2[1] = *v30;
              }

              *v30 = v29;
              v25 = v30;
              v28 = v29;
            }

            v25[1] = (string *)v27;
            v31 = v27 - 1;
            v28[v27 - 1].len = v48;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v32 = str;
              *v2 = str;
              v2[1] = v28[v31].str;
            }
            else
            {
              v32 = str;
            }

            v28[v31].str = v32;
            v22 = v55 + 20;
            --v21;
            v5 = st;
            v6 = sc;
          }
        }

        net_http__ptr_http2stream_endStream(v5);
        return 0;
      }
    }
    else
    {
      v.StreamID = v5->id;
      v.Code = 1;
      v.Cause.tab = nullptr;
      v.Cause.data = nullptr;
      v11 = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v);
      name_4.str = (uint8 *)"trailers_not_ended";
      name_4.len = 18;
      s_4.str = (uint8 *)"`]-";
      s_4.len = (__int32)v11;
      return net_http__ptr_http2serverConn_countError(sc, name_4, (error_0)s_4);
    }
  }
}
