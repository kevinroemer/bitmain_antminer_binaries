void EVP_PBE_cleanup()
{
  OPENSSL_sk_pop_free(pbe_algs, (void (__fastcall *)(int))free_evp_pbe_ctl);
  pbe_algs = 0;
}
