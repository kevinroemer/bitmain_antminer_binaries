int __fastcall int_thread_get(int a1)
{
  int v2; // r5

  CRYPTO_lock(9, 1, (int)"err.c", 452);
  v2 = int_thread_hash;
  if ( int_thread_hash )
  {
    goto LABEL_xC8C;
  }

  if ( a1 )
  {
    CRYPTO_push_info_((int)"int_thread_get (err.c)", (int)"err.c", 454);
    int_thread_hash = (int)lh_new(
                             (unsigned __int8 *(__fastcall *)(unsigned __int8 *))err_state_LHASH_HASH,
                             (int (__fastcall *)(const char *, const char *))err_state_LHASH_COMP);
    CRYPTO_pop_info();
    if ( int_thread_hash )
    {
      v2 = int_thread_hash;

LABEL_xC8C:
      ++int_thread_hash_references;
    }
  }

  CRYPTO_lock(10, 1, (int)"err.c", 462);
  return v2;
}
