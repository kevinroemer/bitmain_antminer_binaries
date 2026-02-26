int __fastcall SRP_generate_server_master_secret(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r6
  int v6; // r8
  int v7; // r0
  int v8; // r7
  size_t v9; // r7
  int v10; // r0
  void *v11; // r5
  int v12; // r4

  if ( !SRP_Verify_A_mod_N(a1[110], a1[106]) || (v4 = SRP_Calc_u(a1[110], a1[109], a1[106]), (v5 = v4) == 0) )
  {
    v5 = 0;
    v6 = 0;

LABEL_xC874:
    v12 = -1;
    goto LABEL_xC85C;
  }

  v6 = SRP_Calc_server_key(a1[110], a1[113], v4, a1[112], a1[106]);
  if ( !v6 )
  {
    goto LABEL_xC874;
  }

  v7 = BN_num_bits();
  v8 = v7 + 14;
  if ( v7 + 7 >= 0 )
  {
    v8 = v7 + 7;
  }

  v9 = v8 >> 3;
  v10 = CRYPTO_malloc(v9, "tls_srp.c", 354);
  v11 = (void *)v10;
  if ( !v10 )
  {
    goto LABEL_xC874;
  }

  BN_bn2bin(v6, v10);
  v12 = (*(int (__fastcall **)(_DWORD *, int, void *, size_t))(*(_DWORD *)(a1[2] + 100) + 12))(a1, a2, v11, v9);
  OPENSSL_cleanse((int)v11, v9);
  CRYPTO_free(v11);

LABEL_xC85C:
  BN_clear_free(v6);
  BN_clear_free(v5);
  return v12;
}
