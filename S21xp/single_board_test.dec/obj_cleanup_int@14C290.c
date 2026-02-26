int *obj_cleanup_int()
{
  int *result; // r0

  result = (int *)added;
  if ( added )
  {
    OPENSSL_LH_set_down_load(added, 0);
    OPENSSL_LH_doall(added, cleanup1_doall);
    OPENSSL_LH_doall(added, cleanup2_doall);
    OPENSSL_LH_doall(added, (int (__fastcall *)(_DWORD))cleanup3_doall);
    result = OPENSSL_LH_free((int *)added);
    added = 0;
  }

  return result;
}
