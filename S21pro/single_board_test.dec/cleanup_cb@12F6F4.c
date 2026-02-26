int __fastcall cleanup_cb(int a1)
{
  return CRYPTO_free(a1, "crypto/ex_data.c", 84);
}
