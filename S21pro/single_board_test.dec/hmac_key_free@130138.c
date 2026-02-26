int __fastcall hmac_key_free(int a1)
{
  int result; // r0
  size_t *v2; // r4
  int v3; // r0

  result = EVP_PKEY_get0(a1);
  if ( result )
  {
    v2 = (size_t *)result;
    v3 = *(_DWORD *)(result + 8);
    if ( v3 )
    {
      OPENSSL_cleanse(v3, *v2);
    }

    return ASN1_OCTET_STRING_free((int)v2);
  }

  return result;
}
