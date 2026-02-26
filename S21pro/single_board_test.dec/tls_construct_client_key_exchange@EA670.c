int __fastcall tls_construct_client_key_exchange(int *a1, int a2)
{
  int v4; // r4
  _DWORD *v6; // r0
  int v7; // r3
  int v8; // r3
  int started; // r7
  int v10; // r0
  int v11; // r9
  unsigned __int8 *v12; // r0
  unsigned __int8 *v13; // r4
  int v14; // r0
  int v15; // r3
  int v16; // r3
  int v17; // r4
  int v18; // r8
  int v19; // r9
  int v20; // r0
  int v21; // r0
  int v22; // r1
  int v23; // r3
  int v24; // r7
  int pkey; // r0
  int v26; // r4
  int v27; // r6
  int v28; // r0
  int v29; // r3
  int v30; // r0
  int v31; // r1
  int v32; // r3
  int v33; // r0
  int v34; // r3
  int v35; // [sp+8h] [bp-Ch] BYREF
  unsigned int v36[2]; // [sp+Ch] [bp-8h] BYREF

  v4 = *(_DWORD *)(*(_DWORD *)(a1[31] + 528) + 16);
  if ( (v4 & 0x1C8) != 0 && !tls_construct_cke_psk_preamble(a1, a2) )
  {
    goto LABEL_xA6C2;
  }

  if ( (v4 & 0x41) != 0 )
  {
    v8 = a1[285];
    started = 0;
    v35 = 0;
    v10 = *(_DWORD *)(v8 + 412);
    if ( v10 )
    {
      v11 = X509_get0_pubkey(v10);
      if ( EVP_PKEY_get0_RSA() )
      {
        v12 = (unsigned __int8 *)CRYPTO_malloc(48, "ssl/statem/statem_clnt.c", 2997);
        v13 = v12;
        if ( !v12 )
        {
          ossl_statem_fatal(a1, 80, 409, 65, (int)"ssl/statem/statem_clnt.c", 3000);
          goto LABEL_xA6C2;
        }

        *v12 = BYTE1(a1[321]);
        v12[1] = a1[321];
        if ( RAND_bytes(v12 + 2, 46) <= 0 )
        {
          ossl_statem_fatal(a1, 80, 409, 65, (int)"ssl/statem/statem_clnt.c", 3009);
        }

        else if ( *a1 <= 768 || (started = WPACKET_start_sub_packet_len__(a2, 2)) != 0 )
        {
          v14 = EVP_PKEY_CTX_new(v11, 0);
          started = v14;
          if ( v14 && EVP_PKEY_encrypt_init(v14) > 0 && EVP_PKEY_encrypt(started, 0, v36, v13, 48) > 0 )
          {
            if ( WPACKET_allocate_bytes(a2, v36[0], &v35) && EVP_PKEY_encrypt(started, v35, v36, v13, 48) > 0 )
            {
              EVP_PKEY_CTX_free(started);
              if ( *a1 <= 768 || (started = WPACKET_close(a2)) != 0 )
              {
                started = ssl_log_rsa_client_key_exchange((int)a1, v35, v36[0], v13, 48);
                if ( started )
                {
                  v15 = a1[31];
                  *(_DWORD *)(v15 + 592) = v13;
                  *(_DWORD *)(v15 + 596) = 48;
                  return 1;
                }
              }
              else
              {
                ossl_statem_fatal(a1, 80, 409, 68, (int)"ssl/statem/statem_clnt.c", 3038);
              }
            }
            else
            {
              ossl_statem_fatal(a1, 80, 409, 119, (int)"ssl/statem/statem_clnt.c", 3029);
            }
          }
          else
          {
            ossl_statem_fatal(a1, 80, 409, 6, (int)"ssl/statem/statem_clnt.c", 3023);
          }
        }
        else
        {
          ossl_statem_fatal(a1, 80, 409, 68, (int)"ssl/statem/statem_clnt.c", 3016);
        }

        CRYPTO_clear_free((int)v13, 48, (size_t)"ssl/statem/statem_clnt.c");
        EVP_PKEY_CTX_free(started);
        goto LABEL_xA6C2;
      }

      v34 = 2992;
    }
    else
    {
      v34 = 2985;
    }

    ossl_statem_fatal(a1, 80, 409, 68, (int)"ssl/statem/statem_clnt.c", v34);
    goto LABEL_xA6C2;
  }

  if ( (v4 & 0x102) == 0 )
  {
    if ( (v4 & 0x84) != 0 )
    {
      v23 = a1[31];
      v36[0] = v4 & 0x102;
      v24 = *(_DWORD *)(v23 + 856);
      if ( v24 )
      {
        pkey = ssl_generate_pkey(*(_DWORD *)(v23 + 856));
        v26 = pkey;
        if ( pkey )
        {
          if ( ssl_derive(a1, pkey, v24, 0) )
          {
            v33 = EVP_PKEY_get1_tls_encodedpoint(v26, v36);
            if ( v33 )
            {
              if ( WPACKET_sub_memcpy__(a2, v36[0], v33, 1) )
              {
                CRYPTO_free(v36[0], "ssl/statem/statem_clnt.c", 3166);
                EVP_PKEY_free(v26);
                return 1;
              }

              ossl_statem_fatal(a1, 80, 405, 68, (int)"ssl/statem/statem_clnt.c", 3160);
            }
            else
            {
              ossl_statem_fatal(a1, 80, 405, 16, (int)"ssl/statem/statem_clnt.c", 3154);
            }
          }
        }
        else
        {
          ossl_statem_fatal(a1, 80, 405, 65, (int)"ssl/statem/statem_clnt.c", 3140);
        }

        CRYPTO_free(v36[0], "ssl/statem/statem_clnt.c", 3166);
        EVP_PKEY_free(v26);
      }
      else
      {
        ossl_statem_fatal(a1, 80, 405, 68, (int)"ssl/statem/statem_clnt.c", 3133);
      }
    }

    else if ( (v4 & 0x10) != 0 )
    {
      if ( tls_construct_cke_gost(a1, a2) )
      {
        return 1;
      }
    }

    else if ( (v4 & 0x20) != 0 )
    {
      v20 = a1[396];
      v36[0] = v4 & 0x10;
      if ( !v20 )
      {
        goto LABEL_xA882;
      }

      v21 = BN_num_bits(v20);
      v22 = v21 + 14;
      if ( v21 + 7 >= 0 )
      {
        v22 = v21 + 7;
      }

      if ( WPACKET_sub_allocate_bytes__(a2, v22 >> 3, v36, 2) )
      {
        BN_bn2bin(a1[396], v36[0]);
        CRYPTO_free(*(_DWORD *)(a1[285] + 496), "ssl/statem/statem_clnt.c", 3307);
        v27 = a1[285];
        v28 = CRYPTO_strdup(a1[391], "ssl/statem/statem_clnt.c", 3308);
        v29 = a1[285];
        *(_DWORD *)(v27 + 496) = v28;
        if ( *(_DWORD *)(v29 + 496) )
        {
          return 1;
        }

        ossl_statem_fatal(a1, 80, 410, 65, (int)"ssl/statem/statem_clnt.c", 3311);
      }
      else
      {
LABEL_xA882:
        ossl_statem_fatal(a1, 80, 410, 68, (int)"ssl/statem/statem_clnt.c", 3302);
      }
    }
    else
    {
      if ( (v4 & 8) != 0 )
      {
        return 1;
      }

      ossl_statem_fatal(a1, 80, 488, 68, (int)"ssl/statem/statem_clnt.c", 3354);
    }

LABEL_xA6C2:
    CRYPTO_clear_free(*(_DWORD *)(a1[31] + 592), *(_DWORD *)(a1[31] + 596), (size_t)"ssl/statem/statem_clnt.c");
    v6 = (_DWORD *)a1[31];
    v6[148] = 0;
    v6[149] = 0;
    CRYPTO_clear_free(v6[150], v6[151], (size_t)"ssl/statem/statem_clnt.c");
    v7 = a1[31];
    *(_DWORD *)(v7 + 600) = 0;
    *(_DWORD *)(v7 + 604) = 0;
    return 0;
  }

  v16 = a1[31];
  v36[0] = v4 & 0x41;
  v17 = *(_DWORD *)(v16 + 856);
  if ( !v17 )
  {
    v18 = 0;
    ossl_statem_fatal(a1, 80, 404, 68, (int)"ssl/statem/statem_clnt.c", 3075);
    goto LABEL_xA852;
  }

  v18 = ssl_generate_pkey(*(_DWORD *)(v16 + 856));
  if ( !v18 )
  {
    v32 = 3082;
    goto LABEL_xA9EE;
  }

  v19 = EVP_PKEY_get0_DH();
  if ( !v19 )
  {
    v32 = 3090;
    goto LABEL_xA9EE;
  }

  if ( !ssl_derive(a1, v18, v17, 0) )
  {
LABEL_xA852:
    EVP_PKEY_free(v18);
    goto LABEL_xA6C2;
  }

  DH_get0_key(v19, &v35, 0);
  v30 = BN_num_bits(v35);
  v31 = v30 + 14;
  if ( v30 + 7 >= 0 )
  {
    v31 = v30 + 7;
  }

  if ( !WPACKET_sub_allocate_bytes__(a2, v31 >> 3, v36, 2) )
  {
    v32 = 3104;

LABEL_xA9EE:
    ossl_statem_fatal(a1, 80, 404, 68, (int)"ssl/statem/statem_clnt.c", v32);
    goto LABEL_xA852;
  }

  BN_bn2bin(v35, v36[0]);
  EVP_PKEY_free(v18);
  return 1;
}
