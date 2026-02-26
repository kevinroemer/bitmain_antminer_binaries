int *__fastcall pkey_cmac_copy(int a1, int a2)
{
  int *result; // r0
  _DWORD *v5; // r1

  result = CMAC_CTX_new();
  *(_DWORD *)(a1 + 20) = result;
  if ( result )
  {
    v5 = *(_DWORD **)(a2 + 20);
    *(_DWORD *)(a1 + 36) = 0;
    return (int *)(CMAC_CTX_copy(result, v5) != 0);
  }

  return result;
}
