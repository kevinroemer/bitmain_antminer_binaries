// net/http.(*conn).close
void __gostk net_http__ptr_conn_close(net_http_conn_0 *c)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  net_http__ptr_conn_finalFlush(c);
  ((void (__gostk *)(void *))c->rwc.tab->Fun[0])(c->rwc.data);
}
