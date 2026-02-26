int __fastcall engine_cleanup_add_first(int a1)
{
  _DWORD *v2; // r0
  int result; // r0

  if ( cleanup_stack || (result = OPENSSL_sk_new_null(a1), (cleanup_stack = result) != 0) )
  {
    v2 = (_DWORD *)CRYPTO_malloc(4, "crypto/engine/eng_lib.c", 130);
    if ( v2 )
    {
      *v2 = a1;
      return OPENSSL_sk_insert(cleanup_stack, v2, 0);
    }
    else
    {
      return ERR_put_error(38, 199, 65, "crypto/engine/eng_lib.c", 131);
    }
  }

  return result;
}
