int __fastcall ssl3_get_cert_verify(int a1)
{
  int v2; // r5
  int v4; // r7
  int *pubkey; // r6
  unsigned __int8 *v6; // r7
  int v7; // r5
  int v8; // r9
  int v9; // r0
  bool v10; // cc
  int v11; // r2
  int v12; // r2
  int v13; // r0
  unsigned int *v14; // r3
  unsigned int v15; // r2
  int v16; // r0
  int v17; // r5
  void *v18; // r8
  unsigned __int8 *v19; // r3
  char *v20; // r1
  char v21; // t1
  int v22; // r5
  int v23; // r0
  int v24; // r3
  int v25; // [sp+Ch] [bp-68h] BYREF
  int v26; // [sp+10h] [bp-64h] BYREF
  int v27; // [sp+14h] [bp-60h] BYREF
  _BYTE s[24]; // [sp+18h] [bp-5Ch] BYREF
  char v29; // [sp+30h] [bp-44h] BYREF
  char v30; // [sp+70h] [bp-4h] BYREF

  v26 = 0;
  EVP_MD_CTX_init(s);
  if ( *(_DWORD *)(*(_DWORD *)(a1 + 192) + 156) )
  {
    v2 = (*(int (__fastcall **)(int, int, int, int, int, int *))(*(_DWORD *)(a1 + 8) + 48))(
           a1,
           8608,
           8609,
           15,
           16384,
           &v25);
    if ( !v25 )
    {
      return v2;
    }

    v4 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 156);
    pubkey = (int *)X509_get_pubkey(v4);
    if ( (X509_certificate_type(v4, pubkey) & 0x10) == 0 )
    {
      ERR_put_error(20, 136, 220, "s3_srvr.c", 2982);
      v12 = 47;
      goto LABEL_x7646;
    }

    v6 = *(unsigned __int8 **)(a1 + 64);
    if ( v2 == 64 && (unsigned int)(*pubkey - 811) <= 1 )
    {
      if ( EVP_PKEY_size(pubkey) > 63 )
      {
        v8 = 64;

LABEL_x75C2:
        if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 2) == 0 )
        {
          v11 = *pubkey;
          if ( *pubkey == 6 )
          {
            v23 = RSA_verify(114, *(_DWORD *)(a1 + 88) + 436, 36, v6, v8, pubkey[5]);
            if ( v23 < 0 )
            {
              ERR_put_error(20, 136, 118, "s3_srvr.c", 3061);
              v12 = 51;
              goto LABEL_x7646;
            }

            if ( !v23 )
            {
              ERR_put_error(20, 136, 122, "s3_srvr.c", 3066);
              v12 = 51;
              goto LABEL_x7646;
            }

            goto LABEL_x7754;
          }

          if ( v11 == 116 )
          {
            if ( DSA_verify(pubkey[1], *(_DWORD *)(a1 + 88) + 452, 20, v6, v8, pubkey[5]) <= 0 )
            {
              ERR_put_error(20, 136, 112, "s3_srvr.c", 3079);
              v12 = 51;
              goto LABEL_x7646;
            }

            goto LABEL_x7754;
          }

          if ( v11 == 408 )
          {
            if ( ECDSA_verify(pubkey[1], *(_DWORD *)(a1 + 88) + 452, 20, v6, v8, pubkey[5]) > 0 )
            {
              goto LABEL_x7754;
            }

            v24 = 3092;
          }
          else
          {
            if ( (unsigned int)(v11 - 811) > 1 )
            {
              ERR_put_error(20, 136, 68, "s3_srvr.c", 3118);
              v12 = 43;

LABEL_x7646:
              ssl3_send_alert((_DWORD *)a1, 2, v12);
              v2 = 0;
              *(_DWORD *)(a1 + 52) = 5;
              goto LABEL_x7608;
            }

            v18 = (void *)EVP_PKEY_CTX_new(pubkey, 0);
            EVP_PKEY_verify_init();
            if ( v8 != 64 )
            {
              fprintf((FILE *)stderr, "GOST signature length is %d", v8);
            }

            v19 = v6 - 1;
            v20 = &v30;
            do
            {
              v21 = *++v19;
              *--v20 = v21;
            }
            while ( v20 != &v29 );

            v22 = EVP_PKEY_verify(v18, v20, 64, *(_DWORD *)(a1 + 88) + 436, 32);
            EVP_PKEY_CTX_free(v18);
            if ( v22 > 0 )
            {
LABEL_x7754:
              v2 = 1;
              goto LABEL_x7608;
            }

            v24 = 3114;
          }

          ERR_put_error(20, 136, 305, "s3_srvr.c", v24);
          v12 = 51;
          goto LABEL_x7646;
        }

        v17 = BIO_ctrl(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 376), 3, 0, &v27);
        if ( v17 <= 0 )
        {
          ERR_put_error(20, 136, 68, "s3_srvr.c", 3033);
          v12 = 80;
          goto LABEL_x7646;
        }

        if ( !EVP_DigestInit_ex(s, v26, 0) || !EVP_DigestUpdate(s, v27, v17) )
        {
          ERR_put_error(20, 136, 6, "s3_srvr.c", 3043);
          v12 = 80;
          goto LABEL_x7646;
        }

        if ( EVP_VerifyFinal(s, v6, v8, pubkey) <= 0 )
        {
          ERR_put_error(20, 136, 123, "s3_srvr.c", 3050);
          v12 = 51;
          goto LABEL_x7646;
        }

        goto LABEL_x7754;
      }
    }
    else
    {
      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 2) != 0 )
      {
        v16 = tls12_check_peer_sigalg(&v26, (_DWORD *)a1, *(unsigned __int8 **)(a1 + 64), pubkey);
        if ( v16 == -1 )
        {
          v12 = 80;
          goto LABEL_x7646;
        }

        if ( !v16 )
        {
          v12 = 50;
          goto LABEL_x7646;
        }

        v6 += 2;
        v2 -= 2;
      }

      v7 = v2 - 2;
      v8 = v6[1] | (*v6 << 8);
      if ( v8 > v7 )
      {
        ERR_put_error(20, 136, 159, "s3_srvr.c", 3016);
        v12 = 50;
        goto LABEL_x7646;
      }

      v9 = EVP_PKEY_size(pubkey);
      v10 = v8 <= v9;
      if ( v8 <= v9 )
      {
        v10 = v7 <= v9;
      }

      if ( v10 && v7 > 0 )
      {
        v6 += 2;
        goto LABEL_x75C2;
      }
    }

    ERR_put_error(20, 136, 265, "s3_srvr.c", 3023);
    v12 = 50;
    goto LABEL_x7646;
  }

  pubkey = nullptr;
  v2 = 1;

LABEL_x7608:
  v13 = *(_DWORD *)(*(_DWORD *)(a1 + 88) + 376);
  if ( v13 )
  {
    BIO_free(v13);
    v14 = *(unsigned int **)(a1 + 88);
    v15 = *v14;
    v14[94] = 0;
    *v14 = v15 & 0xFFFFFFDF;
  }

  EVP_MD_CTX_cleanup(s);
  EVP_PKEY_free(pubkey);
  return v2;
}
