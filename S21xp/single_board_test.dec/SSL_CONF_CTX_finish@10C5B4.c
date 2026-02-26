int __fastcall SSL_CONF_CTX_finish(_DWORD *a1)
{
  int v2; // r0
  _DWORD *v3; // r5
  int v4; // r7
  int v5; // r7
  int v6; // r7
  int v7; // r7
  int v8; // r7
  int v9; // r7
  int v10; // r7
  int v11; // r7
  int v12; // r7
  int v13; // r1
  int v14; // r0
  int v16; // r0
  int v17; // r3
  int v18; // r0
  int v19; // r0
  int v20; // r3
  int v21; // r0
  int v22; // r3
  int v23; // r0
  int v24; // r0
  int v25; // r3
  int v26; // r0
  int v27; // r0
  int v28; // r3
  int v29; // r0
  int v30; // r0
  int v31; // r3
  int v32; // r0
  int v33; // r0
  int v34; // r3
  int v35; // r0
  int v36; // r0
  int v37; // r3
  int v38; // r0
  int v39; // r0
  int v40; // r3
  int v41; // r0
  int v42; // r0
  int v43; // r3

  v2 = a1[3];
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 192);
  }
  else
  {
    v17 = a1[4];
    if ( !v17 )
    {
      v13 = a1[21];
      if ( v13 )
      {
        goto LABEL_xC69C;
      }

      return 1;
    }

    v3 = *(_DWORD **)(v17 + 1028);
  }

  if ( !v3 || (*a1 & 0x40) == 0 )
  {
    goto LABEL_xC63A;
  }

  v4 = a1[6];
  if ( v4 && !v3[6] && (*a1 & 0x20) != 0 )
  {
    if ( v2 )
    {
      v21 = SSL_CTX_use_PrivateKey_file(v2, a1[6], 1);
      v22 = a1[4];
      if ( !v22 )
      {
        goto LABEL_xC6C8;
      }
    }
    else
    {
      v22 = a1[4];
      if ( !v22 )
      {
        goto LABEL_xC5DA;
      }
    }

    v21 = SSL_use_PrivateKey_file(v22, v4, 1);

LABEL_xC6C8:
    if ( v21 <= 0 )
    {
      return 0;
    }
  }

LABEL_xC5DA:
  v5 = a1[7];
  if ( !v5 || v3[11] || (*a1 & 0x20) == 0 )
  {
    goto LABEL_xC5E6;
  }

  v26 = a1[3];
  if ( v26 )
  {
    v27 = SSL_CTX_use_PrivateKey_file(v26, a1[7], 1);
    v28 = a1[4];
    if ( !v28 )
    {
      goto LABEL_xC71E;
    }
  }
  else
  {
    v28 = a1[4];
    if ( !v28 )
    {
      goto LABEL_xC5E6;
    }
  }

  v27 = SSL_use_PrivateKey_file(v28, v5, 1);

LABEL_xC71E:
  if ( v27 <= 0 )
  {
    return 0;
  }

LABEL_xC5E6:
  v6 = a1[8];
  if ( !v6 || v3[16] || (*a1 & 0x20) == 0 )
  {
    goto LABEL_xC5F2;
  }

  v29 = a1[3];
  if ( v29 )
  {
    v30 = SSL_CTX_use_PrivateKey_file(v29, a1[8], 1);
    v31 = a1[4];
    if ( !v31 )
    {
      goto LABEL_xC74C;
    }
  }
  else
  {
    v31 = a1[4];
    if ( !v31 )
    {
      goto LABEL_xC5F2;
    }
  }

  v30 = SSL_use_PrivateKey_file(v31, v6, 1);

LABEL_xC74C:
  if ( v30 <= 0 )
  {
    return 0;
  }

LABEL_xC5F2:
  v7 = a1[9];
  if ( !v7 || v3[21] || (*a1 & 0x20) == 0 )
  {
    goto LABEL_xC5FE;
  }

  v32 = a1[3];
  if ( v32 )
  {
    v33 = SSL_CTX_use_PrivateKey_file(v32, a1[9], 1);
    v34 = a1[4];
    if ( !v34 )
    {
      goto LABEL_xC778;
    }
  }
  else
  {
    v34 = a1[4];
    if ( !v34 )
    {
      goto LABEL_xC5FE;
    }
  }

  v33 = SSL_use_PrivateKey_file(v34, v7, 1);

