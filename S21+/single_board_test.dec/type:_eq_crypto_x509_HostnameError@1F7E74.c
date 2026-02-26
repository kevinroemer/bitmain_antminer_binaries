// type:.eq.crypto/x509.HostnameError
bool __gostk type__eq_crypto_x509_HostnameError(crypto_x509_HostnameError_0 *p, crypto_x509_HostnameError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Certificate != p->Certificate || p->Host.len != q->Host.len )
  {
    return 0;
  }

  str = p->Host.str;
  v6 = q->Host.str;
  len = p->Host.len;
  runtime_memequal();
  return v8;
}
