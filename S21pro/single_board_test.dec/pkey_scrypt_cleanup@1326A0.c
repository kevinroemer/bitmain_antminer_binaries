int __fastcall pkey_scrypt_cleanup(int a1)
{
  int *v1; // r4

  v1 = *(int **)(a1 + 20);
  CRYPTO_clear_free(v1[2], v1[3], (size_t)"crypto/kdf/scrypt.c");
  CRYPTO_clear_free(*v1, v1[1], (size_t)"crypto/kdf/scrypt.c");
  return CRYPTO_free(v1, "crypto/kdf/scrypt.c", 86);
}
