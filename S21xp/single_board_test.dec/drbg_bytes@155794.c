_DWORD *__fastcall drbg_bytes(int a1, unsigned int a2)
{
  _DWORD *result; // r0

  result = (_DWORD *)RAND_DRBG_get0_public();
  if ( result )
  {
    return (_DWORD *)RAND_DRBG_bytes(result, a1, a2);
  }

  return result;
}
