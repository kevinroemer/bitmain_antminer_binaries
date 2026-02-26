void __fastcall def_cleanup_cb(void **a1)
{
  sk_pop_free(a1[1]);
  CRYPTO_free(a1);
}
