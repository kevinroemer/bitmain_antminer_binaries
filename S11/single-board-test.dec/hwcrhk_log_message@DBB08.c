int __fastcall hwcrhk_log_message(int *a1, const char *a2)
{
  CRYPTO_lock(9, 21, (int)"e_chil.c", 1311);
  if ( a1 )
  {
    if ( *a1 )
    {
      BIO_printf(*a1, "%s\n", a2);
    }
  }

  return CRYPTO_lock(10, 21, (int)"e_chil.c", 1317);
}
