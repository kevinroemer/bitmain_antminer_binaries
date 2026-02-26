int __fastcall cswift_mod_exp_mont(_DWORD *a1, int *a2, int *a3, int *a4, int *a5, int a6)
{
  int v10; // r5

  if ( (BN_num_bits(a1) > 2048 || BN_num_bits(a2) > 2048 || BN_num_bits(a4) > 2048) && (v10 = RSA_PKCS1_SSLeay()) != 0 )
  {
    return (*(int (__fastcall **)(_DWORD *, int *, int *, int *, int *, int))(v10 + 24))(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    return cswift_mod_exp((int)a1, a2, a3, a4, a5);
  }
}
