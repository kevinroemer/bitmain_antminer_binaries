// net/http.(*http2pipe).Err
error_0 __gostk net_http__ptr_http2pipe_Err(net_http_http2pipe_0 *p)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  _DWORD v4[2]; // [sp+Ch] [bp-Ch] BYREF
  void (**v5)(void); // [sp+14h] [bp-4h]
  error_0 result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = nullptr;
  state_low = SLOBYTE(p->mu.state);
  sync__ptr_Mutex_Lock(&p->mu);
  v4[0] = net_http__ptr_http2pipe_Err_deferwrap1;
  v4[1] = p;
  v5 = (void (**)(void))v4;
  if ( p->breakErr.tab )
  {
    result = p->breakErr;
  }
  else
  {
    result = p->err;
  }

  (*v5)();
  return result;
}
