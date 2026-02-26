// net/http.(*body).Read
retval_29AA14 __gostk net_http__ptr_body_Read(net_http_body_0 *b, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int tab_low; // r11
  _DWORD v5[2]; // [sp+28h] [bp-Ch] BYREF
  void (**v6)(void); // [sp+30h] [bp-4h]
  retval_29AA14 result; // [sp+48h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v6 = nullptr;
  tab_low = SLOBYTE(b->src.tab);
  sync__ptr_Mutex_Lock(&b->mu);
  v5[0] = net_http__ptr_body_Read_deferwrap1;
  v5[1] = &b->mu;
  v6 = (void (**)(void))v5;
  if ( b->closed )
  {
    result.n = 0;
    result.err = net_http_ErrBodyReadAfterClose;
  }
  else
  {
    result = net_http__ptr_body_readLocked(b, p);
  }

  (*v6)();
  return result;
}
