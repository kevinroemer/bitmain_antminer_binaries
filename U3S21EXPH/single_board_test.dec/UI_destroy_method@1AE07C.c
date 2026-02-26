void __fastcall UI_destroy_method(void **a1)
{
  CRYPTO_free(*a1);
  *a1 = nullptr;
  CRYPTO_free(a1);
}
