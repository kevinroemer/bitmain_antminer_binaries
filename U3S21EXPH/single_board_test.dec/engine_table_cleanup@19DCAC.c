int __fastcall engine_table_cleanup(int *a1)
{
  CRYPTO_lock(9, 30, (int)"eng_table.c", 229);
  if ( *a1 )
  {
    lh_doall(*a1, (int (__fastcall *)(_DWORD))int_cleanup_cb_LHASH_DOALL);
    lh_free((_DWORD *)*a1);
    *a1 = 0;
  }

  return CRYPTO_lock(10, 30, (int)"eng_table.c", 236);
}
