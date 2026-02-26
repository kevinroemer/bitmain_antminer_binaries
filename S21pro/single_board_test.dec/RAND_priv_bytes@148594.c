_DWORD *__fastcall RAND_priv_bytes(int a1, unsigned int a2)
{
  _UNKNOWN **rand_method; // r0
  _DWORD *result; // r0

  rand_method = (_UNKNOWN **)RAND_get_rand_method();
  if ( rand_method && rand_method != RAND_OpenSSL() )
  {
    return (_DWORD *)RAND_bytes(a1, a2);
  }

  result = (_DWORD *)RAND_DRBG_get0_private();
  if ( result )
  {
    return (_DWORD *)RAND_DRBG_bytes(result, a1, a2);
  }

  return result;
}