LABEL_xC778:
  if ( v33 <= 0 )
  {
    return 0;
  }

LABEL_xC5FE:
  v8 = a1[10];
  if ( !v8 || v3[26] || (*a1 & 0x20) == 0 )
  {
    goto LABEL_xC60A;
  }

  v35 = a1[3];
  if ( v35 )
  {
    v36 = SSL_CTX_use_PrivateKey_file(v35, a1[10], 1);
    v37 = a1[4];
    if ( !v37 )
    {
      goto LABEL_xC7A4;
    }
  }
  else
  {
    v37 = a1[4];
    if ( !v37 )
    {
      goto LABEL_xC60A;
    }
  }

  v36 = SSL_use_PrivateKey_file(v37, v8, 1);

LABEL_xC7A4:
  if ( v36 <= 0 )
  {
    return 0;
  }

LABEL_xC60A:
  v9 = a1[11];
  if ( !v9 || v3[31] || (*a1 & 0x20) == 0 )
  {
    goto LABEL_xC616;
  }

  v38 = a1[3];
  if ( v38 )
  {
    v39 = SSL_CTX_use_PrivateKey_file(v38, a1[11], 1);
    v40 = a1[4];
    if ( !v40 )
    {
      goto LABEL_xC7CE;
    }
  }
  else
  {
    v40 = a1[4];
    if ( !v40 )
    {
      goto LABEL_xC616;
    }
  }

  v39 = SSL_use_PrivateKey_file(v40, v9, 1);

LABEL_xC7CE:
  if ( v39 <= 0 )
  {
    return 0;
  }

LABEL_xC616:
  v10 = a1[12];
  if ( !v10 || v3[36] || (*a1 & 0x20) == 0 )
  {
    goto LABEL_xC624;
  }

  v41 = a1[3];
  if ( v41 )
  {
    v42 = SSL_CTX_use_PrivateKey_file(v41, a1[12], 1);
    v43 = a1[4];
    if ( !v43 )
    {
      goto LABEL_xC7F8;
    }
  }
  else
  {
    v43 = a1[4];
    if ( !v43 )
    {
      goto LABEL_xC624;
    }
  }

  v42 = SSL_use_PrivateKey_file(v43, v10, 1);

LABEL_xC7F8:
  if ( v42 <= 0 )
  {
    return 0;
  }

LABEL_xC624:
  v11 = a1[13];
  if ( v11 && !v3[41] && (*a1 & 0x20) != 0 )
  {
    v23 = a1[3];
    if ( v23 )
    {
      v24 = SSL_CTX_use_PrivateKey_file(v23, a1[13], 1);
      v25 = a1[4];
      if ( !v25 )
      {
        goto LABEL_xC6F2;
      }

      goto LABEL_xC6E8;
    }

    v25 = a1[4];
    if ( v25 )
    {
LABEL_xC6E8:
      v24 = SSL_use_PrivateKey_file(v25, v11, 1);

LABEL_xC6F2:
      if ( v24 <= 0 )
      {
        return 0;
      }
    }
  }

  v12 = a1[14];
  if ( !v12 || v3[46] || (*a1 & 0x20) == 0 )
  {
    goto LABEL_xC63A;
  }

  v18 = a1[3];
  if ( v18 )
  {
    v19 = SSL_CTX_use_PrivateKey_file(v18, a1[14], 1);
    v20 = a1[4];
    if ( !v20 )
    {
      goto LABEL_xC694;
    }

    goto LABEL_xC68A;
  }

  v20 = a1[4];
  if ( !v20 )
  {
LABEL_xC63A:
    v13 = a1[21];
    if ( v13 )
    {
      v14 = a1[4];
      if ( v14 )
      {
        SSL_set0_CA_list(v14, v13);

LABEL_xC646:
        a1[21] = 0;
        return 1;
      }

      v16 = a1[3];
      if ( v16 )
      {
        SSL_CTX_set0_CA_list(v16, v13);
        a1[21] = 0;
        return 1;
      }

LABEL_xC69C:
      OPENSSL_sk_pop_free(v13, X509_NAME_free);
      goto LABEL_xC646;
    }

    return 1;
  }

LABEL_xC68A:
  v19 = SSL_use_PrivateKey_file(v20, v12, 1);

LABEL_xC694:
  if ( v19 > 0 )
  {
    goto LABEL_xC63A;
  }

  return 0;
}
