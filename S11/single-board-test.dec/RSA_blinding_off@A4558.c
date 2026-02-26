void *__fastcall RSA_blinding_off(int a1)
{
  void *result; // r0

  result = *(void **)(a1 + 80);
  if ( result )
  {
    result = (void *)BN_BLINDING_free(result);
    *(_DWORD *)(a1 + 80) = 0;
  }

  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a1 + 60) & 0xFFFFFF77 | 0x80;
  return result;
}
