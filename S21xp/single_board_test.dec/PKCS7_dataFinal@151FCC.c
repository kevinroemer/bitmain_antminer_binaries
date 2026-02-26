int __fastcall PKCS7_dataFinal(_DWORD *a1, _DWORD *a2)
{
  int *v3; // r10
  __int64 v4; // r0
  int v5; // r4
  _DWORD *v6; // r3
  char *v7; // r4
  _DWORD *k; // r0
  int v9; // r0
  _DWORD *v10; // r0
  int v11; // r6
  int v12; // r4
  int result; // r0
  int v14; // r0
  int v15; // r3
  int v16; // r2
  int v17; // r9
  int i; // r8
  int v19; // r7
  char *v20; // r5
  _DWORD *j; // r0
  int v22; // r0
  _DWORD *type; // r0
  int v24; // r4
  int v25; // r3
  int v26; // r4
  _DWORD *v27; // r3
  void *v28; // r0
  void *v29; // r4
  int v30; // r1
  int v31; // r2
  int v32; // r2
  _DWORD *v33; // r0
  int v34; // r6
  int v35; // r7
  int v36; // r2
  _DWORD *v38; // [sp+10h] [bp-54h]
  int *v39; // [sp+18h] [bp-4Ch] BYREF
  int v40; // [sp+1Ch] [bp-48h] BYREF
  void *v41[17]; // [sp+20h] [bp-44h] BYREF

  if ( a1 )
  {
    if ( a1[5] )
    {
      v3 = (int *)EVP_MD_CTX_new();
      if ( v3 )
      {
        LODWORD(v4) = OBJ_obj2nid(a1[4]) - 21;
        a1[2] = 0;
        switch ( (int)v4 )
        {
          case 0:
            v38 = (_DWORD *)a1[5];
            goto LABEL_x20B2;

          case 1:
            v25 = a1[5];
            v26 = *(_DWORD *)(v25 + 20);
            v17 = *(_DWORD *)(v25 + 16);
            if ( OBJ_obj2nid(*(_DWORD *)(v26 + 16)) != (char *)21 )
            {
              if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v26 + 16)) - 21) > 5 )
              {
                v27 = *(_DWORD **)(v26 + 20);
                if ( !v27 )
                {
LABEL_x2202:
                  v38 = v27;
                  goto LABEL_x21CE;
                }

                if ( *v27 == 4 )
                {
                  v38 = (_DWORD *)v27[1];
                  goto LABEL_x21CE;
                }
              }

              v27 = nullptr;
              goto LABEL_x2202;
            }

            v38 = *(_DWORD **)(v26 + 20);

LABEL_x21CE:
            if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 16)) == (char *)21 )
            {
              if ( a1[3] )
              {
                ASN1_OCTET_STRING_free((int)v38);
                v38 = nullptr;
                v16 = *(_DWORD *)(a1[5] + 20);
                *(_DWORD *)(v16 + 20) = 0;
              }
            }

LABEL_x2118:
            if ( !v17 )
            {
              goto LABEL_x20B2;
            }

            for ( i = 0; ; ++i )
            {
              while ( 1 )
              {
                if ( i >= OPENSSL_sk_num(v17, HIDWORD(v4), v16) )
                {
                  goto LABEL_x20B2;
                }

                v4 = OPENSSL_sk_value(v17, i);
                v19 = v4;
                if ( *(_DWORD *)(v4 + 28) )
                {
                  break;
                }

LABEL_x223A:
                ++i;
              }

              v20 = OBJ_obj2nid(**(_DWORD **)(v4 + 8));
              for ( j = a2; ; j = (_DWORD *)BIO_next(v24) )
              {
                type = BIO_find_type(j, 520);
                v24 = (int)type;
                if ( !type )
                {
                  goto LABEL_x218E;
                }

                BIO_ctrl((int)type, 120, 0, (int)&v39);
                if ( !v39 )
                {
                  goto LABEL_x2294;
                }

                v22 = EVP_MD_CTX_md((int)v39);
                if ( v20 == (char *)EVP_MD_type(v22) )
                {
                  break;
                }
              }

              if ( !EVP_MD_CTX_copy_ex(v3, v39) )
              {
                goto LABEL_x219A;
              }

              if ( OPENSSL_sk_num(*(_DWORD *)(v19 + 12), v30, v31) <= 0 )
              {
                break;
              }

              if ( !PKCS7_get_signed_attribute(v19) && !PKCS7_add0_attrib_signing_time(v19, 0) )
              {
                v32 = 623;
                goto LABEL_x22C0;
              }

              if ( !EVP_DigestFinal_ex(v3, (int)v41, &v40) )
              {
                ERR_put_error(33, 136, 6, (int)"crypto/pkcs7/pk7_doit.c", 630);
                goto LABEL_x219A;
              }

              if ( !PKCS7_add1_attrib_digest(v19, v41, v40) )
              {
                v32 = 634;

LABEL_x22C0:
                ERR_put_error(33, 136, 65, (int)"crypto/pkcs7/pk7_doit.c", v32);
                goto LABEL_x219A;
              }

              if ( !PKCS7_SIGNER_INFO_sign(v19) )
              {
                goto LABEL_x219A;
              }
            }

            v41[0] = (void *)EVP_PKEY_size(*(_DWORD *)(v19 + 28));
            v28 = CRYPTO_malloc(v41[0]);
            v29 = v28;
            if ( !v28 )
            {
              goto LABEL_x219A;
            }

            if ( EVP_SignFinal(v3, v28, v41, *(_DWORD *)(v19 + 28)) )
            {
              ASN1_STRING_set0(*(_DWORD **)(v19 + 20), (int)v29, (int)v41[0]);
              goto LABEL_x223A;
            }

            CRYPTO_free(v29);
            ERR_put_error(33, 128, 6, (int)"crypto/pkcs7/pk7_doit.c", 770);
            goto LABEL_x219A;

          case 2:
            v38 = *(_DWORD **)(*(_DWORD *)(a1[5] + 8) + 8);
            if ( v38 )
            {
              goto LABEL_x20B2;
            }

            v14 = ASN1_OCTET_STRING_new();
            v38 = (_DWORD *)v14;
            if ( v14 )
            {
              *(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 8) = v14;
              goto LABEL_x20B2;
            }

            v12 = 0;
            v36 = 698;
            goto LABEL_x2450;

          case 3:
            v15 = a1[5];
            v16 = *(_DWORD *)(v15 + 20);
            v17 = *(_DWORD *)(v15 + 16);
            v38 = *(_DWORD **)(v16 + 8);
            if ( v38 )
            {
              goto LABEL_x2118;
            }

            LODWORD(v4) = ASN1_OCTET_STRING_new();
            v38 = (_DWORD *)v4;
            if ( (_DWORD)v4 )
            {
              *(_DWORD *)(*(_DWORD *)(a1[5] + 20) + 8) = v4;
              goto LABEL_x2118;
            }

            v12 = 0;
            v36 = 686;

