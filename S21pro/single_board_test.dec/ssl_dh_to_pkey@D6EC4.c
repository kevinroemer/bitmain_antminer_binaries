int __fastcall ssl_dh_to_pkey(int result)
{
  int v1; // r4
  int v2; // r5
  bool v3; // cc

  if ( result )
  {
    v1 = result;
    v2 = EVP_PKEY_new();
    v3 = EVP_PKEY_set1_DH(v2, v1) <= 0;
    result = v2;
    if ( v3 )
    {
      EVP_PKEY_free(v2);
      return 0;
    }
  }

  return result;
}
