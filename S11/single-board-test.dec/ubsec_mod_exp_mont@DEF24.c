int __fastcall ubsec_mod_exp_mont(_DWORD *a1, int *a2, int *a3, int *a4, int a5, int a6)
{
  int v10; // r0
  int v12; // r0

  v10 = BN_num_bits(a4);
  if ( v10 <= max_key_len )
  {
    return ubsec_mod_exp(a1, a2, a3, a4, a5);
  }

  v12 = RSA_PKCS1_SSLeay(v10);
  return (*(int (__fastcall **)(_DWORD *, int *, int *, int *, int, int))(v12 + 24))(a1, a2, a3, a4, a5, a6);
}
