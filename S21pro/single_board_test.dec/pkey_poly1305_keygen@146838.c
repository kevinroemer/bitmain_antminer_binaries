int __fastcall pkey_poly1305_keygen(int a1, _DWORD *a2)
{
  int data; // r4
  int v4; // r0

  data = EVP_PKEY_CTX_get_data(a1);
  if ( ASN1_STRING_get0_data(data) && (v4 = ASN1_OCTET_STRING_dup(data)) != 0 )
  {
    return EVP_PKEY_assign(a2, 1061, v4);
  }
  else
  {
    return 0;
  }
}
