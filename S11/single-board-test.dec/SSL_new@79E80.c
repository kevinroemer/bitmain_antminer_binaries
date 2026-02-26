_DWORD *__fastcall SSL_new(int a1)
{
  _DWORD *v2; // r4
  _DWORD *v3; // r0
  int v4; // r0
  int v5; // r2
  int v6; // r3
  int v7; // r0
  int v8; // r0
  int v9; // r1
  int v10; // r2
  unsigned int v11; // r3
  int v12; // r6
  int v13; // r0
  int v14; // r1
  int v15; // r6
  int v16; // r0
  int v17; // r1
  int v18; // r3
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r3
  void *v25; // r0
  _DWORD *v26; // r3
  _DWORD *v27; // r3
  int v28; // r3

  if ( !a1 )
  {
    v2 = nullptr;
    ERR_put_error(20, 186, 195, "ssl_lib.c", 290);
    return v2;
  }

  v2 = *(_DWORD **)a1;
  if ( !*(_DWORD *)a1 )
  {
    ERR_put_error(20, 186, 228, "ssl_lib.c", 294);
    return v2;
  }

  v3 = (_DWORD *)CRYPTO_malloc(476, "ssl_lib.c", 298);
  v2 = v3;
  if ( !v3 )
  {
    goto LABEL_xA0AA;
  }

  memset(v3, 0, 476u);
  v4 = *(_DWORD *)(a1 + 176);
  v5 = *(_DWORD *)(a1 + 168);
  v6 = *(_DWORD *)(a1 + 172);
  v2[64] = *(_DWORD *)(a1 + 164);
  v2[65] = v5;
  v2[66] = v6;
  if ( v4 )
  {
    v7 = ssl_cert_dup();
    v2[38] = v7;
    if ( !v7 )
    {
      goto LABEL_xA08A;
    }
  }
  else
  {
    v2[38] = 0;
  }

  v8 = *(_DWORD *)(a1 + 184);
  v9 = *(_DWORD *)(a1 + 188);
  v10 = *(_DWORD *)(a1 + 192);
  v11 = *(_DWORD *)(a1 + 196);
  v2[24] = *(_DWORD *)(a1 + 180);
  v2[25] = v8;
  v2[26] = v9;
  v2[50] = v10;
  v2[39] = v11;
  if ( v11 > 32 )
  {
    OpenSSLDie("ssl_lib.c", 336, "s->sid_ctx_length <= sizeof s->sid_ctx");
  }

  v12 = *(_DWORD *)(a1 + 204);
  v13 = *(_DWORD *)(a1 + 208);
  v14 = *(_DWORD *)(a1 + 212);
  v2[40] = *(_DWORD *)(a1 + 200);
  v2[41] = v12;
  v2[42] = v13;
  v2[43] = v14;
  v15 = *(_DWORD *)(a1 + 220);
  v16 = *(_DWORD *)(a1 + 224);
  v17 = *(_DWORD *)(a1 + 228);
  v2[44] = *(_DWORD *)(a1 + 216);
  v2[45] = v15;
  v2[46] = v16;
  v2[47] = v17;
  v18 = *(_DWORD *)(a1 + 236);
  v2[51] = *(_DWORD *)(a1 + 232);
  v2[49] = v18;
  v19 = X509_VERIFY_PARAM_new();
  v2[28] = v19;
  if ( !v19 )
  {
    goto LABEL_xA08A;
  }

  X509_VERIFY_PARAM_inherit(v19, *(_DWORD *)(a1 + 240));
  v2[11] = *(_DWORD *)(a1 + 244);
  v2[69] = *(_DWORD *)(a1 + 248);
  CRYPTO_add_lock(a1 + 96, 1, 12, "ssl_lib.c", 352);
  v2[70] = 0;
  v2[71] = 0;
  v2[80] = 0;
  v2[75] = 0;
  v2[76] = 0;
  v2[77] = 0;
  v2[78] = 0;
  v2[57] = a1;
  v2[74] = -1;
  v2[79] = -1;
  CRYPTO_add_lock(a1 + 96, 1, 12, "ssl_lib.c", 364);
  v20 = *(_DWORD *)(a1 + 460);
  v2[92] = a1;
  if ( v20 )
  {
    v21 = BUF_memdup(v20, *(_DWORD *)(a1 + 456));
    v2[82] = v21;
    if ( !v21 )
    {
      goto LABEL_xA08A;
    }

    v2[81] = *(_DWORD *)(a1 + 456);
  }

  v22 = *(_DWORD *)(a1 + 468);
  if ( v22 )
  {
    v23 = BUF_memdup(v22, *(_DWORD *)(a1 + 464));
    v2[84] = v23;
    if ( !v23 )
    {
      goto LABEL_xA08A;
    }

    v2[83] = *(_DWORD *)(a1 + 464);
  }

  v24 = v2[57];
  v2[93] = 0;
  if ( *(_DWORD *)(v24 + 448) )
  {
    v25 = (void *)CRYPTO_malloc(*(_DWORD *)(v24 + 452), "ssl_lib.c", 392);
    v2[117] = v25;
    if ( !v25 )
    {
      goto LABEL_xA08A;
    }

    memcpy(v25, *(const void **)(v2[57] + 448), *(_DWORD *)(v2[57] + 452));
    v2[118] = *(_DWORD *)(v2[57] + 452);
  }

  v26 = *(_DWORD **)a1;
  v2[59] = 0;
  v2[2] = v26;
  if ( !((int (__fastcall *)(_DWORD *))v26[1])(v2) )
  {
LABEL_xA08A:
    if ( CRYPTO_add_lock(v2 + 63, -1, 16, "ssl_lib.c", 560) <= 0 )
    {
      SSL_free_part_6((int)v2);
    }

LABEL_xA0AA:
    ERR_put_error(20, 186, 65, "ssl_lib.c", 424);
    return nullptr;
  }

  v27 = *(_DWORD **)a1;
  v2[63] = 1;
  v2[9] = v27[4] != (_DWORD)ssl_undefined_function;
  SSL_clear((int)v2);
  CRYPTO_new_ex_data(1, v2, v2 + 60);
  v28 = *(_DWORD *)(a1 + 340);
  v2[55] = *(_DWORD *)(a1 + 336);
  v2[56] = v28;
  return v2;
}
