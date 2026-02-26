// attributes: thunk
void __fastcall def_cleanup_util_cb(void *ptr)
{
  CRYPTO_free(ptr);
}
