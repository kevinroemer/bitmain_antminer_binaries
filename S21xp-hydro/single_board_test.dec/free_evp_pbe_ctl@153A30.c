// attributes: thunk
void __fastcall free_evp_pbe_ctl(void *ptr)
{
  CRYPTO_free(ptr);
}
