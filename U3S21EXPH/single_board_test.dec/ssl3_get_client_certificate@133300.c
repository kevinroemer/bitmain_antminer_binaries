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
  int v22; // r2
  int v23; // r7
  int v24; // r5
  int v25; // r7
  int v26; // r2
  int v27; // r3
  int v28; // r5
  int v29; // r1
  int v30; // r7
  int v31; // r0
  int v32; // r0
  int v33; // r3
  int v34; // r2
  void **v35; // r3
  int v36; // [sp+0h] [bp-10h]
  _DWORD v37[2]; // [sp+8h] [bp-8h] BYREF

  v36 = a1[66];
  v2 = (*(int (__fastcall **)(int *, int))(a1[2] + 48))(a1, 8576);
  v3 = v2;
  if ( !v37[1] )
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

    goto LABEL_x350;
  }

  if ( v5 != 11 )
  {
    v6 = nullptr;
    v7 = 10;
    ERR_put_error(20, 137, 262, "s3_srvr.c", 3180);

LABEL_x350:
    ssl3_send_alert((int)a1, 2, v7);
    goto LABEL_x35A;
  }

  v37[0] = a1[16];
  v9 = sk_new_null(v2);
  v10 = 3186;
  v6 = (void *)v9;
  if ( v9 )
  {
    v11 = (unsigned __int8 *)v37[0];
    v12 = *(unsigned __int8 *)(v37[0] + 1);
    v13 = *(unsigned __int8 *)v37[0];
    v14 = *(unsigned __int8 *)(v37[0] + 2);
    v37[0] += 3;
    v15 = (v12 << 8) | (v13 << 16) | v14;
    if ( v15 + 3 != v3 )
    {
      ERR_put_error(20, 137, 159, "s3_srvr.c", 3193);
      v7 = 50;
      goto LABEL_x350;
    }

    if ( v15 )
    {
      v16 = v11[4];
      v17 = (int)(v11 + 6);
      v18 = v11[3];
      v19 = v11[5];
      v37[0] = v17;
      v20 = (v16 << 8) | (v18 << 16) | v19;
      v21 = v20 + 3;
      if ( v15 >= v20 + 3 )
      {
        while ( 1 )
        {
          v22 = v20;
          v23 = v20 + v17;
          v24 = d2i_X509(0, v37, v22);
          if ( !v24 )
          {
            break;
          }

          if ( v37[0] != v23 )
          {
            ERR_put_error(20, 137, 135, "s3_srvr.c", 3214);
            ssl3_send_alert((int)a1, 2, 50);
            a1[13] = 5;
            goto LABEL_x382;
          }

          if ( !sk_push(v6, v24) )
          {
            ERR_put_error(20, 137, 65, "s3_srvr.c", 3218);
            a1[13] = 5;

LABEL_x382:
            X509_free(v24);
            goto LABEL_x388;
          }

          if ( v15 <= v21 )
          {
            goto LABEL_x4E4;
          }

          v25 = *(unsigned __int8 *)(v37[0] + 1);
          v17 = v37[0] + 3;
          v26 = *(unsigned __int8 *)v37[0];
          v27 = *(unsigned __int8 *)(v37[0] + 2);
          v37[0] += 3;
          v20 = (v25 << 8) | (v26 << 16) | v27;
          v21 += v20 + 3;
          if ( v15 < v21 )
          {
            goto LABEL_x478;
          }
        }

        ERR_put_error(20, 137, 13, "s3_srvr.c", 3208);
        goto LABEL_x35A;
      }

LABEL_x478:
      ERR_put_error(20, 137, 135, "s3_srvr.c", 3201);
      v7 = 50;
      goto LABEL_x350;
    }

LABEL_x4E4:
    if ( sk_num(v6) <= 0 )
    {
      if ( *a1 == 768 )
      {
        ERR_put_error(20, 137, 176, "s3_srvr.c", 3230);
        v7 = 40;
        goto LABEL_x350;
      }

      if ( (a1[50] & 3) == 3 )
      {
        ERR_put_error(20, 137, 199, "s3_srvr.c", 3237);
        v7 = 40;
        goto LABEL_x350;
      }

      if ( *(_DWORD *)(a1[22] + 376) && !ssl3_digest_cached_records((int)a1, v29) )
      {
        v7 = 80;
        goto LABEL_x350;
      }
    }

    else if ( ssl_verify_cert_chain(a1, (int)v6) <= 0 )
    {
      v7 = ssl_verify_alarm_type(a1[59]);
      ERR_put_error(20, 137, 134, "s3_srvr.c", 3251);
      goto LABEL_x350;
    }

    v30 = a1[48];
    v31 = *(_DWORD *)(v30 + 156);
    if ( v31 )
    {
      X509_free(v31);
      v30 = a1[48];
    }

    v32 = sk_shift(v6);
    v28 = a1[48];
    v33 = a1[59];
    *(_DWORD *)(v30 + 156) = v32;
    v34 = *(_DWORD *)(v28 + 152);
    *(_DWORD *)(v28 + 160) = v33;
    if ( v34 || (*(_DWORD *)(v28 + 152) = ssl_sess_cert_new(), v28 = a1[48], *(_DWORD *)(v28 + 152)) )
    {
      v35 = *(void ***)(v28 + 152);
      if ( *v35 )
      {
        sk_pop_free(*v35);
        v35 = *(void ***)(a1[48] + 152);
      }

      *v35 = v6;
      return 1;
    }

    v10 = 3268;
  }

  ERR_put_error(20, 137, 65, "s3_srvr.c", v10);

LABEL_x35A:
  v3 = -1;
  a1[13] = 5;
  if ( v6 )
  {
LABEL_x388:
    sk_pop_free(v6);
    return -1;
  }

  return v3;
}
