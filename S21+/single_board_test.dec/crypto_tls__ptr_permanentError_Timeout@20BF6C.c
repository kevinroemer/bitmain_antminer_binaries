// crypto/tls.(*permanentError).Timeout
bool __gostk crypto_tls__ptr_permanentError_Timeout(crypto_tls_permanentError_0 *e)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-8h]
  bool v4; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  data = e->err.data;
  ((void (*)(void))e->err.tab[1].Type)();
  return v4;
}
