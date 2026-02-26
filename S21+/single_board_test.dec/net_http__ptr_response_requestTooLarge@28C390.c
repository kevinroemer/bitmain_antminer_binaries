// net/http.(*response).requestTooLarge
void __gostk net_http__ptr_response_requestTooLarge(net_http_response_0 *w)
{
  _1_string **v1; // r8
  int v2; // r10
  int v3; // r1
  _1_string **v4; // r0
  string *v5; // r1
  string s; // [sp+4h] [bp-24h]
  string v7; // [sp+Ch] [bp-1Ch]
  runtime_hmap *h; // [sp+1Ch] [bp-Ch]
  _1_string *p__1_string; // [sp+20h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  w->closeAfterReply = 1;
  w->requestBodyLimitHit = 1;
  if ( !w->wroteHeader )
  {
    h = (runtime_hmap *)net_http__ptr_response_Header(w);
    s.str = (uint8 *)"Connection";
    s.len = 10;
    v7 = net_textproto_CanonicalMIMEHeaderKey(s);
    p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
    (*p__1_string)[0].len = 5;
    (*p__1_string)[0].str = (uint8 *)"close";
    v4 = (_1_string **)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, v7);
    v4[1] = (_1_string *)1;
    v4[2] = (_1_string *)1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v5 = (string *)p__1_string;
      *v1 = p__1_string;
      v1[1] = *v4;
    }
    else
    {
      v5 = (string *)p__1_string;
    }

    *v4 = (_1_string *)v5;
  }
}
