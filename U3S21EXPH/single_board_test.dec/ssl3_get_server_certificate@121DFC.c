int __fastcall ssl3_get_server_certificate(_DWORD *a1)
{
  int v2; // r0
  int v3; // r5
  _DWORD *v4; // r2
  int v5; // r3
  int v6; // r7
  int v7; // r5
  void *v8; // r8
  int v9; // r6
  unsigned __int8 *v11; // r6
  unsigned int v12; // r9
  unsigned __int8 *v13; // r10
  int v14; // r5
  unsigned int v15; // r7
  unsigned __int8 *v16; // r5
  int v17; // r2
  int v18; // r0
  _DWORD *v19; // r5
  int v20; // r3
  int v21; // r0
  int v22; // r6
  int v23; // r1
  int pubkey; // r0
  int v25; // r3
  int v26; // r0
  int v27; // r3
  int v28; // r0
  int v29; // r9
  int cert_index; // r0
  _BOOL4 v31; // r3
  int v32; // r0
  int v33; // r0
  _DWORD *v34; // r9
  int v35; // [sp+0h] [bp-10h]
  int v36; // [sp+0h] [bp-10h]
  int v37; // [sp+8h] [bp-8h]
  unsigned __int8 *v38; // [sp+Ch] [bp-4h] BYREF

  v35 = a1[66];
  v2 = (*(int (__fastcall **)(_DWORD *, int))(a1[2] + 48))(a1, 4400);
  v3 = v2;
  if ( v37 )
  {
    v4 = (_DWORD *)a1[22];
    v5 = v4[208];
    if ( v5 == 12 || (*(_DWORD *)(v4[209] + 16) & 0x20) != 0 && v5 == 14 )
    {
      v3 = 1;
      v4[213] = 1;
      return v3;
    }

    if ( v5 == 11 )
    {
      v11 = (unsigned __int8 *)a1[16];
      v8 = (void *)sk_new_null(v2);
      if ( !v8 )
      {
        ERR_put_error(20, 144, 65, "s3_clnt.c", 1203);
        v6 = 0;
        v9 = 0;
        goto LABEL_x1E66;
      }

      v12 = (v11[1] << 8) | (*v11 << 16) | v11[2];
      if ( v12 + 3 == v3 )
      {
        if ( !v12 )
        {
LABEL_x1F5C:
          v18 = ssl_verify_cert_chain(a1, (int)v8);
          if ( a1[50] && v18 <= 0 )
          {
            v6 = 0;
            v7 = ssl_verify_alarm_type(a1[59]);
            v9 = 0;
            ERR_put_error(20, 144, 134, "s3_clnt.c", 1253);
            goto LABEL_x1E5C;
          }

          ERR_clear_error(v18);
          v19 = ssl_sess_cert_new();
          if ( !v19 )
          {
            v6 = 0;
            v9 = 0;
            goto LABEL_x1E66;
          }

          v20 = a1[48];
          v21 = *(_DWORD *)(v20 + 152);
          if ( v21 )
          {
            ssl_sess_cert_free(v21);
            v20 = a1[48];
          }

          *(_DWORD *)(v20 + 152) = v19;
          *v19 = v8;
          v22 = sk_value(v8, 0);
          pubkey = X509_get_pubkey(v22, v23);
          v6 = pubkey;
          v25 = *(_DWORD *)(a1[22] + 836);
          if ( (*(_DWORD *)(v25 + 12) & 0x10) != 0 && (*(_DWORD *)(v25 + 16) & 0x20) != 0 )
          {
            v26 = ssl_cert_type(v22, pubkey);
            v27 = a1[48];
            v19[1] = v26;
            v19[2] = 0;
            v28 = *(_DWORD *)(v27 + 156);
            if ( v28 )
            {
              X509_free(v28);
              v27 = a1[48];
            }

            *(_DWORD *)(v27 + 156) = 0;
          }
          else
          {
            if ( !pubkey || (v8 = (void *)EVP_PKEY_missing_parameters(pubkey)) != nullptr )
            {
              v8 = nullptr;
              v7 = 2;
              ERR_put_error(20, 144, 239, "s3_clnt.c", 1297);
              v9 = 0;
              goto LABEL_x1E5C;
            }

            v29 = ssl_cert_type(v22, v6);
            if ( v29 < 0 )
            {
              v9 = 0;
              v7 = 2;
              ERR_put_error(20, 144, 247, "s3_clnt.c", 1306);
              goto LABEL_x1E5C;
            }

            cert_index = ssl_cipher_get_cert_index(*(_DWORD *)(a1[22] + 836));
            v31 = v29 != cert_index;
            if ( cert_index < 0 )
            {
              v31 = 0;
            }

            if ( v31 )
            {
              v9 = 0;
              v7 = 47;
              ERR_put_error(20, 144, 383, "s3_clnt.c", 1316);
              goto LABEL_x1E5C;
            }

            v19[1] = v29;
            CRYPTO_add_lock(v22 + 16, 1, 3, "s3_clnt.c", 1320);
            v32 = v19[7 * v29 + 3];
            if ( v32 )
            {
              X509_free(v32);
            }

            v33 = *(_DWORD *)(a1[48] + 156);
            v34 = &v19[7 * v29];
            v34[3] = v22;
            v19[2] = v34 + 3;
            if ( v33 )
            {
              X509_free(v33);
            }

            CRYPTO_add_lock(v22 + 16, 1, 3, "s3_clnt.c", 1332);
            v27 = a1[48];
            *(_DWORD *)(v27 + 156) = v22;
          }

          v8 = nullptr;
          v9 = 0;
          v3 = 1;
          *(_DWORD *)(v27 + 160) = a1[59];
          goto LABEL_x1E6E;
        }

        v13 = v11 + 6;
        v14 = (v11[3] << 16) | (v11[4] << 8) | v11[5];
        v15 = v14 + 3;
        if ( v12 >= v14 + 3 )
        {
          while ( 1 )
          {
            v38 = v13;
            v9 = d2i_X509(0, &v38, v14);
            v16 = &v13[v14];
            if ( !v9 )
            {
              ERR_put_error(20, 144, 13, "s3_clnt.c", 1226);
              v6 = 0;
              v7 = 42;
              goto LABEL_x1E5C;
            }

            if ( v38 != v16 )
            {
              ERR_put_error(20, 144, 135, "s3_clnt.c", 1232);
              v6 = 0;
              v7 = 50;
              goto LABEL_x1E5C;
            }

            if ( !sk_push(v8, v9) )
            {
              break;
            }

            if ( v12 <= v15 )
            {
              goto LABEL_x1F5C;
            }

            v13 = v38 + 3;
            v14 = (v38[1] << 8) | (*v38 << 16) | v38[2];
            v15 += v14 + 3;
            if ( v12 < v15 )
            {
              goto LABEL_x1FF4;
            }
          }

          v6 = 0;
          ERR_put_error(20, 144, 65, "s3_clnt.c", 1236);
          goto LABEL_x1E66;
        }

LABEL_x1FF4:
        v36 = 1218;
        v17 = 135;
      }
      else
      {
        v17 = 159;
        v36 = 1210;
      }

      v6 = 0;
      v7 = 50;
      v9 = 0;
      ERR_put_error(20, 144, v17, "s3_clnt.c", v36);
    }
    else
    {
      v6 = 0;
      v7 = 10;
      v8 = nullptr;
      v9 = 0;
      ERR_put_error(20, 144, 114, "s3_clnt.c", 1197);
    }

LABEL_x1E5C:
    ssl3_send_alert(a1, 2, v7);

LABEL_x1E66:
    v3 = -1;
    a1[13] = 5;

LABEL_x1E6E:
    EVP_PKEY_free(v6);
    X509_free(v9);
    sk_pop_free(v8);
  }

  return v3;
}
