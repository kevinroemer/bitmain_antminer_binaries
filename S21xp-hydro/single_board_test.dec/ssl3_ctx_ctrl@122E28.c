int __fastcall ssl3_ctx_ctrl(int a1, int a2, unsigned int a3, char *s)
{
  _DWORD *v7; // r7
  int result; // r0
  void *v9; // r0
  int v10; // r3
  int v11; // r3
  void *v12; // r0
  int v13; // r3
  int v14; // r7
  int v15; // r2
  int v16; // r8
  int v17; // r2
  int v18; // r3
  int v19; // r12
  int v20; // r4
  int v21; // r2
  int v22; // r3
  int v23; // r0
  int v24; // r3
  int v25; // r4
  int v26; // r0
  int v27; // r4
  int v28; // r0
  int v29; // r0
  int v30; // r4
  int v31; // r0
  _DWORD *v32; // r0
  char *v33; // r1
  int v34; // r3
  int *v35; // r0
  int *v36; // r0
  int v37; // r0
  void *v38; // r0
  bool v39; // zf
  int v40; // r4
  int v41; // r12
  int v42; // r1
  int v43; // r6
  int v44; // r6
  int v45; // r7
  int v46; // r2
  char *v47; // r3
  int v48; // t1
  int v49; // r4
  int v50; // r2
  int v51; // r3

  v7 = *(_DWORD **)(a1 + 176);
  switch ( a2 )
  {
    case 1:
      if ( v7[7] )
      {
        return 0;
      }

      v37 = v7[16];
      if ( !v37 )
      {
        goto LABEL_x30E2;
      }

      return EVP_PKEY_size(v37) > 64;

    case 2:
      if ( !s || (v27 = RSAPrivateKey_dup(s, a2, a3, s)) == 0 )
      {
        ERR_put_error(20, 133, 4, "s3_lib.c", 3686);
        return 0;
      }

      v28 = v7[7];
      if ( v28 )
      {
        RSA_free(v28);
      }

      v7[7] = v27;
      goto LABEL_x30E2;

    case 3:
      v25 = DHparams_dup(s);
      if ( v25 )
      {
        if ( (*(_DWORD *)(a1 + 164) & 0x100000) != 0 || DH_generate_key() )
        {
          v26 = v7[9];
          if ( v26 )
          {
            DH_free(v26);
          }

          v7[9] = v25;
          return 1;
        }
        else
        {
          ERR_put_error(20, 133, 5, "s3_lib.c", 3715);
          DH_free(v25);
          return 0;
        }
      }
      else
      {
        ERR_put_error(20, 133, 5, "s3_lib.c", 3710);
        return 0;
      }

    case 4:
      if ( s )
      {
        v29 = EC_KEY_dup(s);
        v30 = v29;
        if ( v29 )
        {
          if ( (*(_DWORD *)(a1 + 164) & 0x80000) != 0 || EC_KEY_generate_key(v29) )
          {
            v31 = v7[11];
            if ( v31 )
            {
              EC_KEY_free(v31);
            }

            v7[11] = v30;
            return 1;
          }
          else
          {
            EC_KEY_free(v30);
            ERR_put_error(20, 133, 43, "s3_lib.c", 3752);
            return 0;
          }
        }
        else
        {
          ERR_put_error(20, 133, 16, "s3_lib.c", 3746);
          return 0;
        }
      }
      else
      {
        ERR_put_error(20, 133, 43, "s3_lib.c", 3741);
        return 0;
      }

    case 5:
      v24 = 3698;
      goto LABEL_x3080;

    case 6:
      v24 = 3730;
      goto LABEL_x3080;

    case 7:
      v24 = 3766;

LABEL_x3080:
      ERR_put_error(20, 133, 66, "s3_lib.c", v24);
      return 0;

    case 14:
      v23 = *(_DWORD *)(a1 + 148);
      if ( !v23 )
      {
        v23 = sk_new_null(0);
        *(_DWORD *)(a1 + 148) = v23;
        if ( !v23 )
        {
          return 0;
        }
      }

      sk_push(v23, s);
      return 1;

    case 54:
      *(_DWORD *)(a1 + 260) = s;
      return 1;

    case 58:
    case 59:
      result = 48;
      if ( s )
      {
        if ( a3 == 48 )
        {
          if ( a2 == 59 )
          {
            v41 = *((_DWORD *)s + 2);
            v42 = *(_DWORD *)s;
            v43 = *((_DWORD *)s + 3);
            *(_DWORD *)(a1 + 268) = *((_DWORD *)s + 1);
            *(_DWORD *)(a1 + 264) = v42;
            *(_DWORD *)(a1 + 272) = v41;
            *(_DWORD *)(a1 + 276) = v43;
            v44 = *((_DWORD *)s + 6);
            v45 = *((_DWORD *)s + 5);
            v46 = *((_DWORD *)s + 7);
            *(_DWORD *)(a1 + 280) = *((_DWORD *)s + 4);
            *(_DWORD *)(a1 + 284) = v45;
            *(_DWORD *)(a1 + 288) = v44;
            *(_DWORD *)(a1 + 292) = v46;
            v48 = *((_DWORD *)s + 8);
            v47 = s + 32;
            v49 = *((_DWORD *)v47 + 1);
            v50 = *((_DWORD *)v47 + 2);
            v51 = *((_DWORD *)v47 + 3);
            *(_DWORD *)(a1 + 296) = v48;
            *(_DWORD *)(a1 + 300) = v49;
            *(_DWORD *)(a1 + 304) = v50;
            *(_DWORD *)(a1 + 308) = v51;
          }
          else
          {
            v14 = *(_DWORD *)(a1 + 272);
            v15 = *(_DWORD *)(a1 + 276);
            v16 = *(_DWORD *)(a1 + 264);
            *((_DWORD *)s + 1) = *(_DWORD *)(a1 + 268);
            *((_DWORD *)s + 2) = v14;
            *(_DWORD *)s = v16;
            *((_DWORD *)s + 3) = v15;
            v17 = *(_DWORD *)(a1 + 288);
            v18 = *(_DWORD *)(a1 + 292);
            v19 = *(_DWORD *)(a1 + 280);
            *((_DWORD *)s + 5) = *(_DWORD *)(a1 + 284);
            *((_DWORD *)s + 6) = v17;
            *((_DWORD *)s + 4) = v19;
            *((_DWORD *)s + 7) = v18;
            v20 = *(_DWORD *)(a1 + 300);
            v21 = *(_DWORD *)(a1 + 304);
            v22 = *(_DWORD *)(a1 + 308);
            *((_DWORD *)s + 8) = *(_DWORD *)(a1 + 296);
            *((_DWORD *)s + 9) = v20;
            *((_DWORD *)s + 10) = v21;
            *((_DWORD *)s + 11) = v22;
          }

          return 1;
        }
        else
        {
          ERR_put_error(20, 133, 325, "s3_lib.c", 3782);
          return 0;
        }
      }

      return result;

    case 64:
      *(_DWORD *)(a1 + 320) = s;
      return 1;

    case 78:
      v13 = *(_DWORD *)(a1 + 416);
      result = 1;
      *(_DWORD *)(a1 + 356) = s;
      *(_DWORD *)(a1 + 416) = v13 | 0x400;
      return result;

    case 79:
      v11 = *(_DWORD *)(a1 + 416);
      v12 = *(void **)(a1 + 372);
      *(_DWORD *)(a1 + 416) = v11 | 0x400;
      if ( v12 )
      {
        CRYPTO_free(v12);
      }

      *(_DWORD *)(a1 + 372) = 0;
      if ( !s )
      {
        goto LABEL_x30E2;
      }

      if ( strlen(s) <= 255 && *s )
      {
        v40 = BUF_strdup(s);
        *(_DWORD *)(a1 + 372) = v40;
        if ( v40 )
        {
LABEL_x30E2:
          result = 1;
        }
        else
        {
          ERR_put_error(20, 133, 68, "s3_lib.c", 3822);
          result = 0;
        }
      }
      else
      {
        ERR_put_error(20, 133, 357, "s3_lib.c", 3818);
        result = 0;
      }

      break;

    case 80:
      *(_DWORD *)(a1 + 412) = a3;
      return 1;

    case 81:
      result = 1;
      *(_DWORD *)(a1 + 408) = s;
      *(_DWORD *)(a1 + 368) = srp_password_from_info_cb;
      return result;

    case 82:
      v10 = *(_DWORD *)(a1 + 148);
      if ( !v10 && !a3 )
      {
        goto LABEL_x2F48;
      }

      *(_DWORD *)s = v10;
      return 1;

    case 83:
      v9 = *(void **)(a1 + 148);
      if ( !v9 )
      {
        goto LABEL_x30E2;
      }

      sk_pop_free(v9);
      *(_DWORD *)(a1 + 148) = 0;
      return 1;

    case 88:
      v36 = *(int **)(a1 + 176);
      if ( a3 )
      {
        return ssl_cert_set1_chain(v36, (int)s);
      }
      else
      {
        return ssl_cert_set0_chain(v36, (int)s);
      }

    case 89:
      v35 = *(int **)(a1 + 176);
      if ( a3 )
      {
        return ssl_cert_add1_chain_cert(v35, (int)s);
      }
      else
      {
        return ssl_cert_add0_chain_cert(v35, (int)s);
      }

    case 91:
      return tls1_set_curves((void **)(a1 + 468), (int *)(a1 + 464), (int)s, a3);

    case 92:
      return tls1_set_curves_list((void **)(a1 + 468), (int *)(a1 + 464), s);

    case 94:
      v7[13] = a3;
      return 1;

    case 97:
      v32 = *(_DWORD **)(a1 + 176);
      v33 = s;
      v34 = 0;
      return tls1_set_sigalgs(v32, (int)v33, a3, v34);

    case 98:
      return tls1_set_sigalgs_list(*(_DWORD **)(a1 + 176), s, 0);

    case 101:
      v32 = *(_DWORD **)(a1 + 176);
      v33 = s;
      v34 = 1;
      return tls1_set_sigalgs(v32, (int)v33, a3, v34);

    case 102:
      return tls1_set_sigalgs_list(*(_DWORD **)(a1 + 176), s, 1);

    case 104:
      v38 = (void *)v7[71];
      if ( v38 )
      {
        CRYPTO_free(v38);
        v7[71] = 0;
      }

      v39 = s == nullptr;
      if ( s )
      {
        v39 = a3 == 0;
      }

      if ( v39 )
      {
        goto LABEL_x30E2;
      }

      result = 0;
      if ( a3 <= 255 )
      {
        result = CRYPTO_malloc(a3, "s3_lib.c", 4294);
        v7[71] = result;
        if ( result )
        {
          memcpy((void *)result, s, a3);
          v7[72] = a3;
          result = 1;
        }
      }

      break;

    case 105:
      return ssl_build_cert_chain(*(_DWORD *)(a1 + 176), *(_DWORD *)(a1 + 12), a3);

    case 106:
      return ssl_cert_set_cert_store(*(_DWORD *)(a1 + 176), (int)s, 0, a3);

    case 107:
      return ssl_cert_set_cert_store(*(_DWORD *)(a1 + 176), (int)s, 1, a3);

    case 115:
LABEL_x2F48:
      *(_DWORD *)s = *(_DWORD *)(*v7 + 12);
      return 1;

    case 116:
      return ssl_cert_select_current(*(_DWORD **)(a1 + 176), (int)s);

    case 117:
      return ssl_cert_set_current(*(_DWORD *)(a1 + 176), a3);

    default:
      return 0;
  }

  return result;
}
