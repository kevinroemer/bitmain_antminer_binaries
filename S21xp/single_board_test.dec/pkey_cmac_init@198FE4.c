int *__fastcall pkey_cmac_init(int a1)
{
  int *result; // r0

  result = CMAC_CTX_new();
  *(_DWORD *)(a1 + 20) = result;
  if ( result )
  {
    *(_DWORD *)(a1 + 36) = 0;
    return (int *)1;
  }

  return result;
}
