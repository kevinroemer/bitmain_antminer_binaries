_BYTE *__fastcall engine_cleanup_add_last(int a1)
{
  _BYTE *result; // r0

  if ( cleanup_stack || (result = (_BYTE *)sk_new_null(a1), (cleanup_stack = (int)result) != 0) )
  {
    result = CRYPTO_malloc(4, (int)"eng_lib.c", 168);
    if ( result )
    {
      *(_DWORD *)result = a1;
      return (_BYTE *)sk_push(cleanup_stack, result);
    }
  }

  return result;
}
