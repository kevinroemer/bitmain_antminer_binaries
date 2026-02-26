int __fastcall EVP_CIPHER_get_asn1_iv(int *a1, int a2)
{
  size_t v4; // r4

  if ( !a2 )
  {
    return 0;
  }

  v4 = EVP_CIPHER_CTX_iv_length(a1);
  if ( v4 > 16 )
  {
    OPENSSL_die("assertion failed: l <= sizeof(c->iv)", "crypto/evp/evp_lib.c", 94);
  }

  if ( v4 != ASN1_TYPE_get_octetstring(a2, a1 + 4, v4) )
  {
    return -1;
  }

  if ( v4 )
  {
    memcpy(a1 + 8, a1 + 4, v4);
  }

  return v4;
}
