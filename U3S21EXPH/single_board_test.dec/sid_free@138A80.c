// attributes: thunk
void __fastcall sid_free(void *ptr)
{
  CRYPTO_free(ptr);
}
