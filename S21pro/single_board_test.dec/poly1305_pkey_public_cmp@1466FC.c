bool __fastcall poly1305_pkey_public_cmp(int a1, int a2)
{
  int v3; // r4
  int v4; // r0

  v3 = EVP_PKEY_get0(a1);
  v4 = EVP_PKEY_get0(a2);
  return ASN1_OCTET_STRING_cmp(v3, v4) == 0;
}
