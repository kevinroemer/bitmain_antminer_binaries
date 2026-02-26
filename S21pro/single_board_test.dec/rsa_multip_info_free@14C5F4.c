void __fastcall rsa_multip_info_free(int **a1)
{
  BN_clear_free(*a1);
  BN_clear_free(a1[1]);
  BN_clear_free(a1[2]);
  rsa_multip_info_free_ex(a1);
}
