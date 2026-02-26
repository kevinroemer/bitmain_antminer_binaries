// attributes: thunk
void __fastcall ASN1_PCTX_free(void *ptr)
{
  CRYPTO_free(ptr);
}
