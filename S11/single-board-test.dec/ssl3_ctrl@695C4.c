int __fastcall ssl3_ctrl(_DWORD *a1, int a2, size_t a3, char *s)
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
  int v22; // r1
  int v23; // r3
  int v24; // r3
  int v25; // r0
  int v26; // r5
  void *v27; // r0
  bool v28; // zf
  void *v29; // r0
  int v30; // r3
  int v31; // r2
  int v32; // r1
  int v33; // r3
  int v34; // r7
  int v35; // r5
  int i; // r8
  int v37; // r9
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r3
  void *v42; // r0
  int v43; // r3
  int v44; // r0
  int v45; // r3
  int v46; // r3
  int v47; // r0
  int v48; // r3
  int v49; // r0
  int v50; // r3
  int v51; // r0
  int v52; // r3
  int v53; // r0
  int *v54; // r2
  int v55; // r4
  int v56; // r3
  void *v57; // r0
  int v58; // r3
  int v59; // r0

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
      goto LABEL_x95F0;
    }
  }

  if ( !ssl_cert_inst(a1 + 38) )
  {
    key = 0;
    ERR_put_error(20, 213, 65, "s3_lib.c", 3140);
  }
  else
  {
LABEL_x95F0:
    switch ( a2 )
    {
      case 1:
        v52 = a1[38];
        if ( !v52 || *(_DWORD *)(v52 + 28) )
        {
          return 0;
        }

        v53 = *(_DWORD *)(v52 + 64);
        if ( !v53 )
        {
          return 1;
        }

        return EVP_PKEY_size(v53) > 64;

      case 2:
        v43 = 3177;
        if ( !s )
        {
          goto LABEL_x9C26;
        }

        key = RSAPrivateKey_dup(s, a2, a3, 3177);
        if ( key )
        {
          v50 = a1[38];
          v51 = *(_DWORD *)(v50 + 28);
          if ( v51 )
          {
            RSA_free(v51);
            v50 = a1[38];
          }

          *(_DWORD *)(v50 + 28) = key;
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
            if ( (a1[64] & 0x100000) != 0 || DH_generate_key() )
            {
              v48 = a1[38];
              v49 = *(_DWORD *)(v48 + 36);
              if ( v49 )
              {
                DH_free(v49);
                v48 = a1[38];
              }

              *(_DWORD *)(v48 + 36) = key;
              return 1;
            }
            else
            {
              v59 = key;
              key = 0;
              DH_free(v59);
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
          v43 = 3202;

LABEL_x9C26:
          key = (int)s;
          ERR_put_error(20, 213, 67, "s3_lib.c", v43);
        }

        return key;

      case 4:
        v43 = 3235;
        if ( !s )
        {
          goto LABEL_x9C26;
        }

        v44 = EC_KEY_up_ref(s, a2, a3, 3235);
        v45 = 3239;
        key = v44;
        if ( !v44 )
        {
          goto LABEL_x9C8E;
        }

        if ( (a1[64] & 0x80000) != 0 || (key = EC_KEY_generate_key(s)) != 0 )
        {
          v46 = a1[38];
          v47 = *(_DWORD *)(v46 + 44);
          if ( v47 )
          {
            EC_KEY_free(v47);
            v46 = a1[38];
          }

          *(_DWORD *)(v46 + 44) = s;
          return 1;
        }
        else
        {
          EC_KEY_free(s);
          v45 = 3246;

LABEL_x9C8E:
          ERR_put_error(20, 213, 43, "s3_lib.c", v45);
        }

        return key;

      case 5:
        v12 = 3192;
        goto LABEL_x970A;

      case 6:
        v12 = 3224;
        goto LABEL_x970A;

      case 7:
        v12 = 3258;

LABEL_x970A:
        ERR_put_error(20, 213, 66, "s3_lib.c", v12);
        return 0;

      case 8:
        return a1[27];

      case 10:
        return *(_DWORD *)(a1[22] + 412);

      case 11:
        v58 = a1[22];
        key = *(_DWORD *)(v58 + 412);
        *(_DWORD *)(v58 + 412) = 0;
        return key;

      case 12:
        return *(_DWORD *)(a1[22] + 408);

      case 13:
        return *(_DWORD *)a1[22];

      case 55:
        if ( a3 )
        {
          ERR_put_error(20, 213, 320, "s3_lib.c", 3282);
          key = 0;
        }
        else
        {
          v57 = (void *)a1[72];
          if ( v57 )
          {
            CRYPTO_free(v57);
          }

          key = 0;
          a1[72] = 0;
          if ( !s )
          {
            return 1;
          }

          if ( strlen(s) > 255 )
          {
            ERR_put_error(20, 213, 319, "s3_lib.c", 3274);
          }
          else
          {
            key = BUF_strdup(s);
            a1[72] = key;
            if ( key )
            {
              return 1;
            }

            ERR_put_error(20, 213, 68, "s3_lib.c", 3278);
          }
        }

        break;

      case 57:
        a1[71] = s;
        return 1;

      case 65:
        a1[74] = a3;
        return 1;

      case 66:
        key = 1;
        *(_DWORD *)s = a1[77];
        return key;

      case 67:
        a1[77] = s;
        return 1;

      case 68:
        key = 1;
        *(_DWORD *)s = a1[76];
        return key;

      case 69:
        a1[76] = s;
        return 1;

      case 70:
        key = a1[79];
        *(_DWORD *)s = a1[78];
        return key;

      case 71:
        v42 = (void *)a1[78];
        if ( v42 )
        {
          CRYPTO_free(v42);
        }

        a1[78] = s;
        key = 1;
        a1[79] = a3;
        return key;

      case 85:
        if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
        {
          return dtls1_heartbeat(a1);
        }
        else
        {
          return tls1_heartbeat(a1);
        }

      case 86:
        return a1[98];

      case 87:
        v41 = a1[97];
        key = 1;
        if ( a3 )
        {
          a1[97] = v41 | 4;
        }
        else
        {
          a1[97] = v41 & 0xFFFFFFFB;
        }

        return key;

      case 88:
        v40 = a1[38];
        if ( a3 )
        {
          return ssl_cert_set1_chain(v40, s);
        }
        else
        {
          return ssl_cert_set0_chain(v40, s);
        }

      case 89:
        v39 = a1[38];
        if ( a3 )
        {
          return ssl_cert_add1_chain_cert(v39, s);
        }
        else
        {
          return ssl_cert_add0_chain_cert(v39, s);
        }

      case 90:
        v33 = a1[48];
        if ( !v33 )
        {
          return 0;
        }

        key = *(_DWORD *)(v33 + 220) >> 1;
        if ( s )
        {
          *(_DWORD *)(v33 + 220);
          if ( key )
          {
            v34 = 0;
            v35 = *(_DWORD *)(v33 + 224) + 2;
            for ( i = 0; i != key; ++i )
            {
              v37 = *(unsigned __int8 *)(v35 - 1) | (*(unsigned __int8 *)(v35 - 2) << 8);
              v38 = tls1_ec_curve_id2nid(v37);
              if ( v38 )
              {
                *(_DWORD *)&s[v34] = v38;
              }
              else
              {
                *(_DWORD *)&s[v34] = v37 | 0x1000000;
              }

              v35 += 2;
              v34 += 4;
            }
          }
        }

        return key;

      case 91:
        return tls1_set_curves(a1 + 84, a1 + 83, s, a3);

      case 92:
        return tls1_set_curves_list((int)(a1 + 84), (int)(a1 + 83), s);

      case 93:
        return tls1_shared_curve(a1, a3);

      case 94:
        key = 1;
        *(_DWORD *)(a1[38] + 52) = a3;
        return key;

      case 97:
        return tls1_set_sigalgs(a1[38], s, a3, 0);

      case 98:
      case 102:
        return tls1_set_sigalgs_list(a1[38], s);

      case 101:
        return tls1_set_sigalgs(a1[38], s, a3, 1);

      case 103:
        if ( a1[9] )
        {
          return 0;
        }

        v30 = a1[22];
        if ( !*(_DWORD *)(v30 + 856) )
        {
          return 0;
        }

        v31 = a1[38];
        v32 = *(_DWORD *)(v31 + 284);
        if ( v32 )
        {
          if ( s )
          {
            *(_DWORD *)s = v32;
            v31 = a1[38];
          }

          return *(_DWORD *)(v31 + 288);
        }
        else
        {
          if ( s )
          {
            *(_DWORD *)s = v30 + 864;
            v30 = a1[22];
          }

          return *(_DWORD *)(v30 + 860);
        }

      case 104:
        if ( !a1[9] )
        {
          return 0;
        }

        v26 = a1[38];
        v27 = *(void **)(v26 + 284);
        if ( v27 )
        {
          CRYPTO_free(v27);
          *(_DWORD *)(v26 + 284) = 0;
        }

        v28 = s == nullptr;
        if ( s )
        {
          v28 = a3 == 0;
        }

        if ( v28 )
        {
          return 1;
        }

        key = 0;
        if ( a3 <= 255 )
        {
          v29 = (void *)CRYPTO_malloc(a3, "s3_lib.c", 4294);
          key = (int)v29;
          *(_DWORD *)(v26 + 284) = v29;
          if ( v29 )
          {
            memcpy(v29, s, a3);
            key = 1;
            *(_DWORD *)(v26 + 288) = a3;
          }
        }

        return key;

      case 105:
        return ssl_build_cert_chain(a1[38], *(_DWORD *)(a1[57] + 12), a3);

      case 106:
        return ssl_cert_set_cert_store(a1[38], s, 0, a3);

      case 107:
        return ssl_cert_set_cert_store(a1[38], s, 1, a3);

      case 108:
        v21 = *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56);
        v22 = v21 << 30;
        if ( (v21 & 2) == 0 )
        {
          return 0;
        }

        v23 = a1[48];
        if ( !v23 )
        {
          return 0;
        }

        v24 = *(_DWORD *)(v23 + 152);
        if ( !v24 )
        {
          return 0;
        }

        v25 = *(_DWORD *)(*(_DWORD *)(v24 + 8) + 8);
        if ( !v25 )
        {
          return 0;
        }

        key = 1;
        *(_DWORD *)s = EVP_MD_type(v25, v22);
        return key;

      case 109:
        if ( a1[9] )
        {
          return 0;
        }

        v17 = a1[48];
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
            goto LABEL_x9CDA;
          }

          v20 = EVP_PKEY_set1_EC_KEY();
        }

        if ( v20 )
        {
          *(_DWORD *)s = v19;
          return 1;
        }

