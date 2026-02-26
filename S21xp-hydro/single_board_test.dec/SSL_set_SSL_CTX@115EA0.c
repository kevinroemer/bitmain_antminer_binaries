_DWORD *__fastcall SSL_set_SSL_CTX(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // r5
  _DWORD *v4; // r6
  _DWORD *v5; // r0
  int v6; // r1
  size_t v7; // r2
  _DWORD *v8; // r6
  int v10; // r7
  int v11; // r1
  int v12; // r2
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r0
  int v17; // r1
  int v18; // r2

  v3 = a2;
  v4 = (_DWORD *)a1[38];
  if ( (_DWORD *)a1[57] != a2 )
  {
    if ( !a2 )
    {
      v3 = (_DWORD *)a1[92];
    }

    v5 = (_DWORD *)ssl_cert_dup(v3[44]);
    a1[38] = v5;
    if ( v4 )
    {
      if ( a1[9] )
      {
        v10 = v4[73];
        v11 = v4[85];
        v5[74] = v4[74];
        v12 = v4[86];
        v5[73] = v10;
        v5[85] = v11;
        v5[86] = v12;
        v4[73] = 0;
        v4[85] = 0;
      }

      ssl_cert_free(v4);
    }

    if ( a1[39] > 32u )
    {
      OpenSSLDie("ssl_lib.c", 3175, "ssl->sid_ctx_length <= sizeof(ssl->sid_ctx)");
    }

    v6 = a1[57];
    if ( v6 )
    {
      v7 = a1[39];
      if ( v7 == *(_DWORD *)(v6 + 196) && !memcmp(a1 + 40, (const void *)(v6 + 200), v7) )
      {
        a1[39] = v3[49];
        v13 = v3[51];
        v14 = v3[52];
        v15 = v3[53];
        a1[40] = v3[50];
        a1[41] = v13;
        a1[42] = v14;
        a1[43] = v15;
        v16 = v3[55];
        v17 = v3[56];
        v18 = v3[57];
        a1[44] = v3[54];
        a1[45] = v16;
        a1[46] = v17;
        a1[47] = v18;
      }
    }

    CRYPTO_add_lock(v3 + 24, 1, 12, "ssl_lib.c", 3190);
    v8 = (_DWORD *)a1[57];
    if ( v8 )
    {
      if ( CRYPTO_add_lock(v8 + 24, -1, 12, "ssl_lib.c", 2090) <= 0 )
      {
        SSL_CTX_free_part_5(v8);
      }
    }

    a1[57] = v3;
  }

  return v3;
}
