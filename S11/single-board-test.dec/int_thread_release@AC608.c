_DWORD *__fastcall int_thread_release(_DWORD *result)
{
  _DWORD *v1; // r4

  v1 = result;
  if ( result )
  {
    if ( *result )
    {
      result = (_DWORD *)CRYPTO_add_lock(&int_thread_hash_references, -1, 1, (int)"err.c", 473);
      if ( (int)result <= 0 )
      {
        *v1 = 0;
      }
    }
  }

  return result;
}
