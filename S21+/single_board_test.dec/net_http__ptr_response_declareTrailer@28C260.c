// net/http.(*response).declareTrailer
void __gostk net_http__ptr_response_declareTrailer(net_http_response_0 *w, string k)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  string v5; // kr00_8
  net_http_response_0 *v6; // r0
  unsigned __int32 cap; // r1
  unsigned __int32 len; // r2
  string *array; // r3
  string *v10; // r1
  net_http_response_0 *v11; // r3
  unsigned __int32 v12; // r0
  uint8 *str; // r1
  runtime_slice v14; // [sp+18h] [bp-18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = net_textproto_CanonicalMIMEHeaderKey(k);
  if ( vendor_golang_org_x_net_http_httpguts_ValidTrailerHeader(v5) )
  {
    v6 = w;
    cap = w->trailers.cap;
    len = w->trailers.len + 1;
    array = w->trailers.array;
    if ( cap < len )
    {
      v14 = runtime_growslice(w->trailers.array, len, cap, 1, (internal_abi_Type *)&RTYPE_string);
      v10 = (string *)v14.array;
      len = v14.len;
      v11 = w;
      w->trailers.cap = v14.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = (uint8 *)v10;
        v2[1] = (uint8 *)v11->trailers.array;
      }

      v11->trailers.array = v10;
      v6 = v11;
      array = v10;
    }

    v6->trailers.len = len;
    v12 = len - 1;
    array[len - 1].len = v5.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      str = v5.str;
      *v2 = v5.str;
      v2[1] = array[v12].str;
    }
    else
    {
      str = v5.str;
    }

    array[v12].str = str;
  }
}
