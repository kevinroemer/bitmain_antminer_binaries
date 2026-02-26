int __fastcall srp_generate_client_master_secret(_DWORD *a1)
{
  int v2; // r7
  int (__fastcall *v3)(_DWORD *, _DWORD); // r3
  int v4; // r0
  const char *v5; // r6
  int v6; // r0
  int v7; // r8
  int v8; // r0
  int v9; // r9
  int v10; // r0
  int v11; // r5
  int v12; // r0
  size_t v13; // r5
  int v14; // r0
  const void *v15; // r10
  int master_secret; // r4
  size_t v17; // r0
  _DWORD *v19; // r0
  _DWORD *v20; // r0

  if ( !SRP_Verify_B_mod_N(a1[395], a1[392]) || (v2 = SRP_Calc_u(a1[396], a1[395], a1[392])) == 0 )
  {
    v2 = 0;
    goto LABEL_xA794;
  }

  v3 = (int (__fastcall *)(_DWORD *, _DWORD))a1[390];
  if ( !v3 )
  {
LABEL_xA794:
    ossl_statem_fatal(a1, 80, 595, 68, (int)"ssl/tls_srp.c", 294);

LABEL_xA7AE:
    master_secret = -1;
    BN_clear_free(0);
    BN_clear_free(0);
    goto LABEL_xA784;
  }

  v4 = v3(a1, a1[387]);
  v5 = (const char *)v4;
  if ( !v4 )
  {
    ossl_statem_fatal(a1, 80, 595, 234, (int)"ssl/tls_srp.c", 302);
    goto LABEL_xA7AE;
  }

  v6 = SRP_Calc_x(a1[394], a1[391], v4);
  v7 = v6;
  if ( v6 && (v8 = SRP_Calc_client_key(a1[392], a1[395], a1[393], v6, a1[397], v2), (v9 = v8) != 0) )
  {
    v10 = BN_num_bits(v8);
    v11 = v10 + 14;
    v12 = v10 + 7;
    if ( v12 >= 0 )
    {
      v11 = v12;
    }

    v13 = v11 >> 3;
    v14 = CRYPTO_malloc(v13, "ssl/tls_srp.c", 315);
    v15 = (const void *)v14;
    if ( v14 )
    {
      BN_bn2bin(v9, v14);
      master_secret = ssl_generate_master_secret(a1, v15, v13, 1);
    }
    else
    {
      v20 = a1;
      master_secret = -1;
      ossl_statem_fatal(v20, 80, 595, 65, (int)"ssl/tls_srp.c", 317);
    }
  }
  else
  {
    v19 = a1;
    master_secret = -1;
    ossl_statem_fatal(v19, 80, 595, 68, (int)"ssl/tls_srp.c", 310);
    v9 = 0;
  }

  BN_clear_free(v9);
  BN_clear_free(v7);
  v17 = strlen(v5);
  CRYPTO_clear_free((int)v5, v17, (size_t)"ssl/tls_srp.c");

LABEL_xA784:
  BN_clear_free(v2);
  return master_secret;
}
