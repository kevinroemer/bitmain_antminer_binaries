void *__fastcall BN_clear(int a1)
{
  void *result; // r0

  result = *(void **)a1;
  if ( result )
  {
    result = memset(result, 0, 4 * *(_DWORD *)(a1 + 8));
  }

  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
