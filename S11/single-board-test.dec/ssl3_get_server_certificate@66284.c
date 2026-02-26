int __fastcall ssl3_get_server_certificate(_DWORD *a1)
{
  int v2; // r5
  _DWORD *v3; // r2
  int v4; // r3
  int v5; // r7
  int v6; // r5
  void *v7; // r8
  int v8; // r6
  unsigned __int8 *v10; // r6
  unsigned int v11; // r9
  unsigned __int8 *v12; // r10
  int v13; // r5
  unsigned int v14; // r7
  unsigned __int8 *v15; // r5
  int v16; // r2
  int v17; // r0
  int v18; // r0
  _DWORD *v19; // r5
  int v20; // r3
  int v21; // r6
  int pubkey; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r3
  int v26; // r0
  int v27; // r9
  int cert_index; // r0
  _BOOL4 v29; // r3
  int v30; // r0
  int v31; // r0
  _DWORD *v32; // r9
  int v33; // [sp+0h] [bp-10h]
  int v34; // [sp+0h] [bp-10h]
  int v35; // [sp+8h] [bp-8h]
  unsigned __int8 *v36; // [sp+Ch] [bp-4h] BYREF

  v33 = a1[66];
  v2 = (*(int (__fastcall **)(_DWORD *, int))(a1[2] + 48))(a1, 4400);
  if ( v35 )
  {
    v3 = (_DWORD *)a1[22];
    v4 = v3[208];
    if ( v4 == 12 || (*(_DWORD *)(v3[209] + 16) & 0x20) != 0 && v4 == 14 )
    {
      v2 = 1;
      v3[213] = 1;
      return v2;
    }

    if ( v4 == 11 )
    {
      v10 = (unsigned __int8 *)a1[16];
      v7 = (void *)sk_new_null();
      if ( !v7 )
      {
        ERR_put_error(20, 144, 65, "s3_clnt.c", 1203);
        v5 = 0;
        v8 = 0;
        goto LABEL_x2EE;
      }

      v11 = (v10[1] << 8) | (*v10 << 16) | v10[2];
      if ( v11 + 3 == v2 )
      {
        if ( !v11 )
        {
LABEL_x3E4:
          v17 = ssl_verify_cert_chain(a1, v7);
          if ( a1[50] && v17 <= 0 )
          {
            v5 = 0;
            v6 = ssl_verify_alarm_type(a1[59]);
            v8 = 0;
            ERR_put_error(20, 144, 134, "s3_clnt.c", 1253);
            goto LABEL_x2E4;
          }

          v18 = ERR_clear_error(v17);
          v19 = (_DWORD *)ssl_sess_cert_new(v18);
          if ( !v19 )
          {
            v5 = 0;
            v8 = 0;
            goto LABEL_x2EE;
          }

          v20 = a1[48];
          if ( *(_DWORD *)(v20 + 152) )
          {
            ssl_sess_cert_free();
            v20 = a1[48];
          }

          *(_DWORD *)(v20 + 152) = v19;
          *v19 = v7;
          v21 = sk_value(v7, 0);
          pubkey = X509_get_pubkey(v21);
          v5 = pubkey;
          v23 = *(_DWORD *)(a1[22] + 836);
          if ( (*(_DWORD *)(v23 + 12) & 0x10) != 0 && (*(_DWORD *)(v23 + 16) & 0x20) != 0 )
          {
            v24 = ssl_cert_type(v21, pubkey);
            v25 = a1[48];
            v19[1] = v24;
            v19[2] = 0;
            v26 = *(_DWORD *)(v25 + 156);
            if ( v26 )
            {
              X509_free(v26);
              v25 = a1[48];
            }

            *(_DWORD *)(v25 + 156) = 0;
          }
          else
          {
            if ( !pubkey || (v7 = (void *)EVP_PKEY_missing_parameters(pubkey)) != nullptr )
            {
              v7 = nullptr;
              v6 = 2;
              ERR_put_error(20, 144, 239, "s3_clnt.c", 1297);
              v8 = 0;
              goto LABEL_x2E4;
            }

            v27 = ssl_cert_type(v21, v5);
            if ( v27 < 0 )
            {
              v8 = 0;
              v6 = 2;
              ERR_put_error(20, 144, 247, "s3_clnt.c", 1306);
              goto LABEL_x2E4;
            }

            cert_index = ssl_cipher_get_cert_index(*(_DWORD *)(a1[22] + 836));
            v29 = v27 != cert_index;
            if ( cert_index < 0 )
            {
              v29 = 0;
            }

            if ( v29 )
            {
              v8 = 0;
              v6 = 47;
              ERR_put_error(20, 144, 383, "s3_clnt.c", 1316);
              goto LABEL_x2E4;
            }

            v19[1] = v27;
            CRYPTO_add_lock(v21 + 16, 1, 3, "s3_clnt.c", 1320);
            v30 = v19[7 * v27 + 3];
            if ( v30 )
            {
              X509_free(v30);
            }

            v31 = *(_DWORD *)(a1[48] + 156);
            v32 = &v19[7 * v27];
            v32[3] = v21;
            v19[2] = v32 + 3;
            if ( v31 )
            {
              X509_free(v31);
            }

            CRYPTO_add_lock(v21 + 16, 1, 3, "s3_clnt.c", 1332);
            v25 = a1[48];
            *(_DWORD *)(v25 + 156) = v21;
          }

          v7 = nullptr;
          v8 = 0;
          v2 = 1;
          *(_DWORD *)(v25 + 160) = a1[59];
          goto LABEL_x2F6;
        }

        v12 = v10 + 6;
        v13 = (v10[3] << 16) | (v10[4] << 8) | v10[5];
        v14 = v13 + 3;
        if ( v11 >= v13 + 3 )
        {
          while ( 1 )
          {
            v36 = v12;
            v8 = d2i_X509(0, &v36);
            v15 = &v12[v13];
            if ( !v8 )
            {
              ERR_put_error(20, 144, 13, "s3_clnt.c", 1226);
              v5 = 0;
              v6 = 42;
              goto LABEL_x2E4;
            }

            if ( v36 != v15 )
            {
              ERR_put_error(20, 144, 135, "s3_clnt.c", 1232);
              v5 = 0;
              v6 = 50;
              goto LABEL_x2E4;
            }

            if ( !sk_push(v7, v8) )
            {
              break;
            }

            if ( v11 <= v14 )
            {
              goto LABEL_x3E4;
            }

            v12 = v36 + 3;
            v13 = (v36[1] << 8) | (*v36 << 16) | v36[2];
            v14 += v13 + 3;
            if ( v11 < v14 )
            {
              goto LABEL_x47C;
            }
          }

          v5 = 0;
          ERR_put_error(20, 144, 65, "s3_clnt.c", 1236);
          goto LABEL_x2EE;
        }

LABEL_x47C:
        v34 = 1218;
        v16 = 135;
      }
      else
      {
        v16 = 159;
        v34 = 1210;
      }

      v5 = 0;
      v6 = 50;
      v8 = 0;
      ERR_put_error(20, 144, v16, "s3_clnt.c", v34);
    }
    else
    {
      v5 = 0;
      v6 = 10;
      v7 = nullptr;
      v8 = 0;
      ERR_put_error(20, 144, 114, "s3_clnt.c", 1197);
    }

LABEL_x2E4:
    ssl3_send_alert(a1, 2, v6);

LABEL_x2EE:
    v2 = -1;
    a1[13] = 5;

LABEL_x2F6:
    EVP_PKEY_free(v5);
    X509_free(v8);
    sk_pop_free(v7);
  }

  return v2;
}
