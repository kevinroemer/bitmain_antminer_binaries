// crypto/x509.(*HostnameError).Error
string __gostk crypto_x509__ptr_HostnameError_Error(crypto_x509_HostnameError_0 *h)
{
  int v1; // r10
  int v2; // r1
  crypto_x509_HostnameError_0 **v3; // r1
  uint8 *str; // r2
  __int32 len; // r0
  crypto_x509_HostnameError_0 v6; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(crypto_x509_HostnameError_0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &h == (crypto_x509_HostnameError_0 **)*v3 )
    {
      *v3 = &v6;
    }
  }

  if ( !h )
  {
    runtime_panicwrap();
  }

  str = h->Host.str;
  len = h->Host.len;
  v6.Certificate = h->Certificate;
  v6.Host.str = str;
  v6.Host.len = len;
  return crypto_x509_HostnameError_Error(v6);
}
