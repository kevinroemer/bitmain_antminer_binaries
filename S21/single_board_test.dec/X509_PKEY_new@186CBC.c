_DWORD *X509_PKEY_new()
{
  _DWORD *v0; // r4
  int v1; // r0
  int v2; // r3
  bool v3; // zf

  v0 = CRYPTO_zalloc((void *)48);
  if ( v0 )
  {
    v0[1] = X509_ALGOR_new();
    v1 = ASN1_OCTET_STRING_new();
    v2 = v0[1];
    v0[2] = v1;
    v3 = v1 == 0;
    if ( v1 )
    {
      v3 = v2 == 0;
    }

    if ( !v3 )
    {
      return v0;
    }
  }

  X509_PKEY_free((int)v0);
  ERR_put_error(13, 173, 65, (int)"crypto/asn1/x_pkey.c", 32);
  return nullptr;
}
