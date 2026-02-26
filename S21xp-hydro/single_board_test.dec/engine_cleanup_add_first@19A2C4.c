_DWORD *__fastcall engine_cleanup_add_first(int a1)
{
  _DWORD *result; // r0

  if ( cleanup_stack || (result = sk_new_null(), (cleanup_stack = (int)result) != 0) )
  {
    result = CRYPTO_malloc(4, (int)"eng_lib.c", 168);
    if ( result )
    {
      *result = a1;
      return (_DWORD *)sk_insert((int *)cleanup_stack, (int)result, 0);
    }
  }

  return result;
}
