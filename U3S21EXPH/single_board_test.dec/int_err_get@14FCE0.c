int __fastcall int_err_get(int a1)
{
  int v2; // r4

  CRYPTO_lock(9, 1, (int)"err.c", 360);
  v2 = int_error_hash;
  if ( !int_error_hash )
  {
    if ( a1 )
    {
      CRYPTO_push_info_((int)"int_err_get (err.c)", (int)"err.c", 362);
      int_error_hash = (int)lh_new(
                              (unsigned __int8 *(__fastcall *)(unsigned __int8 *))err_string_data_LHASH_HASH,
                              (int (__fastcall *)(const char *, const char *))err_string_data_LHASH_COMP);
      CRYPTO_pop_info();
      v2 = int_error_hash;
    }
  }

  CRYPTO_lock(10, 1, (int)"err.c", 368);
  return v2;
}
