int __fastcall EVP_CIPHER_set_asn1_iv(int *a1, int a2, int a3, int a4)
{
  unsigned int v6; // r2

  if ( !a2 )
  {
    return 0;
  }

  v6 = EVP_CIPHER_CTX_iv_length(a1);
  if ( v6 > 16 )
  {
    OPENSSL_die("assertion failed: j <= sizeof(c->iv)", "crypto/evp/evp_lib.c", 111);
  }

  return ASN1_TYPE_set_octetstring(a2, a1 + 4, v6, a4);
}
