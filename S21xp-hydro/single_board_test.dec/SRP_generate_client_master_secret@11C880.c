int __fastcall SRP_generate_client_master_secret(_DWORD *a1, int a2)
{
  int v4; // r7
  int (__fastcall *v5)(_DWORD *, _DWORD); // r3
  char *v6; // r5
  int v7; // r0
  int v8; // r8
  int v9; // r9
  int v10; // r0
  int v11; // r11
  size_t v12; // r11
  int v13; // r0
  void *v14; // r6
  int v15; // r4
  size_t v16; // r0

  if ( !SRP_Verify_B_mod_N(a1[109], a1[106]) || (v4 = SRP_Calc_u(a1[110], a1[109], a1[106])) == 0 )
  {
    v4 = 0;

LABEL_x97A:
    v15 = -1;
    BN_clear_free(0);
    BN_clear_free(0);
    goto LABEL_x96A;
  }

  v5 = (int (__fastcall *)(_DWORD *, _DWORD))a1[104];
  if ( !v5 )
  {
    goto LABEL_x97A;
  }

  v6 = (char *)v5(a1, a1[101]);
  if ( !v6 )
  {
    goto LABEL_x97A;
  }

  v7 = SRP_Calc_x(a1[108], a1[105], v6);
  v8 = v7;
  if ( !v7 )
  {
    v9 = 0;

LABEL_x98E:
    v15 = -1;
    BN_clear_free(v9);
    BN_clear_free(v8);
    goto LABEL_x956;
  }

  v9 = SRP_Calc_client_key(a1[106], a1[109], a1[107], v7, a1[111], v4);
  if ( !v9 )
  {
    goto LABEL_x98E;
  }

  v10 = BN_num_bits();
  v11 = v10 + 14;
  if ( v10 + 7 >= 0 )
  {
    v11 = v10 + 7;
  }

  v12 = v11 >> 3;
  v13 = CRYPTO_malloc(v12, "tls_srp.c", 401);
  v14 = (void *)v13;
  if ( !v13 )
  {
    goto LABEL_x98E;
  }

  BN_bn2bin(v9, v13);
  v15 = (*(int (__fastcall **)(_DWORD *, int, void *, size_t))(*(_DWORD *)(a1[2] + 100) + 12))(a1, a2, v14, v12);
  OPENSSL_cleanse((int)v14, v12);
  CRYPTO_free(v14);
  BN_clear_free(v9);
  BN_clear_free(v8);

LABEL_x956:
  v16 = strlen(v6);
  OPENSSL_cleanse((int)v6, v16);
  CRYPTO_free(v6);

LABEL_x96A:
  BN_clear_free(v4);
  return v15;
}
