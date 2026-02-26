_BYTE *__fastcall engine_cleanup_add_first(int a1, int a2, int a3, int a4)
{
  _BYTE *result; // r0

  if ( cleanup_stack || (result = (_BYTE *)sk_new_null(a1), (cleanup_stack = (int)result) != 0) )
  {
    result = CRYPTO_malloc(4, (int)"eng_lib.c", 168);
    if ( result )
    {
      *(_DWORD *)result = a1;
      return (_BYTE *)sk_insert(cleanup_stack, result, 0, a4);
    }
  }

  return result;
}
