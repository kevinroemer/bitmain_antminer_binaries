// net/http.(*body).didEarlyClose
bool __gostk net_http__ptr_body_didEarlyClose(net_http_body_0 *b)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  _DWORD v4[2]; // [sp+10h] [bp-Ch] BYREF
  _DWORD *v5; // [sp+18h] [bp-4h]
  bool result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = nullptr;
  tab_low = SLOBYTE(b->src.tab);
  sync__ptr_Mutex_Lock(&b->mu);
  v4[0] = net_http__ptr_body_didEarlyClose_deferwrap1;
  v4[1] = &b->mu;
  v5 = v4;
  result = b->earlyClose;
  net_http__ptr_body_didEarlyClose_deferwrap1();
  return result;
}
