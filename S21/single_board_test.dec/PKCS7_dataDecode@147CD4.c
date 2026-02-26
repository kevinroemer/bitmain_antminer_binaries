int __fastcall PKCS7_dataDecode(_DWORD *a1, int *a2, _DWORD *a3, int a4)
{
  char *v6; // r0
  __int16 v7; // r2
  char *v8; // r11
  void *v9; // r7
  int v10; // r5
  _DWORD *v11; // r4
  int v12; // r6
  _DWORD *v14; // r3
  int v15; // r2
  int v16; // r10
  char *v17; // r7
  char *v18; // r0
  char *v19; // r0
  char *cipherbyname; // r0
  int v21; // r1
  int v22; // r2
  bool v23; // r6
  int i; // r5
  bool v25; // cc
  __int64 v26; // r0
  int *v27; // r8
  int v28; // r0
  char *v29; // r0
  char *v30; // r0
  int digestbyname; // r0
  int v32; // r2
  int v33; // r3
  char *v34; // r0
  char *v35; // r0
  bool v36; // zf
  __int16 v37; // r2
  int v38; // r0
  _DWORD *v39; // r0
  int v40; // r1
  int v41; // r2
  int v42; // r7
  int v43; // r1
  int v44; // r8
  int v45; // r4
  int issuer_name; // r0
  int serialNumber; // r0
  void *v48; // r0
  int v49; // r0
  int v50; // r6
  int v51; // r4
  _DWORD *v52; // r3
  int v53; // r5
  void *v54; // r0
  int v55; // r1
  void *v56; // r0
  _DWORD *v57; // r0
  int src; // [sp+0h] [bp-34h]
  int srca; // [sp+0h] [bp-34h]
  int v61; // [sp+10h] [bp-24h]
  int *v63; // [sp+18h] [bp-1Ch]
  _DWORD *v64; // [sp+1Ch] [bp-18h]
  int v65; // [sp+24h] [bp-10h] BYREF
  int v66; // [sp+28h] [bp-Ch] BYREF
  int v67; // [sp+2Ch] [bp-8h] BYREF

  v65 = 0;
  v66 = 0;
  v67 = 0;
  if ( a1 )
  {
    if ( a1[5] )
    {
      v6 = OBJ_obj2nid(a1[4]);
      a1[2] = 0;
      if ( v6 == (char *)23 )
      {
        v32 = a1[5];
        v33 = *(_DWORD *)(v32 + 8);
        v16 = *(_DWORD *)(v32 + 4);
        v63 = *(int **)(v33 + 4);
        v61 = *(_DWORD *)(v33 + 8);
        v34 = OBJ_obj2nid(*v63);
        v35 = OBJ_nid2sn((unsigned int)v34);
        cipherbyname = (char *)EVP_get_cipherbyname((int)v35);
        v8 = cipherbyname;
        if ( !cipherbyname )
        {
          v7 = 111;
          src = 425;
          goto LABEL_x47D22;
        }

        v36 = a3 == nullptr;
        if ( !a3 )
        {
          v36 = v61 == 0;
        }

        if ( !v36 )
        {
          v12 = 0;

LABEL_x47E76:
          v38 = BIO_f_cipher(cipherbyname, v21);
          v39 = BIO_new(v38);
          v10 = (int)v39;
          if ( !v39 )
          {
            v11 = nullptr;
            ERR_put_error(33, 112, 32, (int)"crypto/pkcs7/pk7_doit.c", 468);
            v8 = nullptr;
            v9 = nullptr;
            goto LABEL_x47D30;
          }

          v42 = 0;
          if ( !a4 )
          {
            v64 = v39;
            while ( 1 )
            {
              v25 = a4 < OPENSSL_sk_num(v16, v40, v41);
              v55 = a4++;
              if ( !v25 )
              {
                v10 = (int)v64;
                goto LABEL_x47EF0;
              }

              v53 = OPENSSL_sk_value(v16, v55);
              v54 = (void *)EVP_CIPHER_key_length((int)v8);
              if ( pkcs7_decrypt_rinfo((void **)&v66, (size_t *)&v67, v53, a2, v54) < 0 )
              {
                break;
              }

              ERR_clear_error();
            }

            v8 = nullptr;
            v10 = (int)v64;
            v9 = nullptr;
            v11 = nullptr;
            goto LABEL_x47D30;
          }

          while ( 1 )
          {
            v25 = v42 < OPENSSL_sk_num(v16, v40, v41);
            v43 = v42++;
            if ( !v25 )
            {
              v8 = nullptr;
              ERR_put_error(33, 112, 115, (int)"crypto/pkcs7/pk7_doit.c", 491);
              v9 = nullptr;
              v11 = nullptr;
              goto LABEL_x47D30;
            }

            v44 = OPENSSL_sk_value(v16, v43);
            v45 = **(_DWORD **)(v44 + 4);
            issuer_name = X509_get_issuer_name(a4);
            if ( !X509_NAME_cmp(v45, issuer_name) )
            {
              serialNumber = X509_get_serialNumber(a4);
              if ( !ASN1_INTEGER_cmp(serialNumber, *(_DWORD *)(*(_DWORD *)(v44 + 4) + 4)) )
              {
                break;
              }
            }
          }

          v11 = nullptr;
          if ( pkcs7_decrypt_rinfo((void **)&v66, (size_t *)&v67, v44, a2, nullptr) < 0 )
          {
            goto LABEL_x48122;
          }

          ERR_clear_error();

LABEL_x47EF0:
          v11 = nullptr;
          v65 = 0;
          BIO_ctrl(v10, 129, 0, (int)&v65);
          if ( EVP_CipherInit_ex((int *)v65, v8, nullptr, 0, nullptr, 0) <= 0
            || EVP_CIPHER_asn1_to_param((int *)v65, v63[1]) < 0 )
          {
LABEL_x48122:
            v8 = nullptr;
            v9 = nullptr;
            goto LABEL_x47D30;
          }

          v8 = (char *)EVP_CIPHER_CTX_key_length(v65);
          v48 = CRYPTO_malloc(v8);
          v9 = v48;
          if ( !v48 )
          {
            goto LABEL_x4805A;
          }

          if ( EVP_CIPHER_CTX_rand_key((_DWORD *)v65, (int)v48) <= 0 )
          {
            goto LABEL_x47D30;
          }

          if ( !v66 )
          {
            v66 = (int)v9;
            v9 = nullptr;
            v67 = (int)v8;
          }

          v49 = EVP_CIPHER_CTX_key_length(v65);
          if ( v49 != v67 && !EVP_CIPHER_CTX_set_key_length((_DWORD *)v65, v67) )
          {
            CRYPTO_clear_free((void *)v66, v67, (size_t)"crypto/pkcs7/pk7_doit.c");
            v66 = (int)v9;
            v9 = nullptr;
            v67 = (int)v8;
          }

          v11 = nullptr;
          ERR_clear_error();
          if ( EVP_CipherInit_ex((int *)v65, nullptr, nullptr, v66, nullptr, 0) <= 0 )
          {
            goto LABEL_x47D30;
          }

          CRYPTO_clear_free((void *)v66, v67, (size_t)"crypto/pkcs7/pk7_doit.c");
          v66 = 0;
          CRYPTO_clear_free(v9, (size_t)v8, (size_t)"crypto/pkcs7/pk7_doit.c");
          if ( v12 )
          {
            BIO_push(v12, v10);
          }
          else
          {
            v12 = v10;
          }

LABEL_x47FC2:
          if ( a3 )
          {
            goto LABEL_x47FC8;
          }

          if ( *(int *)v61 <= 0 )
          {
            v56 = BIO_s_mem();
            v57 = BIO_new((int)v56);
            a3 = v57;
            if ( !v57 )
            {
              v9 = nullptr;
              v10 = 0;
              v11 = nullptr;
              goto LABEL_x47D30;
            }

            BIO_ctrl((int)v57, 130, 0, 0);
            goto LABEL_x47FC8;
          }

          a3 = BIO_new_mem_buf(*(const char **)(v61 + 8), *(_DWORD *)v61);
          if ( a3 )
          {
LABEL_x47FC8:
            BIO_push(v12, (int)a3);
            return v12;
          }

          v9 = nullptr;
          v10 = 0;

LABEL_x4805A:
          v11 = v9;
          goto LABEL_x47D30;
        }

        goto LABEL_x47E4A;
      }

      if ( v6 == (char *)24 )
      {
        v14 = (_DWORD *)a1[5];
        v15 = v14[5];
        v16 = v14[6];
        v17 = (char *)v14[1];
        v63 = *(int **)(v15 + 4);
        v61 = *(_DWORD *)(v15 + 8);
        v18 = OBJ_obj2nid(*v63);
        v19 = OBJ_nid2sn((unsigned int)v18);
        cipherbyname = (char *)EVP_get_cipherbyname((int)v19);
        v8 = cipherbyname;
        if ( !cipherbyname )
        {
          v7 = 111;
          src = 413;
          goto LABEL_x47D22;
        }

        v23 = v61 == 0;

LABEL_x47DA2:
        if ( a3 )
        {
          v12 = 0;
        }
        else
        {
          v12 = v23;
        }

        if ( !v12 )
        {
          if ( v17 )
          {
            for ( i = 0; ; ++i )
            {
              v25 = i < OPENSSL_sk_num(v17, v21, v22);
              v21 = i;
              cipherbyname = v17;
              if ( !v25 )
              {
                break;
              }

              v26 = OPENSSL_sk_value(v17, i);
              v27 = (int *)v26;
              v28 = BIO_f_md(v26, HIDWORD(v26));
              v11 = BIO_new(v28);
              if ( !v11 )
              {
                v10 = 0;
                ERR_put_error(33, 112, 32, (int)"crypto/pkcs7/pk7_doit.c", 445);
                v8 = nullptr;
                v9 = nullptr;
                goto LABEL_x47D30;
              }

              v29 = OBJ_obj2nid(*v27);
              v30 = OBJ_nid2sn((unsigned int)v29);
              digestbyname = EVP_get_digestbyname((int)v30);
              if ( !digestbyname )
              {
                v8 = nullptr;
                v9 = nullptr;
                v10 = 0;
                ERR_put_error(33, 112, 109, (int)"crypto/pkcs7/pk7_doit.c", 453);
                goto LABEL_x47D30;
              }

              BIO_ctrl((int)v11, 111, 0, digestbyname);
              if ( v12 )
              {
                BIO_push(v12, (int)v11);
              }
              else
              {
                v12 = (int)v11;
              }
            }
          }
          else
          {
            v12 = 0;
          }

          if ( !v8 )
          {
            goto LABEL_x47FC2;
          }

          goto LABEL_x47E76;
        }

LABEL_x47E4A:
        srca = 436;
        v37 = 122;

LABEL_x47E56:
        v8 = nullptr;
        v9 = nullptr;
        ERR_put_error(33, 112, v37, (int)"crypto/pkcs7/pk7_doit.c", srca);
        v10 = 0;
        v11 = nullptr;
        v12 = 0;
        goto LABEL_x47D30;
      }

      if ( v6 != (char *)22 )
      {
        v7 = 112;
        src = 430;
        v8 = nullptr;

LABEL_x47D22:
        v9 = nullptr;
        v10 = 0;
        v11 = nullptr;
        v12 = 0;
        ERR_put_error(33, 112, v7, (int)"crypto/pkcs7/pk7_doit.c", src);

LABEL_x47D30:
        CRYPTO_clear_free((void *)v66, v67, (size_t)"crypto/pkcs7/pk7_doit.c");
        CRYPTO_clear_free(v9, (size_t)v8, (size_t)"crypto/pkcs7/pk7_doit.c");
        BIO_free_all(v12);
        BIO_free_all((int)v11);
        BIO_free_all(v10);
        BIO_free_all(0);
        return 0;
      }

      v50 = *(_DWORD *)(a1[5] + 20);
      if ( OBJ_obj2nid(*(_DWORD *)(v50 + 16)) == (char *)21 )
      {
        v51 = *(_DWORD *)(v50 + 20);
      }
      else
      {
        if ( (unsigned int)(OBJ_obj2nid(*(_DWORD *)(v50 + 16)) - 21) <= 5 )
        {
          if ( OBJ_obj2nid(a1[4]) != (char *)22 )
          {
            goto LABEL_x481BE;
          }

          v61 = 0;
          goto LABEL_x48000;
        }

        v52 = *(_DWORD **)(v50 + 20);
        if ( !v52 || *v52 != 4 )
        {
          if ( OBJ_obj2nid(a1[4]) == (char *)22 )
          {
            cipherbyname = (char *)PKCS7_ctrl(a1, 2, 0);
            if ( cipherbyname )
            {
              v23 = 1;
              v61 = 0;
              goto LABEL_x48030;
            }
          }

          goto LABEL_x481BE;
        }

        v51 = v52[1];
      }

      cipherbyname = OBJ_obj2nid(a1[4]);
      v61 = v51;
      if ( cipherbyname != (char *)22 )
      {
LABEL_x48026:
        if ( v61 )
        {
          v23 = 0;
          goto LABEL_x48030;
        }

LABEL_x481BE:
        srca = 399;
        v37 = 155;
        goto LABEL_x47E56;
      }

LABEL_x48000:
      cipherbyname = (char *)PKCS7_ctrl(a1, 2, 0);
      if ( cipherbyname )
      {
        v23 = v61 == 0;

LABEL_x48030:
        v16 = 0;
        v63 = nullptr;
        v8 = nullptr;
        v17 = *(char **)(a1[5] + 4);
        goto LABEL_x47DA2;
      }

      goto LABEL_x48026;
    }

    ERR_put_error(33, 112, 122, (int)"crypto/pkcs7/pk7_doit.c", 381);
    return 0;
  }
  else
  {
    ERR_put_error(33, 112, 143, (int)"crypto/pkcs7/pk7_doit.c", 376);
    return 0;
  }
}
