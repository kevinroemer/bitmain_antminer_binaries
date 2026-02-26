int __fastcall hwcrhk_mutex_unlock(int *a1)
{
  return CRYPTO_lock(10, *a1, (int)"e_chil.c", 1164);
}
