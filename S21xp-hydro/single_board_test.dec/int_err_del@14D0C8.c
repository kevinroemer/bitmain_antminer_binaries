int int_err_del()
{
  CRYPTO_lock(9, 1, (int)"err.c", 375);
  if ( int_error_hash )
  {
    lh_free((_DWORD *)int_error_hash);
    int_error_hash = 0;
  }

  return CRYPTO_lock(10, 1, (int)"err.c", 380);
}
