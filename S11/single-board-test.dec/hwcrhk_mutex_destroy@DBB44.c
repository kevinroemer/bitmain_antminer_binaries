int __fastcall hwcrhk_mutex_destroy(int *a1)
{
  return CRYPTO_destroy_dynlockid(*a1);
}
