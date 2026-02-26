int __fastcall cmac_key_free(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 20);
  if ( result )
  {
    return CMAC_CTX_free();
  }

  return result;
}
