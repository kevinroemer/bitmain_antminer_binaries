// net/http.(*http2responseWriterState).declareTrailer
void __gostk net_http__ptr_http2responseWriterState_declareTrailer(net_http_http2responseWriterState_0 *rws, string k)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  string v5; // kr00_8
  net_http_http2responseWriterState_0 *v6; // r0
  string *array; // r1
  signed __int32 len; // r2
  __int32 v9; // r3
  signed __int32 i; // r4
  bool v11; // cc
  uint8 *str; // r6
  unsigned int cap; // r1
  unsigned int v14; // r2
  string *v15; // r4
  string *v16; // r1
  net_http_http2responseWriterState_0 *v17; // r3
  unsigned int v18; // r0
  uint8 *v19; // r1
  string s_4; // [sp+8h] [bp-3Ch]
  string name; // [sp+Ch] [bp-38h]
  _slice_interface__0 name_4; // [sp+10h] [bp-34h]
  runtime_slice v23; // [sp+18h] [bp-2Ch]
  signed __int32 v24; // [sp+2Ch] [bp-18h]
  string *v25; // [sp+38h] [bp-Ch]
  _DWORD v26[2]; // [sp+3Ch] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  name = net_textproto_CanonicalMIMEHeaderKey(k);
  v5 = name;
  if ( vendor_golang_org_x_net_http_httpguts_ValidTrailerHeader(name) )
  {
    v6 = rws;
    array = rws->trailers.array;
    v25 = array;
    len = rws->trailers.len;
    v24 = len;
    v9 = name.len;
    for ( i = 0; ; ++i )
    {
      v11 = i < len;
      if ( i >= len )
      {
        break;
      }

      str = array[i].str;
      if ( array[i].len == v9 )
      {
        runtime_memequal();
        if ( LOBYTE(name.len) )
        {
          v11 = i < v24;
          v6 = rws;
          v9 = name.len;
          break;
        }

        v6 = rws;
        array = v25;
        len = v24;
        v9 = name.len;
      }
    }

    if ( !v11 )
    {
      cap = v6->trailers.cap;
      v14 = v6->trailers.len + 1;
      v15 = v6->trailers.array;
      if ( cap < v14 )
      {
        v23 = runtime_growslice(v6->trailers.array, v14, cap, 1, (internal_abi_Type *)&RTYPE_string);
        v16 = (string *)v23.array;
        v14 = v23.len;
        v17 = rws;
        rws->trailers.cap = v23.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = (uint8 *)v16;
          v2[1] = (uint8 *)v17->trailers.array;
        }

        v17->trailers.array = v16;
        v6 = v17;
        v9 = v5.len;
        v15 = v16;
      }

      v6->trailers.len = v14;
      v18 = v14 - 1;
      v15[v14 - 1].len = v9;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v19 = v5.str;
        *v2 = v5.str;
        v2[1] = v15[v18].str;
      }
      else
      {
        v19 = v5.str;
      }

      v15[v18].str = v19;
    }
  }
  else
  {
    v26[0] = &RTYPE_string;
    v26[1] = runtime_convTstring(name);
    s_4.str = (uint8 *)"ignoring invalid trailer %q";
    s_4.len = 27;
    name_4.array = (interface__0 *)v26;
    *(_QWORD *)&name_4.len = 4294967297LL;
    net_http__ptr_http2serverConn_logf(rws->conn, s_4, name_4);
  }
}
