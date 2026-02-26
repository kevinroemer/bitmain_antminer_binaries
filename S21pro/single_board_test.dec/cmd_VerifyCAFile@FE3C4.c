int __fastcall cmd_VerifyCAFile(int a1)
{
  int v1; // r3
  int v2; // r4
  int result; // r0
  int v4; // r3

  v1 = *(_DWORD *)(a1 + 12);
  if ( v1 )
  {
    v2 = *(_DWORD *)(v1 + 192);
    result = *(_DWORD *)(v2 + 236);
    if ( result )
    {
      return X509_STORE_load_locations(result) > 0;
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 16);
    if ( !v4 )
    {
      return 1;
    }

    v2 = *(_DWORD *)(v4 + 1028);
    result = *(_DWORD *)(v2 + 236);
    if ( result )
    {
      return X509_STORE_load_locations(result) > 0;
    }
  }

  result = X509_STORE_new();
  *(_DWORD *)(v2 + 236) = result;
  if ( result )
  {
    return X509_STORE_load_locations(result) > 0;
  }

  return result;
}
