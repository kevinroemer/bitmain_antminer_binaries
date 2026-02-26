// net/http.(*conn).hijacked
bool __gostk net_http__ptr_conn_hijacked(net_http_conn_0 *c)
{
  int v1; // r10
  int v2; // r1
  int server_low; // r11
  _DWORD v4[2]; // [sp+10h] [bp-Ch] BYREF
  _DWORD *v5; // [sp+18h] [bp-4h]
  bool result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = nullptr;
  server_low = SLOBYTE(c->server);
  sync__ptr_Mutex_Lock(&c->mu);
  v4[0] = net_http__ptr_conn_hijacked_deferwrap1;
  v4[1] = &c->mu;
  v5 = v4;
  result = c->hijackedv;
  net_http__ptr_conn_hijacked_deferwrap1();
  return result;
}
