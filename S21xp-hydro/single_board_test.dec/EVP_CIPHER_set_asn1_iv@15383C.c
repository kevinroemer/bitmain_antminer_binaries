int __fastcall EVP_CIPHER_set_asn1_iv(int a1, int a2)
{
  unsigned int v2; // r6

  if ( !a2 )
  {
    return 0;
  }

  v2 = *(_DWORD *)(*(_DWORD *)a1 + 12);
  if ( v2 > 16 )
  {
    OpenSSLDie("evp_lib.c", 124, "j <= sizeof(c->iv)");
  }

  return ASN1_TYPE_set_octetstring(a2, a1 + 16, v2);
}
