int __fastcall srp_generate_server_master_secret(_DWORD *a1)
{
  int v2; // r0
  int v3; // r6
  int v4; // r0
  int v5; // r7
  int v6; // r0
  int v7; // r5
  int v8; // r0
  size_t v9; // r5
  int v10; // r0
  const void *v11; // r8
  int master_secret; // r4
  _DWORD *v14; // r0

  if ( SRP_Verify_A_mod_N(a1[396], a1[392]) && (v2 = SRP_Calc_u(a1[396], a1[395], a1[392]), (v3 = v2) != 0) )
  {
    v4 = SRP_Calc_server_key(a1[396], a1[399], v2, a1[398], a1[392]);
    v5 = v4;
    if ( v4 )
    {
      v6 = BN_num_bits(v4);
      v7 = v6 + 14;
      v8 = v6 + 7;
      if ( v8 >= 0 )
      {
        v7 = v8;
      }

      v9 = v7 >> 3;
      v10 = CRYPTO_malloc(v9, "ssl/tls_srp.c", 264);
      v11 = (const void *)v10;
      if ( v10 )
      {
        BN_bn2bin(v5, v10);
        master_secret = ssl_generate_master_secret(a1, v11, v9, 1);
      }
      else
      {
        v14 = a1;
        master_secret = -1;
        ossl_statem_fatal(v14, 80, 589, 65, (int)"ssl/tls_srp.c", 266);
      }
    }
    else
    {
      master_secret = -1;
    }
  }
  else
  {
    v3 = 0;
    master_secret = -1;
    v5 = 0;
  }

  BN_clear_free(v5);
  BN_clear_free(v3);
  return master_secret;
}
