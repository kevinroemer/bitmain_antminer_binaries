// crypto/tls.(*permanentError).Error
string __gostk crypto_tls__ptr_permanentError_Error(crypto_tls_permanentError_0 *e)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-Ch]
  string v6; // 0:^8.8

  v2 = *(_DWORD *)(v1 + 8);
  data = e->err.data;
  ((void (*)(void))e->err.tab->Fun[0])();
  return v6;
}
