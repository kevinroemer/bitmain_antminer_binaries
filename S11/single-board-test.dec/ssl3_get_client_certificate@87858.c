int __fastcall ssl3_get_client_certificate(int *a1)
{
  int v2; // r0
  int v3; // r5
  _DWORD *v4; // r2
  int v5; // r3
  void *v6; // r6
  int v7; // r5
  int v9; // r0
  int v10; // r3
  unsigned __int8 *v11; // r3
  int v12; // r9
  int v13; // r1
  int v14; // r2
  unsigned int v15; // r9
  int v16; // r2
  int v17; // r10
  int v18; // r7
  int v19; // r3
  int v20; // r7
  unsigned int v21; // r8
  int v22; // r7
  int v23; // r5
  int v24; // r7
  int v25; // r2
  int v26; // r3
  int v27; // r5
  int v28; // r7
  int v29; // r0
  int v30; // r0
  int v31; // r3
  int v32; // r2
  void **v33; // r3
  int v34; // [sp+0h] [bp-10h]
  _DWORD v35[2]; // [sp+8h] [bp-8h] BYREF

  v34 = a1[66];
  v2 = (*(int (__fastcall **)(int *, int))(a1[2] + 48))(a1, 8576);
  v3 = v2;
  if ( !v35[1] )
  {
    return v3;
  }

  v4 = (_DWORD *)a1[22];
  v5 = v4[208];
  if ( v5 == 16 )
  {
    if ( (a1[50] & 3) == 3 )
    {
      ERR_put_error(20, 137, 199, "s3_srvr.c", 3161);
      v6 = nullptr;
      v7 = 40;
    }
    else
    {
      if ( *a1 <= 768 || !v4[228] )
      {
        v3 = 1;
        v4[213] = 1;
        return v3;
      }

      ERR_put_error(20, 137, 233, "s3_srvr.c", 3170);
      v6 = nullptr;
      v7 = 10;
    }

    goto LABEL_x8A8;
  }

  if ( v5 != 11 )
  {
    v6 = nullptr;
    v7 = 10;
    ERR_put_error(20, 137, 262, "s3_srvr.c", 3180);

LABEL_x8A8:
    ssl3_send_alert(a1, 2, v7);
    goto LABEL_x8B2;
  }

  v35[0] = a1[16];
  v9 = sk_new_null(v2);
  v10 = 3186;
  v6 = (void *)v9;
  if ( v9 )
  {
    v11 = (unsigned __int8 *)v35[0];
    v12 = *(unsigned __int8 *)(v35[0] + 1);
    v13 = *(unsigned __int8 *)v35[0];
    v14 = *(unsigned __int8 *)(v35[0] + 2);
    v35[0] += 3;
    v15 = (v12 << 8) | (v13 << 16) | v14;
    if ( v15 + 3 != v3 )
    {
      ERR_put_error(20, 137, 159, "s3_srvr.c", 3193);
      v7 = 50;
      goto LABEL_x8A8;
    }

    if ( v15 )
    {
      v16 = v11[4];
      v17 = (int)(v11 + 6);
      v18 = v11[3];
      v19 = v11[5];
      v35[0] = v17;
      v20 = (v16 << 8) | (v18 << 16) | v19;
      v21 = v20 + 3;
      if ( v15 >= v20 + 3 )
      {
        while ( 1 )
        {
          v22 = v20 + v17;
          v23 = d2i_X509(0, v35);
          if ( !v23 )
          {
            break;
          }

          if ( v35[0] != v22 )
          {
            ERR_put_error(20, 137, 135, "s3_srvr.c", 3214);
            ssl3_send_alert(a1, 2, 50);
            a1[13] = 5;
            goto LABEL_x8DA;
          }

          if ( !sk_push(v6, v23) )
          {
            ERR_put_error(20, 137, 65, "s3_srvr.c", 3218);
            a1[13] = 5;

LABEL_x8DA:
            X509_free(v23);
            goto LABEL_x8E0;
          }

          if ( v15 <= v21 )
          {
            goto LABEL_xA3C;
          }

          v24 = *(unsigned __int8 *)(v35[0] + 1);
          v17 = v35[0] + 3;
          v25 = *(unsigned __int8 *)v35[0];
          v26 = *(unsigned __int8 *)(v35[0] + 2);
          v35[0] += 3;
          v20 = (v24 << 8) | (v25 << 16) | v26;
          v21 += v20 + 3;
          if ( v15 < v21 )
          {
            goto LABEL_x9D0;
          }
        }

        ERR_put_error(20, 137, 13, "s3_srvr.c", 3208);
        goto LABEL_x8B2;
      }

LABEL_x9D0:
      ERR_put_error(20, 137, 135, "s3_srvr.c", 3201);
      v7 = 50;
      goto LABEL_x8A8;
    }

LABEL_xA3C:
    if ( sk_num(v6) <= 0 )
    {
      if ( *a1 == 768 )
      {
        ERR_put_error(20, 137, 176, "s3_srvr.c", 3230);
        v7 = 40;
        goto LABEL_x8A8;
      }

      if ( (a1[50] & 3) == 3 )
      {
        ERR_put_error(20, 137, 199, "s3_srvr.c", 3237);
        v7 = 40;
        goto LABEL_x8A8;
      }

      if ( *(_DWORD *)(a1[22] + 376) && !ssl3_digest_cached_records((int)a1) )
      {
        v7 = 80;
        goto LABEL_x8A8;
      }
    }

    else if ( ssl_verify_cert_chain(a1, (int)v6) <= 0 )
    {
      v7 = ssl_verify_alarm_type(a1[59]);
      ERR_put_error(20, 137, 134, "s3_srvr.c", 3251);
      goto LABEL_x8A8;
    }

    v28 = a1[48];
    v29 = *(_DWORD *)(v28 + 156);
    if ( v29 )
    {
      X509_free(v29);
      v28 = a1[48];
    }

    v30 = sk_shift(v6);
    v27 = a1[48];
    v31 = a1[59];
    *(_DWORD *)(v28 + 156) = v30;
    v32 = *(_DWORD *)(v27 + 152);
    *(_DWORD *)(v27 + 160) = v31;
    if ( v32 || (*(_DWORD *)(v27 + 152) = ssl_sess_cert_new(), v27 = a1[48], *(_DWORD *)(v27 + 152)) )
    {
      v33 = *(void ***)(v27 + 152);
      if ( *v33 )
      {
        sk_pop_free(*v33);
        v33 = *(void ***)(a1[48] + 152);
      }

      *v33 = v6;
      return 1;
    }

    v10 = 3268;
  }

  ERR_put_error(20, 137, 65, "s3_srvr.c", v10);

LABEL_x8B2:
  v3 = -1;
  a1[13] = 5;
  if ( v6 )
  {
LABEL_x8E0:
    sk_pop_free(v6);
    return -1;
  }

  return v3;
}
