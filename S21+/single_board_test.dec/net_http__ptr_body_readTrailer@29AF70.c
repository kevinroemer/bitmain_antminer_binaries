// net/http.(*body).readTrailer
error_0 __gostk net_http__ptr_body_readTrailer(net_http_body_0 *b)
{
  net_textproto_MIMEHeader_0 *v1; // r8
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r0
  internal_abi_ITab *tab; // r2
  void *data; // r3
  bufio_Reader_0 *v7; // r3
  bufio_Reader_0 *v8; // r3
  internal_abi_ITab *v9; // r2
  internal_abi_Type *type; // r3
  uint32 Hash; // r4
  _DWORD *v12; // r2
  void *v13; // r1
  net_textproto_MIMEHeader_0 *v14; // r0
  hash<string_comma__slice_string> *v15; // r1
  net_textproto_MIMEHeader_0 *v16; // r0
  hash<string_comma__slice_string> *v17; // r1
  _DWORD *n; // [sp+8h] [bp-88h]
  retval_A7514 it; // [sp+Ch] [bp-84h]
  retval_246850 v20; // [sp+18h] [bp-78h]
  hash<string_comma__slice_string> *v21; // [sp+24h] [bp-6Ch]
  hash<string_comma__slice_string> *v22; // [sp+28h] [bp-68h]
  hash<string_comma__slice_string> *v23; // [sp+2Ch] [bp-64h]
  hash<string_comma__slice_string> *v24; // [sp+30h] [bp-60h]
  hash<string_comma__slice_string> *v25; // [sp+3Ch] [bp-54h]
  hash<string_comma__slice_string> *v26; // [sp+40h] [bp-50h]
  _DWORD *v27; // [sp+48h] [bp-48h]
  net_textproto_Reader_0 r; // [sp+4Ch] [bp-44h] BYREF
  runtime_hiter v29; // [sp+60h] [bp-30h] BYREF
  error_0 result; // [sp+98h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  it = bufio__ptr_Reader_Peek(b->r, 2);
  len = it._r0.len;
  tab = it._r1.tab;
  data = it._r1.data;
  if ( net_http_singleCRLF.len == it._r0.len )
  {
    runtime_memequal();
    if ( LOBYTE(it._r0.len) )
    {
      bufio__ptr_Reader_Discard(b->r, 2);
      result.tab = nullptr;
      result.data = nullptr;
      return result;
    }

    len = it._r0.len;
    tab = it._r1.tab;
    data = it._r1.data;
  }

  if ( len < 2 )
  {
    return net_http_errTrailerEOF;
  }

  if ( tab )
  {
    result.tab = tab;
    result.data = data;
  }

  else if ( net_http_seeUpcomingDoubleCRLF(b->r) )
  {
    v7 = b->r;
    ((void (__fastcall *)(_DWORD, net_textproto_Reader_0 *))loc_8ECBC)(0, &r);
    r.R = v8;
    v20 = net_textproto_readMIMEHeader(&r, 9223372036854775807LL, 9223372036854775807LL);
    v9 = v20._r1.tab;
    if ( v20._r1.tab )
    {
      v13 = v20._r1.data;
      if ( v20._r1.tab == io_EOF.tab )
      {
        if ( runtime_ifaceeq(v20._r1.tab, v20._r1.data, io_EOF.data) )
        {
          return net_http_errTrailerEOF;
        }

        v13 = v20._r1.data;
        v9 = v20._r1.tab;
      }

      result.tab = v9;
      result.data = v13;
      return result;
    }

    type = b->hdr._type;
    if ( type )
    {
      Hash = type->Hash;
      v12 = b->hdr.data;
      v27 = v12;
      if ( Hash == -1567971856 )
      {
        if ( type == &RTYPE__ptr_net_http_Request )
        {
          if ( v12[22] )
          {
            ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &v29);
            runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)v20._r0, &v29);
            while ( v29.key )
            {
              v22 = *((hash<string_comma__slice_string> **)v29.elem + 1);
              v24 = *((hash<string_comma__slice_string> **)v29.elem + 2);
              v26 = *(hash<string_comma__slice_string> **)v29.elem;
              v16 = (net_textproto_MIMEHeader_0 *)runtime_mapassign_faststr(
                                                    (internal_abi_MapType *)&RTYPE_net_http_Header,
                                                    (runtime_hmap *)v27[22],
                                                    *(string *)v29.key);
              v16[1] = v22;
              v16[2] = v24;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v17 = v26;
                *v1 = v26;
                v1[1] = *v16;
              }
              else
              {
                v17 = v26;
              }

              *v16 = v17;
              runtime_mapiternext(&v29);
            }
          }
          else
          {
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v20._r0;
              v1[1] = (net_textproto_MIMEHeader_0)v12[22];
            }

            v12[22] = v20._r0;
          }
        }
      }

      else if ( Hash == -336309982 && type == &RTYPE__ptr_net_http_Response )
      {
        if ( v12[16] )
        {
          ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &v29);
          runtime_mapiterinit((internal_abi_MapType *)&RTYPE_net_http_Header, (runtime_hmap *)v20._r0, &v29);
          while ( v29.key )
          {
            v21 = *((hash<string_comma__slice_string> **)v29.elem + 1);
            v23 = *((hash<string_comma__slice_string> **)v29.elem + 2);
            v25 = *(hash<string_comma__slice_string> **)v29.elem;
            v14 = (net_textproto_MIMEHeader_0 *)runtime_mapassign_faststr(
                                                  (internal_abi_MapType *)&RTYPE_net_http_Header,
                                                  (runtime_hmap *)v27[16],
                                                  *(string *)v29.key);
            v14[1] = v21;
            v14[2] = v23;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v15 = v25;
              *v1 = v25;
              v1[1] = *v14;
            }
            else
            {
              v15 = v25;
            }

            *v14 = v15;
            runtime_mapiternext(&v29);
          }
        }
        else
        {
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v20._r0;
            v1[1] = (net_textproto_MIMEHeader_0)v12[16];
          }

          v12[16] = v20._r0;
        }
      }
    }

    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    n = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    n[1] = 50;
    *n = "http: suspiciously long trailer after chunked body";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = n;
  }

  return result;
}
