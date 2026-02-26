// crypto/x509.(*UnknownAuthorityError).Error
string __gostk crypto_x509__ptr_UnknownAuthorityError_Error(crypto_x509_UnknownAuthorityError_0 *e)
{
  int v1; // r10
  int v2; // r1
  crypto_x509_UnknownAuthorityError_0 **v3; // r1
  internal_abi_ITab *tab; // r2
  void *data; // r3
  crypto_x509_Certificate_0 *hintCert; // r0
  crypto_x509_UnknownAuthorityError_0 v7; // [sp+4h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(crypto_x509_UnknownAuthorityError_0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (crypto_x509_UnknownAuthorityError_0 **)*v3 )
    {
      *v3 = &v7;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  tab = e->hintErr.tab;
  data = e->hintErr.data;
  hintCert = e->hintCert;
  v7.Cert = e->Cert;
  v7.hintErr.tab = tab;
  v7.hintErr.data = data;
  v7.hintCert = hintCert;
  return crypto_x509_UnknownAuthorityError_Error(v7);
}
