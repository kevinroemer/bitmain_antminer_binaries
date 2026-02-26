_DWORD *__fastcall SSL_dup(_DWORD *a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r8
  int v4; // r1
  int v5; // r3
  int v6; // r2
  int v7; // r6
  int v8; // r5
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r0
  int v13; // r7
  int v14; // r5
  int v15; // r3
  int v17; // r0
  int v18; // r0
  int v19; // r7
  int v20; // r0
  int v21; // r2
  int v22; // r7
  int v23; // r2
  int v24; // r1
  int v25; // r6
  int v26; // r5
  int v27; // r7
  int v28; // r2
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r5
  int i; // r4
  int v34; // r6
  int v35; // r0
  int v36; // r0
  int v37; // r3
  int v38; // r0
  int v39; // r0
  size_t v40; // r2

  v2 = SSL_new(a1[57]);
  v3 = v2;
  if ( !v2 )
  {
    return nullptr;
  }

  v4 = a1[1];
  v5 = a1[2];
  v6 = a1[48];
  *v2 = *a1;
  v2[1] = v4;
  v2[2] = v5;
  if ( v6 )
  {
    SSL_copy_session_id(v2, a1);
  }
  else
  {
    (*(void (**)(void))(v5 + 12))();
    v37 = a1[2];
    v3[2] = v37;
    (*(void (__fastcall **)(_DWORD *))(v37 + 4))(v3);
    v38 = a1[38];
    if ( v38 )
    {
      if ( v3[38] )
      {
        ssl_cert_free(v3[38]);
        v38 = a1[38];
      }

      v39 = ssl_cert_dup(v38);
      v3[38] = v39;
      if ( !v39 )
      {
        goto LABEL_x86BA;
      }
    }

    v40 = a1[39];
    if ( v40 > 32 )
    {
      ERR_put_error(20, 218, 273, "ssl_lib.c", 447);
    }
    else
    {
      v3[39] = v40;
      sub_4B2D8(v3 + 40, a1 + 40, v40);
    }
  }

  v7 = a1[66];
  v8 = a1[24];
  v9 = a1[25];
  v10 = a1[26];
  v11 = a1[64];
  v3[65] = a1[65];
  v12 = a1[51];
  v13 = a1[50];
  v3[64] = v11;
  v3[66] = v7;
  v3[24] = v8;
  v3[25] = v9;
  v3[26] = v10;
  v3[50] = v13;
  if ( v12 )
  {
    v3[51] = v12;
  }

  X509_VERIFY_PARAM_get_depth(a1[28]);
  X509_VERIFY_PARAM_set_depth(v3[28]);
  v14 = a1[52];
  v15 = a1[58];
  v3[49] = a1[49];
  v3[52] = v14;
  v3[58] = v15;
  if ( !CRYPTO_dup_ex_data(1, v3 + 60, a1 + 60) )
  {
    goto LABEL_x86BA;
  }

  v17 = a1[3];
  if ( v17 )
  {
    if ( !BIO_ctrl(v17, 12, 0, v3 + 3) )
    {
      goto LABEL_x86BA;
    }
  }

  v18 = a1[4];
  if ( v18 )
  {
    if ( v18 == a1[3] )
    {
      v3[4] = v3[3];
      goto LABEL_x8710;
    }

    if ( !BIO_ctrl(v18, 12, 0, v3 + 4) )
    {
LABEL_x86BA:
      if ( CRYPTO_add_lock(v3 + 63, -1, 16, "ssl_lib.c", 560) <= 0 )
      {
        v36 = (int)v3;
        v3 = nullptr;
        SSL_free_part_6(v36);
        return v3;
      }

      return nullptr;
    }
  }

LABEL_x8710:
  v19 = a1[11];
  v20 = a1[8];
  v3[100] = a1[100];
  v21 = a1[10];
  v3[11] = v19;
  v22 = a1[12];
  v3[10] = v21;
  v23 = a1[13];
  v24 = a1[9];
  v25 = a1[6];
  v26 = a1[7];
  v3[12] = v22;
  v3[13] = v23;
  v27 = a1[14];
  v28 = a1[27];
  v3[8] = v20;
  v3[9] = v24;
  v3[6] = v25;
  v3[7] = v26;
  v3[14] = v27;
  v3[27] = v28;
  v3[17] = 0;
  X509_VERIFY_PARAM_inherit(v3[28], a1[28]);
  if ( a1[29] )
  {
    v29 = sk_dup();
    v3[29] = v29;
    if ( !v29 )
    {
      goto LABEL_x86BA;
    }
  }

  if ( a1[30] )
  {
    v30 = sk_dup();
    v3[30] = v30;
    if ( !v30 )
    {
      goto LABEL_x86BA;
    }
  }

  if ( !a1[62] )
  {
    return v3;
  }

  v31 = sk_dup();
  v32 = v31;
  if ( !v31 )
  {
    goto LABEL_x86BA;
  }

  v3[62] = v31;
  for ( i = 0; i < sk_num(v32); ++i )
  {
    v34 = sk_value(v32, i);
    v35 = X509_NAME_dup();
    if ( !sk_set(v32, i, v35) )
    {
      X509_NAME_free(v34);
      goto LABEL_x86BA;
    }
  }

  return v3;
}
