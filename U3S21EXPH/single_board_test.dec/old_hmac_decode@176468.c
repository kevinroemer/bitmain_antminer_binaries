int __fastcall old_hmac_decode(_DWORD *a1, _DWORD *a2, int a3)
{
  int v6; // r0
  int v7; // r6

  v6 = ASN1_OCTET_STRING_new();
  v7 = v6;
  if ( !v6 || !ASN1_OCTET_STRING_set(v6, *a2, a3) )
  {
    return 0;
  }

  EVP_PKEY_assign(a1, 855, v7);
  return 1;
}
