int __fastcall SRP_generate_client_master_secret(_DWORD *a1, int a2)
{
  int v4; // r7
  int (__fastcall *v5)(_DWORD *, _DWORD); // r3
  char *v6; // r5
  int v7; // r0
  int v8; // r8
  int v9; // r0
  int v10; // r9
  int v11; // r0
  int v12; // r11
  size_t v13; // r11
  int v14; // r0
  void *v15; // r6
  int v16; // r4
  size_t v17; // r0

  if ( !SRP_Verify_B_mod_N(a1[109], a1[106]) || (v4 = SRP_Calc_u(a1[110], a1[109], a1[106])) == 0 )
  {
    v4 = 0;

LABEL_x262:
    v16 = -1;
    BN_clear_free(0);
    BN_clear_free(0);
    goto LABEL_x252;
  }

  v5 = (int (__fastcall *)(_DWORD *, _DWORD))a1[104];
  if ( !v5 )
  {
    goto LABEL_x262;
  }

  v6 = (char *)v5(a1, a1[101]);
  if ( !v6 )
  {
    goto LABEL_x262;
  }

  v7 = SRP_Calc_x(a1[108], a1[105], v6);
  v8 = v7;
  if ( !v7 )
  {
    v10 = 0;

LABEL_x276:
    v16 = -1;
    BN_clear_free(v10);
    BN_clear_free(v8);
    goto LABEL_x23E;
  }

  v9 = SRP_Calc_client_key(a1[106], a1[109], a1[107], v7, a1[111], v4);
  v10 = v9;
  if ( !v9 )
  {
    goto LABEL_x276;
  }

  v11 = BN_num_bits(v9);
  v12 = v11 + 14;
  if ( v11 + 7 >= 0 )
  {
    v12 = v11 + 7;
  }

  v13 = v12 >> 3;
  v14 = CRYPTO_malloc(v13, "tls_srp.c", 401);
  v15 = (void *)v14;
  if ( !v14 )
  {
    goto LABEL_x276;
  }

  BN_bn2bin(v10, v14);
  v16 = (*(int (__fastcall **)(_DWORD *, int, void *, size_t))(*(_DWORD *)(a1[2] + 100) + 12))(a1, a2, v15, v13);
  OPENSSL_cleanse((int)v15, v13);
  CRYPTO_free(v15);
  BN_clear_free(v10);
  BN_clear_free(v8);

LABEL_x23E:
  v17 = strlen(v6);
  OPENSSL_cleanse((int)v6, v17);
  CRYPTO_free(v6);

LABEL_x252:
  BN_clear_free(v4);
  return v16;
}
