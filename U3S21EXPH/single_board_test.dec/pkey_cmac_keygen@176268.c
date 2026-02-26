int __fastcall pkey_cmac_keygen(int a1, _DWORD *a2)
{
  int result; // r0
  int v5; // r1
  int v6; // r4

  result = CMAC_CTX_new();
  v5 = *(_DWORD *)(a1 + 20);
  v6 = result;
  if ( result )
  {
    if ( CMAC_CTX_copy(result, v5) )
    {
      EVP_PKEY_assign(a2, 894, v6);
      return 1;
    }
    else
    {
      CMAC_CTX_free(v6);
      return 0;
    }
  }

  return result;
}
