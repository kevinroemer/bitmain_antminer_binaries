int *__fastcall pkey_cmac_keygen(int a1, _DWORD *a2)
{
  int *result; // r0
  _DWORD *v5; // r5

  result = CMAC_CTX_new();
  v5 = result;
  if ( result )
  {
    if ( CMAC_CTX_copy(result, *(_DWORD **)(a1 + 20)) )
    {
      EVP_PKEY_assign(a2, 894, (int)v5);
      return (int *)1;
    }
    else
    {
      CMAC_CTX_free(v5);
      return nullptr;
    }
  }

  return result;
}
