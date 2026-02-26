void __fastcall rsa_multip_info_free_ex(int **a1)
{
  BN_clear_free(a1[3]);
  CRYPTO_free(a1);
}
