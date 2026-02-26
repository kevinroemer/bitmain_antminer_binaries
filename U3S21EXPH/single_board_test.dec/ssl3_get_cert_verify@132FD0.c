int __fastcall ssl3_get_cert_verify(int a1)
{
  int v2; // r1
  int v3; // r5
  int v5; // r7
  int *pubkey; // r6
  unsigned __int8 *v7; // r7
  int v8; // r5
  int v9; // r9
  int v10; // r0
  bool v11; // cc
  int v12; // r2
  int v13; // r2
  int v14; // r0
  unsigned int *v15; // r3
  unsigned int v16; // r2
  int v17; // r0
  int v18; // r5
  void *v19; // r8
  unsigned __int8 *v20; // r3
  char *v21; // r1
  char v22; // t1
  int v23; // r5
  int v24; // r0
  int v25; // r3
  int v26; // [sp+Ch] [bp-68h] BYREF
  int v27; // [sp+10h] [bp-64h] BYREF
  int v28; // [sp+14h] [bp-60h] BYREF
  _BYTE s[24]; // [sp+18h] [bp-5Ch] BYREF
  char v30; // [sp+30h] [bp-44h] BYREF
  char v31; // [sp+70h] [bp-4h] BYREF

  v27 = 0;
  EVP_MD_CTX_init(s);
  if ( *(_DWORD *)(*(_DWORD *)(a1 + 192) + 156) )
  {
    v3 = (*(int (__fastcall **)(int, int, int, int, int, int *))(*(_DWORD *)(a1 + 8) + 48))(
           a1,
           8608,
           8609,
           15,
           16384,
           &v26);
    if ( !v26 )
    {
      return v3;
    }

    v5 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 156);
    pubkey = (int *)X509_get_pubkey(v5, v2);
    if ( (X509_certificate_type(v5, pubkey) & 0x10) == 0 )
    {
      ERR_put_error(20, 136, 220, "s3_srvr.c", 2982);
      v13 = 47;
      goto LABEL_x30EE;
    }

    v7 = *(unsigned __int8 **)(a1 + 64);
    if ( v3 == 64 && (unsigned int)(*pubkey - 811) <= 1 )
    {
      if ( EVP_PKEY_size(pubkey) > 63 )
      {
        v9 = 64;

LABEL_x306A:
        if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 2) == 0 )
        {
          v12 = *pubkey;
          if ( *pubkey == 6 )
          {
            v24 = RSA_verify(114, *(_DWORD *)(a1 + 88) + 436, 36, v7, v9, pubkey[5]);
            if ( v24 < 0 )
            {
              ERR_put_error(20, 136, 118, "s3_srvr.c", 3061);
              v13 = 51;
              goto LABEL_x30EE;
            }

            if ( !v24 )
            {
              ERR_put_error(20, 136, 122, "s3_srvr.c", 3066);
              v13 = 51;
              goto LABEL_x30EE;
            }

            goto LABEL_x31FC;
          }

          if ( v12 == 116 )
          {
            if ( DSA_verify(pubkey[1], *(_DWORD *)(a1 + 88) + 452, 20, v7, v9, pubkey[5]) <= 0 )
            {
              ERR_put_error(20, 136, 112, "s3_srvr.c", 3079);
              v13 = 51;
              goto LABEL_x30EE;
            }

            goto LABEL_x31FC;
          }

          if ( v12 == 408 )
          {
            if ( ECDSA_verify(pubkey[1], *(_DWORD *)(a1 + 88) + 452, 20, v7, v9, pubkey[5]) > 0 )
            {
              goto LABEL_x31FC;
            }

            v25 = 3092;
          }
          else
          {
            if ( (unsigned int)(v12 - 811) > 1 )
            {
              ERR_put_error(20, 136, 68, "s3_srvr.c", 3118);
              v13 = 43;

LABEL_x30EE:
              ssl3_send_alert(a1, 2, v13);
              v3 = 0;
              *(_DWORD *)(a1 + 52) = 5;
              goto LABEL_x30B0;
            }

            v19 = (void *)EVP_PKEY_CTX_new(pubkey, 0);
            EVP_PKEY_verify_init();
            if ( v9 != 64 )
            {
              sub_4B45C((FILE *)stderr, "GOST signature length is %d");
            }

            v20 = v7 - 1;
            v21 = &v31;
            do
            {
              v22 = *++v20;
              *--v21 = v22;
            }
            while ( v21 != &v30 );

            v23 = EVP_PKEY_verify(v19, v21, 64, *(_DWORD *)(a1 + 88) + 436, 32);
            EVP_PKEY_CTX_free(v19);
            if ( v23 > 0 )
            {
LABEL_x31FC:
              v3 = 1;
              goto LABEL_x30B0;
            }

            v25 = 3114;
          }

          ERR_put_error(20, 136, 305, "s3_srvr.c", v25);
          v13 = 51;
          goto LABEL_x30EE;
        }

        v18 = BIO_ctrl(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 376), 3, 0, &v28);
        if ( v18 <= 0 )
        {
          ERR_put_error(20, 136, 68, "s3_srvr.c", 3033);
          v13 = 80;
          goto LABEL_x30EE;
        }

        if ( !EVP_DigestInit_ex(s, v27, 0) || !EVP_DigestUpdate(s, v28, v18) )
        {
          ERR_put_error(20, 136, 6, "s3_srvr.c", 3043);
          v13 = 80;
          goto LABEL_x30EE;
        }

        if ( EVP_VerifyFinal(s, v7, v9, pubkey) <= 0 )
        {
          ERR_put_error(20, 136, 123, "s3_srvr.c", 3050);
          v13 = 51;
          goto LABEL_x30EE;
        }

        goto LABEL_x31FC;
      }
    }
    else
    {
      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 2) != 0 )
      {
        v17 = tls12_check_peer_sigalg(&v27, (_DWORD *)a1, *(unsigned __int8 **)(a1 + 64), pubkey);
        if ( v17 == -1 )
        {
          v13 = 80;
          goto LABEL_x30EE;
        }

        if ( !v17 )
        {
          v13 = 50;
          goto LABEL_x30EE;
        }

        v7 += 2;
        v3 -= 2;
      }

      v8 = v3 - 2;
      v9 = v7[1] | (*v7 << 8);
      if ( v9 > v8 )
      {
        ERR_put_error(20, 136, 159, "s3_srvr.c", 3016);
        v13 = 50;
        goto LABEL_x30EE;
      }

      v10 = EVP_PKEY_size(pubkey);
      v11 = v9 <= v10;
      if ( v9 <= v10 )
      {
        v11 = v8 <= v10;
      }

      if ( v11 && v8 > 0 )
      {
        v7 += 2;
        goto LABEL_x306A;
      }
    }

    ERR_put_error(20, 136, 265, "s3_srvr.c", 3023);
    v13 = 50;
    goto LABEL_x30EE;
  }

  pubkey = nullptr;
  v3 = 1;

LABEL_x30B0:
  v14 = *(_DWORD *)(*(_DWORD *)(a1 + 88) + 376);
  if ( v14 )
  {
    BIO_free(v14);
    v15 = *(unsigned int **)(a1 + 88);
    v16 = *v15;
    v15[94] = 0;
    *v15 = v16 & 0xFFFFFFDF;
  }

  EVP_MD_CTX_cleanup(s);
  EVP_PKEY_free(pubkey);
  return v3;
}
