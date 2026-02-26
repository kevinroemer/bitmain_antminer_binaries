// net/http.http2handleHeaderListTooLong
void __gostk net_http_http2handleHeaderListTooLong(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  string v5; // [sp+Ch] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, 431);
  tab = w.tab;
  if ( w.tab )
  {
    tab = runtime_typeAssert(&net_http__typeAssert_25, w.tab->Type);
  }

  v5.str = (uint8 *)"<h1>HTTP Error 431</h1><p>Request Header Field(s) Too Large</p>";
  v5.len = 63;
  io_WriteString((io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)tab), v5);
}
