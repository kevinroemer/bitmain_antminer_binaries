void __fastcall hmac_key_free(int a1)
{
  size_t *v1; // r4
  unsigned __int8 *v2; // r0

  v1 = *(size_t **)(a1 + 20);
  if ( v1 )
  {
    v2 = (unsigned __int8 *)v1[2];
    if ( v2 )
    {
      OPENSSL_cleanse(v2, *v1);
    }

    ASN1_OCTET_STRING_free(v1);
  }
}
