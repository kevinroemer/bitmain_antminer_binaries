_BYTE *__fastcall engine_cleanup_add_last(int a1)
{
  _BYTE *result; // r0

  if ( cleanup_stack || (result = sk_new_null(), (cleanup_stack = (int)result) != 0) )
  {
    result = CRYPTO_malloc(4, (int)"eng_lib.c", 168);
    if ( result )
    {
      *(_DWORD *)result = a1;
      return sk_push((int *)cleanup_stack, (int)result);
    }
  }

  return result;
}
