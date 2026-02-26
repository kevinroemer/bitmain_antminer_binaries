int __fastcall ssl3_ctrl(int a1, int a2, unsigned int a3, char *s)
{
  bool v4; // zf
  bool v9; // zf
  int key; // r4
  int v12; // r3
  int v13; // r3
  int server_send_pkey; // r0
  int v15; // r3
  int v16; // r2
  int v17; // r3
  _DWORD *v18; // r4
  int v19; // r5
  int v20; // r0
  int v21; // r3
  int v22; // r3
  int v23; // r0
  int v24; // r5
  void *v25; // r0
  bool v26; // zf
  void *v27; // r0
  int v28; // r3
  int v29; // r2
  int v30; // r1
  int v31; // r3
  int v32; // r7
  int v33; // r5
  int i; // r8
  int v35; // r9
  int v36; // r0
  int *v37; // r0
  int *v38; // r0
  int v39; // r3
  void *v40; // r0
  int v41; // r3
  int v42; // r0
  int v43; // r3
  int v44; // r3
  int v45; // r0
  int v46; // r3
  int v47; // r0
  int v48; // r3
  int v49; // r0
  int v50; // r3
  int v51; // r0
  int *v52; // r2
  int v53; // r4
  int v54; // r3
  void *v55; // r0
  int v56; // r3
  int v57; // r0

  v4 = a2 == 2;
  if ( a2 != 2 )
  {
    v4 = a2 == 5;
  }

  if ( !v4 )
  {
    v9 = a2 == 3;
    if ( a2 != 3 )
    {
      v9 = a2 == 6;
    }

    if ( !v9 )
    {
      goto LABEL_x5168;
    }
  }

  if ( !ssl_cert_inst((_DWORD *)(a1 + 152)) )
  {
    key = 0;
    ERR_put_error(20, 213, 65, "s3_lib.c", 3140);
  }
  else
  {
LABEL_x5168:
    switch ( a2 )
    {
      case 1:
        v50 = *(_DWORD *)(a1 + 152);
        if ( !v50 || *(_DWORD *)(v50 + 28) )
        {
          return 0;
        }

        v51 = *(_DWORD *)(v50 + 64);
        if ( !v51 )
        {
          return 1;
        }

        return EVP_PKEY_size(v51) > 64;

      case 2:
        v41 = 3177;
        if ( !s )
        {
          goto LABEL_x579E;
        }

        key = RSAPrivateKey_dup(s, a2, a3, 3177);
        if ( key )
        {
          v48 = *(_DWORD *)(a1 + 152);
          v49 = *(_DWORD *)(v48 + 28);
          if ( v49 )
          {
            RSA_free(v49);
            v48 = *(_DWORD *)(a1 + 152);
          }

          *(_DWORD *)(v48 + 28) = key;
          return 1;
        }
        else
        {
          ERR_put_error(20, 213, 4, "s3_lib.c", 3181);
        }

        return key;

      case 3:
        if ( s )
        {
          key = DHparams_dup(s);
          if ( key )
          {
            if ( (*(_DWORD *)(a1 + 256) & 0x100000) != 0 || DH_generate_key() )
            {
              v46 = *(_DWORD *)(a1 + 152);
              v47 = *(_DWORD *)(v46 + 36);
              if ( v47 )
              {
                DH_free(v47);
                v46 = *(_DWORD *)(a1 + 152);
              }

              *(_DWORD *)(v46 + 36) = key;
              return 1;
            }
            else
            {
              v57 = key;
              key = 0;
              DH_free(v57);
              ERR_put_error(20, 213, 5, "s3_lib.c", 3212);
            }
          }
          else
          {
            ERR_put_error(20, 213, 5, "s3_lib.c", 3206);
          }
        }
        else
        {
          v41 = 3202;

LABEL_x579E:
          key = (int)s;
          ERR_put_error(20, 213, 67, "s3_lib.c", v41);
        }

        return key;

      case 4:
        v41 = 3235;
        if ( !s )
        {
          goto LABEL_x579E;
        }

        v42 = EC_KEY_up_ref(s, a2, a3, 3235);
        v43 = 3239;
        key = v42;
        if ( !v42 )
        {
          goto LABEL_x5806;
        }

        if ( (*(_DWORD *)(a1 + 256) & 0x80000) != 0 || (key = EC_KEY_generate_key(s)) != 0 )
        {
          v44 = *(_DWORD *)(a1 + 152);
          v45 = *(_DWORD *)(v44 + 44);
          if ( v45 )
          {
            EC_KEY_free(v45);
            v44 = *(_DWORD *)(a1 + 152);
          }

          *(_DWORD *)(v44 + 44) = s;
          return 1;
        }
        else
        {
          EC_KEY_free(s);
          v43 = 3246;

LABEL_x5806:
          ERR_put_error(20, 213, 43, "s3_lib.c", v43);
        }

        return key;

      case 5:
        v12 = 3192;
        goto LABEL_x5282;

      case 6:
        v12 = 3224;
        goto LABEL_x5282;

      case 7:
        v12 = 3258;

LABEL_x5282:
        ERR_put_error(20, 213, 66, "s3_lib.c", v12);
        return 0;

      case 8:
        return *(_DWORD *)(a1 + 108);

      case 10:
        return *(_DWORD *)(*(_DWORD *)(a1 + 88) + 412);

      case 11:
        v56 = *(_DWORD *)(a1 + 88);
        key = *(_DWORD *)(v56 + 412);
        *(_DWORD *)(v56 + 412) = 0;
        return key;

      case 12:
        return *(_DWORD *)(*(_DWORD *)(a1 + 88) + 408);

      case 13:
        return **(_DWORD **)(a1 + 88);

      case 55:
        if ( a3 )
        {
          ERR_put_error(20, 213, 320, "s3_lib.c", 3282);
          key = 0;
        }
        else
        {
          v55 = *(void **)(a1 + 288);
          if ( v55 )
          {
            CRYPTO_free(v55);
          }

          key = 0;
          *(_DWORD *)(a1 + 288) = 0;
          if ( !s )
          {
            return 1;
          }

          if ( sub_4B2A4(s) > 255 )
          {
            ERR_put_error(20, 213, 319, "s3_lib.c", 3274);
          }
          else
          {
            key = BUF_strdup(s);
            *(_DWORD *)(a1 + 288) = key;
            if ( key )
            {
              return 1;
            }

            ERR_put_error(20, 213, 68, "s3_lib.c", 3278);
          }
        }

        break;

      case 57:
        *(_DWORD *)(a1 + 284) = s;
        return 1;

      case 65:
        *(_DWORD *)(a1 + 296) = a3;
        return 1;

      case 66:
        key = 1;
        *(_DWORD *)s = *(_DWORD *)(a1 + 308);
        return key;

      case 67:
        *(_DWORD *)(a1 + 308) = s;
        return 1;

      case 68:
        key = 1;
        *(_DWORD *)s = *(_DWORD *)(a1 + 304);
        return key;

      case 69:
        *(_DWORD *)(a1 + 304) = s;
        return 1;

      case 70:
        key = *(_DWORD *)(a1 + 316);
        *(_DWORD *)s = *(_DWORD *)(a1 + 312);
        return key;

      case 71:
        v40 = *(void **)(a1 + 312);
        if ( v40 )
        {
          CRYPTO_free(v40);
        }

        *(_DWORD *)(a1 + 312) = s;
        key = 1;
        *(_DWORD *)(a1 + 316) = a3;
        return key;

      case 85:
        if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 8) != 0 )
        {
          return dtls1_heartbeat(a1);
        }
        else
        {
          return tls1_heartbeat((_DWORD *)a1);
        }

      case 86:
        return *(_DWORD *)(a1 + 392);

      case 87:
        v39 = *(_DWORD *)(a1 + 388);
        key = 1;
        if ( a3 )
        {
          *(_DWORD *)(a1 + 388) = v39 | 4;
        }
        else
        {
          *(_DWORD *)(a1 + 388) = v39 & 0xFFFFFFFB;
        }

        return key;

      case 88:
        v38 = *(int **)(a1 + 152);
        if ( a3 )
        {
          return ssl_cert_set1_chain(v38, (int)s);
        }
        else
        {
          return ssl_cert_set0_chain(v38, (int)s);
        }

      case 89:
        v37 = *(int **)(a1 + 152);
        if ( a3 )
        {
          return ssl_cert_add1_chain_cert(v37, (int)s);
        }
        else
        {
          return ssl_cert_add0_chain_cert(v37, (int)s);
        }

      case 90:
        v31 = *(_DWORD *)(a1 + 192);
        if ( !v31 )
        {
          return 0;
        }

        key = *(_DWORD *)(v31 + 220) >> 1;
        if ( s )
        {
          *(_DWORD *)(v31 + 220);
          if ( key )
          {
            v32 = 0;
            v33 = *(_DWORD *)(v31 + 224) + 2;
            for ( i = 0; i != key; ++i )
            {
              v35 = *(unsigned __int8 *)(v33 - 1) | (*(unsigned __int8 *)(v33 - 2) << 8);
              v36 = tls1_ec_curve_id2nid(v35);
              if ( v36 )
              {
                *(_DWORD *)&s[v32] = v36;
              }
              else
              {
                *(_DWORD *)&s[v32] = v35 | 0x1000000;
              }

              v33 += 2;
              v32 += 4;
            }
          }
        }

        return key;

      case 91:
        return tls1_set_curves((void **)(a1 + 336), (int *)(a1 + 332), (int)s, a3);

      case 92:
        return tls1_set_curves_list((void **)(a1 + 336), (int *)(a1 + 332), s);

      case 93:
        return tls1_shared_curve((_DWORD *)a1, a3);

      case 94:
        key = 1;
        *(_DWORD *)(*(_DWORD *)(a1 + 152) + 52) = a3;
        return key;

      case 97:
        return tls1_set_sigalgs(*(_DWORD **)(a1 + 152), (int)s, a3, 0);

      case 98:
        return tls1_set_sigalgs_list(*(_DWORD **)(a1 + 152), s, 0);

      case 101:
        return tls1_set_sigalgs(*(_DWORD **)(a1 + 152), (int)s, a3, 1);

      case 102:
        return tls1_set_sigalgs_list(*(_DWORD **)(a1 + 152), s, 1);

      case 103:
        if ( *(_DWORD *)(a1 + 36) )
        {
          return 0;
        }

        v28 = *(_DWORD *)(a1 + 88);
        if ( !*(_DWORD *)(v28 + 856) )
        {
          return 0;
        }

        v29 = *(_DWORD *)(a1 + 152);
        v30 = *(_DWORD *)(v29 + 284);
        if ( v30 )
        {
          if ( s )
          {
            *(_DWORD *)s = v30;
            v29 = *(_DWORD *)(a1 + 152);
          }

          return *(_DWORD *)(v29 + 288);
        }
        else
        {
          if ( s )
          {
            *(_DWORD *)s = v28 + 864;
            v28 = *(_DWORD *)(a1 + 88);
          }

          return *(_DWORD *)(v28 + 860);
        }

      case 104:
        if ( !*(_DWORD *)(a1 + 36) )
        {
          return 0;
        }

        v24 = *(_DWORD *)(a1 + 152);
        v25 = *(void **)(v24 + 284);
        if ( v25 )
        {
          CRYPTO_free(v25);
          *(_DWORD *)(v24 + 284) = 0;
        }

        v26 = s == nullptr;
        if ( s )
        {
          v26 = a3 == 0;
        }

        if ( v26 )
        {
          return 1;
        }

        key = 0;
        if ( a3 <= 255 )
        {
          v27 = (void *)CRYPTO_malloc(a3, "s3_lib.c", 4294);
          key = (int)v27;
          *(_DWORD *)(v24 + 284) = v27;
          if ( v27 )
          {
            sub_4B2D8(v27, s, a3);
            key = 1;
            *(_DWORD *)(v24 + 288) = a3;
          }
        }

        return key;

      case 105:
        return ssl_build_cert_chain(*(_DWORD *)(a1 + 152), *(_DWORD *)(*(_DWORD *)(a1 + 228) + 12), a3);

      case 106:
        return ssl_cert_set_cert_store(*(_DWORD *)(a1 + 152), (int)s, 0, a3);

      case 107:
        return ssl_cert_set_cert_store(*(_DWORD *)(a1 + 152), (int)s, 1, a3);

      case 108:
        if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 2) == 0 )
        {
          return 0;
        }

        v21 = *(_DWORD *)(a1 + 192);
        if ( !v21 )
        {
          return 0;
        }

        v22 = *(_DWORD *)(v21 + 152);
        if ( !v22 )
        {
          return 0;
        }

        v23 = *(_DWORD *)(*(_DWORD *)(v22 + 8) + 8);
        if ( !v23 )
        {
          return 0;
        }

        key = 1;
        *(_DWORD *)s = EVP_MD_type(v23);
        return key;

      case 109:
        if ( *(_DWORD *)(a1 + 36) )
        {
          return 0;
        }

        v17 = *(_DWORD *)(a1 + 192);
        if ( !v17 )
        {
          return 0;
        }

        v18 = *(_DWORD **)(v17 + 152);
        if ( !v18 )
        {
          return 0;
        }

        if ( !v18[59] && !v18[60] && !v18[61] )
        {
          return 0;
        }

        v19 = EVP_PKEY_new();
        if ( !v19 )
        {
          return 0;
        }

        if ( v18[59] )
        {
          v20 = EVP_PKEY_set1_RSA();
        }

        else if ( v18[60] )
        {
          v20 = EVP_PKEY_set1_DH();
        }
        else
        {
          if ( !v18[61] )
          {
            goto LABEL_x5852;
          }

          v20 = EVP_PKEY_set1_EC_KEY();
        }

        if ( v20 )
        {
          *(_DWORD *)s = v19;
          return 1;
        }