LABEL_x9CDA:
        key = 0;
        EVP_PKEY_free(v19);
        return key;

      case 111:
        v15 = a1[48];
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
        *(_DWORD *)s = *(_DWORD *)(*(_DWORD *)a1[38] + 12);
        return key;

      case 116:
        return ssl_cert_select_current(a1[38], s);

      case 117:
        if ( a3 != 3 )
        {
          return ssl_cert_set_current(a1[38], a3);
        }

        if ( a1[9] )
        {
          v13 = *(_DWORD *)(a1[22] + 836);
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
              *(_DWORD *)a1[38] = server_send_pkey;
              return key;
            }
          }
        }

        return 0;

      case 119:
        v54 = *(int **)a1[57];
        if ( *a1 == *v54 )
        {
          return 1;
        }

        v55 = *v54;
        if ( v55 != *(_DWORD *)SSLv23_method() )
        {
          return 0;
        }

        v56 = a1[64];
        if ( (v56 & 0x8000000) == 0 )
        {
          return *a1 == 771;
        }

        if ( (v56 & 0x10000000) == 0 )
        {
          return *a1 == 770;
        }

        if ( (v56 & 0x4000000) == 0 )
        {
          return *a1 == 769;
        }

        if ( (v56 & 0x2000000) == 0 )
        {
          return *a1 == 768;
        }

        if ( (v56 & 0x1000000) != 0 )
        {
          return 0;
        }

        return *a1 == 2;

      default:
        return 0;
    }
  }

  return key;
}
