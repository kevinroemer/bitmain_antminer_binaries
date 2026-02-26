int __fastcall ssl3_send_client_verify(int a1)
{
  void *v2; // r5
  int v4; // r8
  int *v5; // r10
  int v6; // r6
  int v7; // r0
  int v8; // r0
  int v9; // r0
  _BYTE *v10; // r4
  int v11; // r3
  int v12; // r6
  int v13; // r7
  int v14; // r4
  int v15; // r2
  int v16; // r3
  void (__fastcall *v17)(int, int, _BYTE *); // r3
  int v18; // r3
  int v19; // r3
  char *v20; // r2
  char v21; // t1
  int v22; // [sp+Ch] [bp-8Ch] BYREF
  int v23; // [sp+10h] [bp-88h] BYREF
  int v24; // [sp+14h] [bp-84h] BYREF
  int v25; // [sp+18h] [bp-80h] BYREF
  _BYTE s[24]; // [sp+1Ch] [bp-7Ch] BYREF
  _BYTE v27[16]; // [sp+34h] [bp-64h] BYREF
  _BYTE v28[20]; // [sp+44h] [bp-54h] BYREF
  _BYTE v29[64]; // [sp+58h] [bp-40h] BYREF
  char vars0; // [sp+98h] [bp+0h] BYREF

  v22 = 0;
  EVP_MD_CTX_init(s);
  if ( *(_DWORD *)(a1 + 52) == 4496 )
  {
    v4 = *(_DWORD *)(*(_DWORD *)(a1 + 60) + 4);
    v5 = *(int **)(**(_DWORD **)(a1 + 152) + 4);
    v6 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60);
    v2 = (void *)EVP_PKEY_CTX_new(v5, 0);
    v7 = EVP_PKEY_sign_init();
    v8 = EVP_sha1(v7);
    v9 = EVP_PKEY_CTX_ctrl(v2, -1, 248, 1, 0, v8);
    v10 = (_BYTE *)(v4 + v6);
    if ( v9 <= 0 )
    {
      ERR_clear_error(v9);
    }
    else
    {
      v11 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 100);
      if ( (*(_DWORD *)(v11 + 56) & 2) != 0 )
      {
        goto LABEL_x761C;
      }

      (*(void (__fastcall **)(int, int, _BYTE *))(v11 + 28))(a1, 64, v28);
    }

    v15 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 100);
    if ( (*(_DWORD *)(v15 + 56) & 2) != 0 )
    {
LABEL_x761C:
      v12 = *(_DWORD *)(**(_DWORD **)(a1 + 152) + 8);
      v13 = BIO_ctrl(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 376), 3, 0, &v24);
      if ( v13 > 0 && tls12_get_sigandhash(v10, v5, v12) )
      {
        if ( EVP_DigestInit_ex(s, v12, 0) && EVP_DigestUpdate(s, v24, v13) && EVP_SignFinal(s, v10 + 4, &v22, v5) )
        {
          v10[2] = BYTE1(v22);
          v10[3] = v22;
          v14 = v22 + 4;
          if ( ssl3_digest_cached_records(a1) )
          {
LABEL_x7696:
            (*(void (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 64))(a1, 15, v14);
            *(_DWORD *)(a1 + 52) = 4497;
            goto LABEL_x75AA;
          }
        }
        else
        {
          ERR_put_error(20, 153, 6, "s3_clnt.c", 3222);
        }

LABEL_x776A:
        EVP_MD_CTX_cleanup(s);
        EVP_PKEY_CTX_free(v2);
        *(_DWORD *)(a1 + 52) = 5;
        return -1;
      }

      v18 = 3211;

LABEL_x778C:
      ERR_put_error(20, 153, 68, "s3_clnt.c", v18);
      goto LABEL_x776A;
    }

    v16 = *v5;
    if ( *v5 == 6 )
    {
      (*(void (__fastcall **)(int, int, _BYTE *))(v15 + 28))(a1, 4, v27);
      if ( RSA_sign(114, v27, 36, v10 + 2, &v22, v5[5]) > 0 )
      {
        *(_BYTE *)(v4 + v6) = BYTE1(v22);
        v10[1] = v22;
        v14 = v22 + 2;
        goto LABEL_x7696;
      }

      ERR_put_error(20, 153, 4, "s3_clnt.c", 3236);
      goto LABEL_x776A;
    }

    if ( v16 == 116 )
    {
      if ( !DSA_sign(v5[1], v28, 20, v10 + 2, &v23, v5[5]) )
      {
        ERR_put_error(20, 153, 10, "s3_clnt.c", 3249);
        goto LABEL_x776A;
      }
    }
    else
    {
      if ( v16 != 408 )
      {
        if ( (unsigned int)(v16 - 811) > 1 )
        {
          v18 = 3286;
          goto LABEL_x778C;
        }

        v17 = *(void (__fastcall **)(int, int, _BYTE *))(v15 + 28);
        v25 = 64;
        v17(a1, 809, v27);
        if ( EVP_PKEY_sign(v2, v29, &v25, v27, 32) <= 0 )
        {
          v18 = 3277;
          goto LABEL_x778C;
        }

        v19 = 0;
        v20 = &vars0;
        v23 = 0;
        do
        {
          v21 = *--v20;
          v10[v19 + 2] = v21;
          v19 = ++v23;
        }
        while ( v20 != v29 );

LABEL_x772C:
        *(_BYTE *)(v4 + v6) = BYTE1(v19);
        v10[1] = v23;
        v14 = v23 + 2;
        goto LABEL_x7696;
      }

      if ( !ECDSA_sign(v5[1], v28, 20, v10 + 2, &v23, v5[5]) )
      {
        ERR_put_error(20, 153, 42, "s3_clnt.c", 3262);
        goto LABEL_x776A;
      }
    }

    BYTE1(v19) = BYTE1(v23);
    goto LABEL_x772C;
  }

  v2 = nullptr;

LABEL_x75AA:
  EVP_MD_CTX_cleanup(s);
  EVP_PKEY_CTX_free(v2);
  return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
}
