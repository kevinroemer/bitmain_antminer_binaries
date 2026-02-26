int __fastcall CRYPTO_set_locking_callback(void *a1)
{
  int result; // r0

  result = OPENSSL_init();
  locking_callback = a1;
  return result;
}
