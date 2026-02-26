// net/http.(*conn).closeWriteAndWait
void __gostk net_http__ptr_conn_closeWriteAndWait(net_http_conn_0 *c)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r0
  void *v5; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  net_http__ptr_conn_finalFlush(c);
  tab = c->rwc.tab;
  data = c->rwc.data;
  if ( tab )
  {
    v5 = c->rwc.data;
    tab = runtime_typeAssert(&net_http__typeAssert_63, tab->Type);
    data = v5;
  }

  if ( tab )
  {
    ((void (__gostk *)(void *))tab->Fun[0])(data);
  }

  time_Sleep(net_http_rstAvoidanceDelay);
}
