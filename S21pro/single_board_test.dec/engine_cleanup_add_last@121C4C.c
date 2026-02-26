int __fastcall engine_cleanup_add_last(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  int result; // r0

  if ( cleanup_stack || (result = OPENSSL_sk_new_null(a1), (cleanup_stack = result) != 0) )
  {
    v2 = (_DWORD *)CRYPTO_malloc(4, "crypto/engine/eng_lib.c", 130);
    v3 = v2;
    if ( v2 )
    {
      *v2 = a1;
      result = OPENSSL_sk_push(cleanup_stack, v2);
      if ( result <= 0 )
      {
        return CRYPTO_free(v3, "crypto/engine/eng_lib.c", 157);
      }
    }
    else
    {
      return ERR_put_error(38, 199, 65, "crypto/engine/eng_lib.c", 131);
    }
  }

  return result;
}
