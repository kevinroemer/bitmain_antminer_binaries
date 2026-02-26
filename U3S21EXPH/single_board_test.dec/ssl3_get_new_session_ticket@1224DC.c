int __fastcall ssl3_get_new_session_ticket(_DWORD *a1)
{
  int v2; // r0
  int v3; // r7
  int v4; // r3
  _DWORD *v5; // r4
  unsigned __int8 *v6; // r6
  const void *v7; // r8
  int v8; // r3
  int v9; // r3
  int v10; // r3
  size_t v11; // r6
  void *v12; // r0
  int v13; // r0
  int v14; // r3
  void *v15; // r0
  void *v16; // r0
  int v17; // r4
  int v18; // r0
  _DWORD *v20; // r0
  int v21; // r3
  void (*v22)(void); // r3
  int v23; // r1
  int v24; // r2
  int v25; // [sp+Ch] [bp-4h]

  v2 = (*(int (__fastcall **)(_DWORD *, int))(a1[2] + 48))(a1, 4576);
  v3 = v2;
  if ( v25 )
  {
    if ( v2 <= 5 )
    {
      v4 = 2234;

LABEL_x5FA:
      ERR_put_error(20, 283, 159, "s3_clnt.c", v4);
      v24 = 50;

LABEL_x60C:
      ssl3_send_alert(a1, 2, v24);

LABEL_x614:
      v3 = -1;
      a1[13] = 5;
      return v3;
    }

    v5 = (_DWORD *)a1[48];
    v6 = (unsigned __int8 *)a1[16];
    if ( v5[17] )
    {
      v20 = (_DWORD *)a1[92];
      v21 = v20[8];
      if ( (v21 & 1) != 0 )
      {
        if ( (v21 & 0x200) != 0 )
        {
          v22 = (void (*)(void))v20[11];
          if ( v22 )
          {
            v23 = a1[48];
            v22();
            v5 = (_DWORD *)a1[48];
          }
        }
        else
        {
          SSL_CTX_remove_session(v20, (_DWORD *)a1[48]);
          v5 = (_DWORD *)a1[48];
        }
      }

      v5 = ssl_session_dup(v5, 0);
      if ( !v5 )
      {
        ERR_put_error(20, 283, 65, "s3_clnt.c", 2263);
        v24 = 80;
        goto LABEL_x60C;
      }

      SSL_SESSION_free(a1[48]);
      a1[48] = v5;
    }

    v7 = v6 + 6;
    v8 = *v6 << 24;
    v5[59] = v8;
    v9 = v8 | (v6[1] << 16);
    v5[59] = v9;
    v10 = v9 | (v6[2] << 8);
    v5[59] = v10;
    v5[59] = v10 | v6[3];
    v11 = v6[5] | (v6[4] << 8);
    if ( v11 + 6 != v3 )
    {
      v4 = 2276;
      goto LABEL_x5FA;
    }

    v12 = (void *)v5[57];
    if ( v12 )
    {
      CRYPTO_free(v12);
      v5 = (_DWORD *)a1[48];
      v5[58] = 0;
    }

    v13 = CRYPTO_malloc(v11, "s3_clnt.c", 2283);
    v14 = a1[48];
    v5[57] = v13;
    v15 = *(void **)(v14 + 228);
    if ( !v15 )
    {
      ERR_put_error(20, 283, 65, "s3_clnt.c", 2285);
      goto LABEL_x614;
    }

    v16 = sub_4B2D8(v15, v7, v11);
    v17 = a1[48];
    v3 = 1;
    *(_DWORD *)(v17 + 232) = v11;
    v18 = EVP_sha256(v16);
    EVP_Digest(v7, v11, v17 + 72, v17 + 68, v18, 0);
  }

  return v3;
}
