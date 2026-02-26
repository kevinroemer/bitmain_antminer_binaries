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
  int v20; // r0
  int v21; // r3
  int v22; // r2
  void (*v23)(void); // r3
  int v24; // r1
  int v25; // r1
  int v26; // r2
  int v27; // [sp+Ch] [bp-4h]

  v2 = (*(int (__fastcall **)(_DWORD *, int))(a1[2] + 48))(a1, 4576);
  v3 = v2;
  if ( v27 )
  {
    if ( v2 <= 5 )
    {
      v4 = 2234;

LABEL_xA82:
      ERR_put_error(20, 283, 159, "s3_clnt.c", v4);
      v26 = 50;

LABEL_xA94:
      ssl3_send_alert(a1, 2, v26);

LABEL_xA9C:
      v3 = -1;
      a1[13] = 5;
      return v3;
    }

    v5 = (_DWORD *)a1[48];
    v6 = (unsigned __int8 *)a1[16];
    if ( v5[17] )
    {
      v20 = a1[92];
      v21 = *(_DWORD *)(v20 + 32);
      v22 = v21 << 31;
      if ( (v21 & 1) != 0 )
      {
        if ( (v21 & 0x200) != 0 )
        {
          v23 = *(void (**)(void))(v20 + 44);
          if ( v23 )
          {
            v24 = a1[48];
            v23();
            v5 = (_DWORD *)a1[48];
          }
        }
        else
        {
          v25 = a1[48];
          SSL_CTX_remove_session();
          v5 = (_DWORD *)a1[48];
        }
      }

      v5 = (_DWORD *)ssl_session_dup(v5, 0, v22);
      if ( !v5 )
      {
        ERR_put_error(20, 283, 65, "s3_clnt.c", 2263);
        v26 = 80;
        goto LABEL_xA94;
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
      goto LABEL_xA82;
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
      goto LABEL_xA9C;
    }

    v16 = memcpy(v15, v7, v11);
    v17 = a1[48];
    v3 = 1;
    *(_DWORD *)(v17 + 232) = v11;
    v18 = EVP_sha256(v16);
    EVP_Digest(v7, v11, v17 + 72, v17 + 68, v18, 0);
  }

  return v3;
}
