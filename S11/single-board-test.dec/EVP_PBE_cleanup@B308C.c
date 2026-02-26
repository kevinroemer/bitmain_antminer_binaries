void EVP_PBE_cleanup()
{
  sk_pop_free((int *)pbe_algs, (void (__fastcall *)(int))free_evp_pbe_ctl);
  pbe_algs = 0;
}
