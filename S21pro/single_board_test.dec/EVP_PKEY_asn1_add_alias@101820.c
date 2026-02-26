int __fastcall EVP_PKEY_asn1_add_alias(int a1, int a2)
{
  int result; // r0
  int v4; // r5

  result = EVP_PKEY_asn1_new(a2, 1, 0, 0);
  v4 = result;
  if ( result )
  {
    *(_DWORD *)(result + 4) = a1;
    if ( EVP_PKEY_asn1_add0((_DWORD *)result) )
    {
      return 1;
    }
    else
    {
      EVP_PKEY_asn1_free(v4);
      return 0;
    }
  }

  return result;
}
