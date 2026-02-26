// net/http.localRedirect
void __gostk net_http_localRedirect(net_http_ResponseWriter_0 w, net_http_Request_0 *r, string newPath)
{
  string **v3; // r8
  int v4; // r10
  int v5; // r1
  net_url_URL *URL; // r0
  string v7; // r0
  string v8; // kr00_8
  string v9; // kr08_8
  _1_string *p__1_string; // r0
  uint8 *str; // r1
  string **v12; // r0
  string *v13; // r1
  string buf; // [sp+4h] [bp-3Ch]
  string *v15; // [sp+34h] [bp-Ch]
  runtime_hmap *s_4; // [sp+3Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  URL = r->URL;
  if ( URL->RawQuery.len )
  {
    v7 = runtime_concatstring3(nullptr, newPath, (string)(*(unsigned int *)"l" | 0x100000000LL), URL->RawQuery);
  }
  else
  {
    v7 = newPath;
  }

  v8 = v7;
  s_4 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  buf.str = (uint8 *)"Location";
  buf.len = 8;
  v9 = net_textproto_CanonicalMIMEHeaderKey(buf);
  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*p__1_string)[0].len = v8.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = v8.str;
    *v3 = (string *)v8.str;
  }
  else
  {
    str = v8.str;
  }

  v15 = (string *)p__1_string;
  (*p__1_string)[0].str = str;
  v12 = (string **)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, s_4, v9);
  v12[1] = (string *)1;
  v12[2] = (string *)1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v13 = v15;
    *v3 = v15;
    v3[1] = *v12;
  }
  else
  {
    v13 = v15;
  }

  *v12 = v13;
  ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, 301);
}
