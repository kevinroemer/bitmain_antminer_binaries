// net/http.(*body).registerOnHitEOF
void __gostk net_http__ptr_body_registerOnHitEOF(net_http_body_0 *b, func fn)
{
  func *v2; // r8
  int v3; // r10
  int v4; // r1
  int tab_low; // r11
  func v6; // r0
  net_http_body_0 *v7; // r1
  _DWORD v8[2]; // [sp+10h] [bp-Ch] BYREF
  void (**v9)(void); // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v9 = nullptr;
  tab_low = SLOBYTE(b->src.tab);
  sync__ptr_Mutex_Lock(&b->mu);
  v8[0] = net_http__ptr_body_registerOnHitEOF_deferwrap1;
  v8[1] = &b->mu;
  v9 = (void (**)(void))v8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v6 = fn;
    *v2 = fn;
    v7 = b;
    v2[1] = b->onHitEOF;
  }
  else
  {
    v6 = fn;
    v7 = b;
  }

  v7->onHitEOF = v6;
  (*v9)();
}
