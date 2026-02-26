// net/http.(*http2pipe).Len
int __gostk net_http__ptr_http2pipe_Len(net_http_http2pipe_0 *p)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  internal_abi_ITab *tab; // r1
  _DWORD v5[2]; // [sp+10h] [bp-Ch] BYREF
  void (**v6)(void); // [sp+18h] [bp-4h]
  int result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = nullptr;
  state_low = SLOBYTE(p->mu.state);
  sync__ptr_Mutex_Lock(&p->mu);
  v5[0] = net_http__ptr_http2pipe_Len_deferwrap1;
  v5[1] = p;
  v6 = (void (**)(void))v5;
  tab = p->b.tab;
  if ( tab )
  {
    result = ((int (__gostk *)(void *))tab->Fun[0])(p->b.data);
  }
  else
  {
    result = p->unread;
  }

  (*v6)();
  return result;
}
