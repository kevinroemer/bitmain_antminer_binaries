int __fastcall ssl3_check_cert_and_algorithm(_DWORD *a1)
{
  int v2; // r3
  int v3; // r5
  int v4; // r6
  _DWORD *v5; // r7
  int v6; // r3
  int v7; // r9
  int v8; // r8
  int v9; // r2
  int v11; // r0
  int v12; // r3
  int v13; // r3
  _DWORD *v14; // r11
  int pubkey; // r10
  __int16 v16; // r11
  int v17; // r2
  int v18; // r2
  int v19; // r3
  int v20; // r7
  int v21; // r3
  int v22; // r3
  int v23; // r0
  int v24; // r3
  int v25; // r3
  int v26; // r7
  int v27; // r3
  int v28; // [sp+8h] [bp-Ch]
  int v29; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(a1[22] + 836);
  v3 = *(_DWORD *)(v2 + 16);
  v4 = *(_DWORD *)(v2 + 12);
  if ( (v3 & 0x24) != 0 || (v4 & 0x100) != 0 )
  {
    return 1;
  }

  v5 = *(_DWORD **)(a1[48] + 152);
  if ( v5 )
  {
    v6 = v5[1];
    v7 = v5[59];
    v8 = v5[60];
    if ( v6 == 5 )
    {
      if ( !ssl_check_srvr_ecc_cert_and_alg(v5[38], a1) )
      {
        ERR_put_error(20, 130, 304, "s3_clnt.c", 3474);
        v9 = 40;
        goto LABEL_xA24;
      }

      return 1;
    }

    if ( (v3 & 0x40) != 0 )
    {
      ERR_put_error(20, 130, 381, "s3_clnt.c", 3481);
      v9 = 40;
      goto LABEL_xA24;
    }

    if ( (v4 & 0x60) != 0 )
    {
      ERR_put_error(20, 130, 382, "s3_clnt.c", 3484);
      v9 = 40;

LABEL_xA24:
      ssl3_send_alert(a1, 2, v9);
      return 0;
    }

    v14 = &v5[7 * v6];
    pubkey = X509_get_pubkey(v14[3]);
    v29 = EVP_PKEY_bits();
    v16 = X509_certificate_type(v14[3], pubkey);
    EVP_PKEY_free(pubkey);
    if ( (v3 & 1) != 0 && (v16 & 0x11) != 17 )
    {
      ERR_put_error(20, 130, 170, "s3_clnt.c", 3496);
      v9 = 40;
      goto LABEL_xA24;
    }

    if ( (v3 & 2) != 0 && (v16 & 0x12) != 18 )
    {
      ERR_put_error(20, 130, 165, "s3_clnt.c", 3502);
      v9 = 40;
      goto LABEL_xA24;
    }

    if ( (v4 & 1) == 0 )
    {
      goto LABEL_xAD6;
    }

    v17 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32);
    if ( (v17 & 2) != 0 )
    {
      if ( (v17 & 8) != 0 )
      {
        v18 = 512;
      }
      else
      {
        v18 = 1024;
      }

      if ( v18 >= v29 )
      {
        if ( (v16 & 0x21) == 33 )
        {
          v27 = 3523;
          if ( v7 )
          {
            goto LABEL_xD2C;
          }

          goto LABEL_xAD6;
        }

        v19 = 3517;

LABEL_xB5A:
        ERR_put_error(20, 130, 169, "s3_clnt.c", v19);
        v9 = 40;
        goto LABEL_xA24;
      }
    }

    else if ( (v16 & 0x21) != 33 )
    {
      v19 = 3511;
      goto LABEL_xB5A;
    }

LABEL_xAD6:
    if ( (v4 & 8) == 0 || v8 )
    {
      if ( (v4 & 2) != 0 && (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) == 0 && (v16 & 0x104) != 260 )
      {
        ERR_put_error(20, 130, 164, "s3_clnt.c", 3539);
        v9 = 40;
        goto LABEL_xA24;
      }

      if ( (v4 & 4) != 0 && (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) == 0 && (v16 & 0x204) != 516 )
      {
        ERR_put_error(20, 130, 162, "s3_clnt.c", 3546);
        v9 = 40;
        goto LABEL_xA24;
      }

      if ( (v4 & 0xE) != 0 )
      {
        if ( (v4 & 8) != 0 )
        {
          v20 = BN_num_bits(*(_DWORD *)(v8 + 8));
        }
        else
        {
          v25 = v5[1];
          if ( v25 < 0
            || (v26 = X509_get_pubkey(v5[7 * v25 + 3])) == 0
            || (v28 = EVP_PKEY_get1_DH(), EVP_PKEY_free(v26), !v28) )
          {
            ERR_put_error(20, 340, 68, "s3_clnt.c", 2417);
            v9 = 40;
            goto LABEL_xA24;
          }

          v20 = BN_num_bits(*(_DWORD *)(v28 + 8));
          DH_free(v28);
        }

        v21 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32);
        if ( (v21 & 2) == 0 )
        {
          if ( v20 < 768 )
          {
            goto LABEL_xBEA;
          }

          return 1;
        }

        if ( v20 < 512 )
        {
LABEL_xBEA:
          ERR_put_error(20, 130, 372, "s3_clnt.c", 3565);
          v9 = 40;
          goto LABEL_xA24;
        }
      }
      else
      {
        v21 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32);
        if ( (v21 & 2) == 0 )
        {
          return 1;
        }
      }

      if ( (v21 & 8) != 0 )
      {
        v22 = 512;
      }
      else
      {
        v22 = 1024;
      }

      if ( v22 < v29 )
      {
        if ( (v4 & 1) != 0 )
        {
          if ( !v7 )
          {
            ERR_put_error(20, 130, 167, "s3_clnt.c", 3577);
            v9 = 40;
            goto LABEL_xA24;
          }

          v23 = BN_num_bits(*(_DWORD *)(v7 + 16));
          if ( (*(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32) & 8) != 0 )
          {
            v24 = 512;
          }
          else
          {
            v24 = 1024;
          }

          if ( v24 < v23 )
          {
            ERR_put_error(20, 130, 167, "s3_clnt.c", 3584);
            v9 = 60;
            goto LABEL_xA24;
          }

          return 1;
        }

        if ( (v4 & 8) == 0 )
        {
          if ( (v4 & 6) == 0 )
          {
            ERR_put_error(20, 130, 250, "s3_clnt.c", 3609);
            v9 = 40;
            goto LABEL_xA24;
          }

          v13 = 3603;
          goto LABEL_xCCC;
        }

        v11 = BN_num_bits(*(_DWORD *)(v8 + 8));
        if ( (*(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32) & 8) != 0 )
        {
          v12 = 512;
        }
        else
        {
          v12 = 1024;
        }

        if ( v12 < v11 )
        {
          v13 = 3596;

LABEL_xCCC:
          ERR_put_error(20, 130, 166, "s3_clnt.c", v13);
          v9 = 60;
          goto LABEL_xA24;
        }
      }

      return 1;
    }

    v27 = 3533;

LABEL_xD2C:
    ERR_put_error(20, 130, 68, "s3_clnt.c", v27);
    v9 = 80;
    goto LABEL_xA24;
  }

  ERR_put_error(20, 130, 68, "s3_clnt.c", 3457);
  return 0;
}