LABEL_x5852:
        key = 0;
        EVP_PKEY_free(v19);
        return key;

      case 111:
        v15 = *(_DWORD *)(a1 + 192);
        if ( !v15 )
        {
          return 0;
        }

        v16 = *(_DWORD *)(v15 + 216);
        if ( !v16 )
        {
          return 0;
        }

        *(_DWORD *)s = v16;
        return *(_DWORD *)(v15 + 212);

      case 115:
        key = 0;
        *(_DWORD *)s = *(_DWORD *)(**(_DWORD **)(a1 + 152) + 12);
        return key;

      case 116:
        return ssl_cert_select_current(*(_DWORD **)(a1 + 152), (int)s);

      case 117:
        if ( a3 != 3 )
        {
          return ssl_cert_set_current(*(_DWORD *)(a1 + 152), a3);
        }

        if ( *(_DWORD *)(a1 + 36) )
        {
          v13 = *(_DWORD *)(*(_DWORD *)(a1 + 88) + 836);
          if ( v13 )
          {
            key = 2;
            if ( (*(_DWORD *)(v13 + 16) & 0x404) != 0 )
            {
              return key;
            }

            server_send_pkey = ssl_get_server_send_pkey(a1);
            if ( server_send_pkey )
            {
              key = 1;
              **(_DWORD **)(a1 + 152) = server_send_pkey;
              return key;
            }
          }
        }

        return 0;

      case 119:
        v52 = **(int ***)(a1 + 228);
        if ( *(_DWORD *)a1 == *v52 )
        {
          return 1;
        }

        v53 = *v52;
        if ( v53 != *(_DWORD *)SSLv23_method() )
        {
          return 0;
        }

        v54 = *(_DWORD *)(a1 + 256);
        if ( (v54 & 0x8000000) == 0 )
        {
          return *(_DWORD *)a1 == 771;
        }

        if ( (v54 & 0x10000000) == 0 )
        {
          return *(_DWORD *)a1 == 770;
        }

        if ( (v54 & 0x4000000) == 0 )
        {
          return *(_DWORD *)a1 == 769;
        }

        if ( (v54 & 0x2000000) == 0 )
        {
          return *(_DWORD *)a1 == 768;
        }

        if ( (v54 & 0x1000000) != 0 )
        {
          return 0;
        }

        return *(_DWORD *)a1 == 2;

      default:
        return 0;
    }
  }

  return key;
}
