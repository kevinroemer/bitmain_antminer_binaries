void __fastcall CRYPTO_gcm128_release(void *a1)
{
  CRYPTO_clear_free(a1, 424u, (size_t)"crypto/modes/gcm128.c");
}
