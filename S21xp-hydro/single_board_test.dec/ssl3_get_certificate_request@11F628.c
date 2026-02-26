int __fastcall ssl3_get_certificate_request(int *a1)
{
  unsigned int v2; // r5
  _DWORD *v3; // r3
  int v4; // r2
  unsigned __int8 *v6; // r9
  void *v7; // r8
  int v8; // r11
  size_t v9; // r6
  unsigned __int8 *v10; // r10
  void *v11; // r0
  unsigned int v12; // r7
  unsigned __int8 *v13; // r2
  unsigned int v14; // r3
  char v15; // t1
  int v16; // r6
  int v17; // r2
  unsigned __int8 *v18; // r3
  int v19; // r6
  char *v20; // r10
  size_t v21; // r6
  _DWORD *v22; // r3
  int v23; // r3
  int v24; // r2
  unsigned int v25; // r10
  unsigned __int8 *v26; // r9
  int v27; // r5
  unsigned int v28; // r6
  int v29; // r3
  unsigned __int8 *v30; // r5
  _DWORD *v31; // r3
  void *v32; // r0
  int v33; // r0
  int v34; // r3
  int v35; // r3
  int v36; // [sp+0h] [bp-14h]
  int v37; // [sp+8h] [bp-Ch]
  unsigned __int8 *v38; // [sp+Ch] [bp-8h] BYREF

  v36 = a1[66];
  v2 = (*(int (__fastcall **)(int *, int))(a1[2] + 48))(a1, 4432);
  if ( v37 )
  {
    v3 = (_DWORD *)a1[22];
    v4 = v3[208];
    v3[214] = 0;
    if ( v4 == 14 )
    {
      v24 = v3[94];
      v3[213] = 1;
      if ( v24 && !ssl3_digest_cached_records(a1) )
      {
        goto LABEL_xF686;
      }

      return 1;
    }

    if ( v4 != 13 )
    {
      ssl3_send_alert(a1, 2, 10);
      ERR_put_error(20, 135, 262, "s3_clnt.c", 2064);

LABEL_xF686:
      v2 = 0;
      a1[13] = 5;
      return v2;
    }

    if ( *a1 > 768 && (*(_DWORD *)(v3[209] + 16) & 4) != 0 )
    {
      ssl3_send_alert(a1, 2, 10);
      ERR_put_error(20, 135, 232, "s3_clnt.c", 2073);
      goto LABEL_xF686;
    }

    v6 = (unsigned __int8 *)a1[16];
    v7 = (void *)sk_new(ca_dn_cmp);
    if ( !v7 )
    {
      ERR_put_error(20, 135, 65, "s3_clnt.c", 2081);
      goto LABEL_xF686;
    }

    v8 = a1[38];
    v10 = v6 + 1;
    v9 = *v6;
    v11 = *(void **)(v8 + 284);
    v12 = v9;
    if ( v11 )
    {
      v11 = (void *)CRYPTO_free(v11);
      v8 = a1[38];
      *(_DWORD *)(v8 + 284) = 0;
    }

    if ( v9 > 9 )
    {
      v12 = 9;
      v33 = CRYPTO_malloc(v9, "s3_clnt.c", 2093);
      v34 = a1[38];
      *(_DWORD *)(v8 + 284) = v33;
      v11 = memcpy(*(void **)(v34 + 284), v6 + 1, v9);
      *(_DWORD *)(a1[38] + 288) = v9;
    }

    else if ( !v9 )
    {
LABEL_xF6F8:
      v17 = *v6;
      v18 = &v10[v17];
      if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) != 0 )
      {
        v19 = v10[v17];
        v20 = (char *)(v18 + 2);
        v21 = v18[1] | (v19 << 8);
        if ( v2 < v21 + v18 + 2 - v6 + 2 )
        {
          ssl3_send_alert(a1, 2, 50);
          ERR_put_error(20, 135, 146, "s3_clnt.c", 2110);
          goto LABEL_xF7F0;
        }

        v22 = (_DWORD *)a1[38];
        v22[17] = 0;
        v22[21] = 0;
        v22[24] = 0;
        v22[28] = 0;
        v22[31] = 0;
        v22[35] = 0;
        v22[38] = 0;
        v22[42] = 0;
        v22[45] = 0;
        v22[49] = 0;
        v22[52] = 0;
        v22[56] = 0;
        v22[59] = 0;
        v22[63] = 0;
        v22[66] = 0;
        v22[70] = 0;
        if ( (v21 & 1) != 0 || !tls1_save_sigalgs((int)a1, v20, v21) )
        {
          ssl3_send_alert(a1, 2, 50);
          ERR_put_error(20, 135, 360, "s3_clnt.c", 2121);
          goto LABEL_xF7F0;
        }

        v11 = (void *)tls1_process_sigalgs(a1);
        v18 = (unsigned __int8 *)&v20[v21];
        if ( !v11 )
        {
          ssl3_send_alert(a1, 2, 80);
          v23 = 2126;

LABEL_xF792:
          ERR_put_error(20, 135, 65, "s3_clnt.c", v23);
          goto LABEL_xF7F0;
        }
      }

      v25 = v18[1] | (*v18 << 8);
      if ( v18 + 2 - v6 + v25 != v2 )
      {
        ssl3_send_alert(a1, 2, 50);
        ERR_put_error(20, 135, 159, "s3_clnt.c", 2145);

LABEL_xF7F0:
        a1[13] = 5;
        v2 = 0;
        sk_pop_free(v7);
        return v2;
      }

      if ( v25 )
      {
        v26 = v18 + 4;
        v27 = v18[3] | (v18[2] << 8);
        v28 = v27 + 2;
        if ( v25 < v27 + 2 )
        {
LABEL_xF85A:
          if ( (a1[64] & 0x20000000) == 0 )
          {
            ssl3_send_alert(a1, 2, 50);
            ERR_put_error(20, 135, 132, "s3_clnt.c", 2155);
            goto LABEL_xF7F0;
          }
        }
        else
        {
          while ( 1 )
          {
            v38 = v26;
            v29 = d2i_X509_NAME(0, &v38, v27);
            v30 = &v26[v27];
            if ( !v29 )
            {
              break;
            }

            v26 = v30 + 2;
            if ( v30 != v38 )
            {
              ssl3_send_alert(a1, 2, 50);
              ERR_put_error(20, 135, 131, "s3_clnt.c", 2175);
              goto LABEL_xF7F0;
            }

            v11 = (void *)sk_push(v7, v29);
            if ( !v11 )
            {
              v23 = 2179;
              goto LABEL_xF792;
            }

            if ( v25 <= v28 )
            {
              goto LABEL_xF868;
            }

            v27 = v30[1] | (*v30 << 8);
            v28 += v27 + 2;
            if ( v25 < v28 )
            {
              goto LABEL_xF85A;
            }
          }

          v35 = a1[64];
          v11 = (void *)(4 * v35);
          if ( (v35 & 0x20000000) == 0 )
          {
            ssl3_send_alert(a1, 2, 50);
            ERR_put_error(20, 135, 13, "s3_clnt.c", 2167);
            goto LABEL_xF7F0;
          }
        }

        ERR_clear_error(v11);
      }

LABEL_xF868:
      v31 = (_DWORD *)a1[22];
      v32 = (void *)v31[219];
      v31[215] = v12;
      v31[214] = 1;
      if ( v32 )
      {
        sk_pop_free(v32);
        v31 = (_DWORD *)a1[22];
      }

      v31[219] = v7;
      return 1;
    }

    v13 = v6;
    v14 = 0;
    do
    {
      v15 = *++v13;
      v16 = a1[22] + v14++;
      *(_BYTE *)(v16 + 864) = v15;
    }
    while ( v14 < v12 );

    goto LABEL_xF6F8;
  }

  return v2;
}
