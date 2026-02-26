void __fastcall engine_cleanup_cb_free(void (**a1)(void))
{
  (*a1)();
  CRYPTO_free(a1);
}
