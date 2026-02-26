int __fastcall hwcrhk_mutex_lock(int *a1)
{
  CRYPTO_lock(9, *a1, (int)"e_chil.c", 1158);
  return 0;
}
