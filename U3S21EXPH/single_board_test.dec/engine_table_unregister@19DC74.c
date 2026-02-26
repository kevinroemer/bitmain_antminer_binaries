int __fastcall engine_table_unregister(int *a1, int a2)
{
  CRYPTO_lock(9, 30, (int)"eng_table.c", 209);
  if ( *a1 )
  {
    lh_doall_arg(*a1, (int (__fastcall *)(_DWORD, int))int_unregister_cb_LHASH_DOALL_ARG, a2);
  }

  return CRYPTO_lock(10, 30, (int)"eng_table.c", 214);
}
