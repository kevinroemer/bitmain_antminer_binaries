int __fastcall SRP_generate_server_master_secret(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r6
  int v6; // r0
  int v7; // r8
  int v8; // r0
  int v9; // r7
  size_t v10; // r7
  int v11; // r0
  void *v12; // r5
  int v13; // r4

  if ( !SRP_Verify_A_mod_N(a1[110], a1[106]) || (v4 = SRP_Calc_u(a1[110], a1[109], a1[106]), (v5 = v4) == 0) )
  {
    v5 = 0;
    v7 = 0;

LABEL_x15C:
    v13 = -1;
    goto LABEL_x144;
  }

  v6 = SRP_Calc_server_key(a1[110], a1[113], v4, a1[112], a1[106]);
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_x15C;
  }

  v8 = BN_num_bits(v6);
  v9 = v8 + 14;
  if ( v8 + 7 >= 0 )
  {
    v9 = v8 + 7;
  }

  v10 = v9 >> 3;
  v11 = CRYPTO_malloc(v10, "tls_srp.c", 354);
  v12 = (void *)v11;
  if ( !v11 )
  {
    goto LABEL_x15C;
  }

  BN_bn2bin(v7, v11);
  v13 = (*(int (__fastcall **)(_DWORD *, int, void *, size_t))(*(_DWORD *)(a1[2] + 100) + 12))(a1, a2, v12, v10);
  OPENSSL_cleanse((int)v12, v10);
  CRYPTO_free(v12);

LABEL_x144:
  BN_clear_free(v7);
  BN_clear_free(v5);
  return v13;
}
