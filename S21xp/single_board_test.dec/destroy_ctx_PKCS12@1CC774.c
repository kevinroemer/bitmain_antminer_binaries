void __fastcall destroy_ctx_PKCS12(int *a1)
{
  OPENSSL_sk_pop_free(*a1, (void (__fastcall *)(int))OSSL_STORE_INFO_free);
  *a1 = 0;
}
