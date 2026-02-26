// crypto/tls.(*permanentError).Unwrap
error_0 __gostk crypto_tls__ptr_permanentError_Unwrap(crypto_tls_permanentError_0 *e)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r0
  void *v5; // [sp+14h] [bp-4h]
  error_0 result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  tab = e->err.tab;
  data = e->err.data;
  if ( e->err.tab )
  {
    v5 = e->err.data;
    tab = runtime_typeAssert(&crypto_tls__typeAssert_7, tab->Type);
    data = v5;
  }

  result.tab = tab;
  result.data = data;
  return result;
}