LABEL_x2450:
            ERR_put_error(33, 128, 65, (int)"crypto/pkcs7/pk7_doit.c", v36);
            goto LABEL_x20D2;

          case 4:
            v5 = *(_DWORD *)(a1[5] + 8);
            if ( OBJ_obj2nid(*(_DWORD *)(v5 + 16)) != (char *)21 )
            {
              if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v5 + 16)) - 21) > 5 )
              {
                v6 = *(_DWORD **)(v5 + 20);
                if ( !v6 )
                {
LABEL_x21FC:
                  v38 = v6;
                  goto LABEL_x2046;
                }

                if ( *v6 == 4 )
                {
                  v38 = (_DWORD *)v6[1];
                  goto LABEL_x2046;
                }
              }

              v6 = nullptr;
              goto LABEL_x21FC;
            }

            v38 = *(_DWORD **)(v5 + 20);

LABEL_x2046:
            if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 16)) == (char *)21 )
            {
              if ( a1[3] )
              {
                ASN1_OCTET_STRING_free((int)v38);
                v38 = nullptr;
                *(_DWORD *)(*(_DWORD *)(a1[5] + 8) + 20) = 0;
              }
            }

            v7 = OBJ_obj2nid(**(_DWORD **)(a1[5] + 4));
            for ( k = a2; ; k = (_DWORD *)BIO_next(v11) )
            {
              v10 = BIO_find_type(k, 520);
              v11 = (int)v10;
              if ( !v10 )
              {
LABEL_x218E:
                ERR_put_error(33, 127, 108, (int)"crypto/pkcs7/pk7_doit.c", 600);
                goto LABEL_x219A;
              }

              BIO_ctrl((int)v10, 120, 0, (int)&v39);
              if ( !v39 )
              {
LABEL_x2294:
                ERR_put_error(33, 127, 68, (int)"crypto/pkcs7/pk7_doit.c", 605);
                goto LABEL_x219A;
              }

              v9 = EVP_MD_CTX_md((int)v39);
              if ( v7 == (char *)EVP_MD_type(v9) )
              {
                break;
              }
            }

            if ( !EVP_DigestFinal_ex(v39, (int)v41, &v40) || !ASN1_OCTET_STRING_set(*(_DWORD *)(a1[5] + 12), v41, v40) )
            {
              goto LABEL_x219A;
            }

LABEL_x20B2:
            if ( OBJ_obj2nid(a1[4]) == (char *)22 && PKCS7_ctrl(a1, 2, 0) )
            {
              goto LABEL_x20D0;
            }

            if ( v38 )
            {
              if ( (v38[3] & 0x10) != 0 )
              {
LABEL_x20D0:
                v12 = 1;
              }
              else
              {
                v33 = BIO_find_type(a2, 1025);
                v34 = (int)v33;
                if ( v33 )
                {
                  v12 = 1;
                  v35 = BIO_ctrl((int)v33, 3, 0, (int)v41);
                  BIO_set_flags(v34, 512);
                  BIO_ctrl(v34, 130, 0, 0);
                  ASN1_STRING_set0(v38, (int)v41[0], v35);
                }
                else
                {
                  v12 = 0;
                  ERR_put_error(33, 128, 107, (int)"crypto/pkcs7/pk7_doit.c", 800);
                }
              }
            }
            else
            {
LABEL_x219A:
              v12 = 0;
            }

LABEL_x20D2:
            EVP_MD_CTX_free(v3);
            result = v12;
            break;

          default:
            v12 = 0;
            ERR_put_error(33, 128, 112, (int)"crypto/pkcs7/pk7_doit.c", 726);
            goto LABEL_x20D2;
        }
      }
      else
      {
        ERR_put_error(33, 128, 65, (int)"crypto/pkcs7/pk7_doit.c", 668);
        return 0;
      }
    }
    else
    {
      ERR_put_error(33, 128, 122, (int)"crypto/pkcs7/pk7_doit.c", 662);
      return 0;
    }
  }
  else
  {
    ERR_put_error(33, 128, 143, (int)"crypto/pkcs7/pk7_doit.c", 657);
    return 0;
  }

  return result;
}
