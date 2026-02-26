void __fastcall rand_drbg_cleanup_nonce(int a1, void *a2, size_t a3)
{
  CRYPTO_clear_free(a2, a3, (size_t)"crypto/rand/rand_lib.c");
}
