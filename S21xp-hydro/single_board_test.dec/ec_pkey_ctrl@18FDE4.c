int __fastcall ec_pkey_ctrl(int a1, int a2, void **a3, _DWORD *a4)
{
  int v7; // r4
  int v9; // r0
  int v10; // r7
  int v11; // r4
  int v12; // r5
  void *v13; // r0
  int *v14; // r3
  char *v15; // r4
  int v16; // r0
  void *v17; // r6
  char **v18; // r0
  char **v19; // r0
  int v20; // r8
  int v21; // r0
  int v22; // r4
  int v23; // r0
  int *v24; // r6
  unsigned int *v25; // r0
  unsigned int v26; // r8
  int v27; // r4
  int v28; // r1
  _DWORD *v29; // r0
  int v30; // r7
  _DWORD *v31; // r8
  char **v32; // r0
  int v33; // r9
  _DWORD *v34; // r5
  _BOOL4 v35; // r9
  int v36; // r0
  int v37; // r4
  int v38; // r0
  _BYTE *v39; // r3
  int v40; // r2
  _DWORD *v41; // r4
  char **v42; // r0
  char *v43; // r0
  char *v44; // r0
  _DWORD *v45; // r3
  int v46; // r3
  int v47; // r2
  int *v48; // r5
  char *v49; // r6
  char *v50; // r0
  char *v51; // r0
  int cipherbyname; // r0
  _DWORD *v53; // r8
  int v54; // r4
  int v55; // r0
  int *v56; // r5
  _DWORD *v57; // r0
  int v58; // r5
  void *v59; // r0
  _DWORD *v60; // r0
  int v61; // r7
  int v62; // [sp+8h] [bp-24h] BYREF
  _DWORD *v63; // [sp+Ch] [bp-20h] BYREF
  char **v64; // [sp+10h] [bp-1Ch] BYREF
  int *v65; // [sp+14h] [bp-18h] BYREF
  int *v66; // [sp+18h] [bp-14h] BYREF
  void *ptr; // [sp+1Ch] [bp-10h] BYREF
  unsigned int v68; // [sp+20h] [bp-Ch] BYREF
  void *v69; // [sp+24h] [bp-8h] BYREF

  switch ( a2 )
  {
    case 1:
      if ( a3 )
      {
        return 1;
      }

      PKCS7_SIGNER_INFO_get0_algs(a4, nullptr, &ptr, &v69);
      v14 = (int *)ptr;
      if ( ptr )
      {
        goto LABEL_x8FE88;
      }

      return -1;

    case 3:
      v7 = 2;
      *a4 = 672;
      return v7;

    case 5:
      if ( a3 )
      {
        return 1;
      }

      CMS_SignerInfo_get0_algs(a4, 0, 0, &ptr, &v69);
      v14 = (int *)ptr;
      if ( !ptr )
      {
        return -1;
      }

LABEL_x8FE88:
      if ( !*v14 )
      {
        return -1;
      }

      v15 = OBJ_obj2nid(*v14);
      if ( !v15 )
      {
        return -1;
      }

      v16 = EVP_PKEY_id(a1);
      if ( !OBJ_find_sigid_by_algs(&v68, (int)v15, v16) )
      {
        return -1;
      }

      v17 = v69;
      v7 = 1;
      v18 = OBJ_nid2obj(v68);
      X509_ALGOR_set0((int)v17, (int)v18, -1, (int)a3);
      return v7;

    case 7:
      if ( a3 != (void **)1 )
      {
        if ( a3 )
        {
          return -2;
        }

        ptr = nullptr;
        v9 = CMS_RecipientInfo_get0_pkey_ctx(a4);
        v10 = v9;
        if ( v9 )
        {
          v11 = EVP_PKEY_CTX_get0_pkey(v9);
          if ( !CMS_RecipientInfo_kari_get0_orig_id(a4, &v63, &v65, a3, a3, a3) )
          {
            goto LABEL_x8FE54;
          }

          X509_ALGOR_get0(&v64, a3, a3, v63);
          v19 = OBJ_nid2obj((unsigned int)a3);
          if ( v64 == v19 )
          {
            v37 = *(_DWORD *)(v11 + 20);
            v38 = i2o_ECPublicKey(v37, a3);
            if ( v38 <= 0 )
            {
              goto LABEL_x8FE54;
            }

            v39 = CRYPTO_malloc(v38, (int)"ec_ameth.c", 857);
            ptr = v39;
            if ( !v39 )
            {
              goto LABEL_x8FE54;
            }

            v69 = v39;
            v40 = i2o_ECPublicKey(v37, &v69);
            if ( v40 <= 0 )
            {
              goto LABEL_x8FE54;
            }

            ASN1_STRING_set0(v65, (int)ptr, v40);
            v41 = v63;
            v65[3] = v65[3] & 0xFFFFFFF0 | 8;
            ptr = a3;
            v42 = OBJ_nid2obj(408u);
            X509_ALGOR_set0((int)v41, (int)v42, -1, (int)a3);
          }

          v20 = EVP_PKEY_CTX_ctrl(v10, 408, 1024);
          if ( v20 <= 0 )
          {
            goto LABEL_x8FE54;
          }

          if ( !EVP_PKEY_CTX_ctrl(v10, 408, 1024) )
          {
            goto LABEL_x8FE54;
          }

          v21 = EVP_PKEY_CTX_ctrl(v10, 408, 1024);
          v22 = v21;
          if ( v21 < 0 )
          {
            goto LABEL_x8FE54;
          }

          if ( v21 )
          {
            if ( v21 == 1 )
            {
              v22 = 947;
            }
          }
          else
          {
            v22 = 946;
          }

          if ( v20 != 1 )
          {
            goto LABEL_x8FE54;
          }

          if ( EVP_PKEY_CTX_ctrl(v10, 408, 1024) <= 0 )
          {
            goto LABEL_x8FE54;
          }

          if ( !v69 )
          {
            v69 = EVP_sha1();
            if ( EVP_PKEY_CTX_ctrl(v10, 408, 1024) <= 0 )
            {
              goto LABEL_x8FE54;
            }
          }

          if ( !CMS_RecipientInfo_kari_get0_alg(a4, &v63, &v66) )
          {
            goto LABEL_x8FE54;
          }

          v23 = EVP_MD_type((int)v69);
          if ( !OBJ_find_sigid_by_algs(&v68, v23, v22) )
          {
            goto LABEL_x8FE54;
          }

          v24 = (int *)CMS_RecipientInfo_kari_get0_ctx(a4);
          v25 = (unsigned int *)EVP_CIPHER_CTX_cipher((int)v24);
          v26 = EVP_CIPHER_type(v25);
          v27 = EVP_CIPHER_CTX_key_length((int)v24);
          v12 = X509_ALGOR_new();
          if ( !v12 )
          {
LABEL_x8FE54:
            v7 = 0;
            v12 = 0;
            goto LABEL_x8FE58;
          }

          *(_DWORD *)v12 = OBJ_nid2obj(v26);
          v28 = ASN1_TYPE_new();
          *(_DWORD *)(v12 + 4) = v28;
          if ( !v28 )
          {
            goto LABEL_x903EE;
          }

          if ( EVP_CIPHER_param_to_asn1(v24, v28) <= 0 )
          {
            goto LABEL_x903EE;
          }

          if ( !ASN1_TYPE_get(*(int **)(v12 + 4)) )
          {
            ASN1_TYPE_free(*(void **)(v12 + 4));
            *(_DWORD *)(v12 + 4) = 0;
          }

          if ( EVP_PKEY_CTX_ctrl(v10, 408, 1024) <= 0 )
          {
            goto LABEL_x903EE;
          }

          v7 = CMS_SharedInfo_encode(&ptr, v12, v66, v27, v27, 0);
          if ( !v7 )
          {
            goto LABEL_x8FE58;
          }

          if ( EVP_PKEY_CTX_ctrl(v10, 408, 1024) > 0 )
          {
            ptr = nullptr;
            v7 = i2d_X509_ALGOR(v12, (int)&ptr);
            v13 = ptr;
            if ( !ptr )
            {
              v7 = 0;

LABEL_x8FE64:
              X509_ALGOR_free(v12);
              return v7;
            }

            if ( !v7 )
            {
LABEL_x8FE5C:
              CRYPTO_free(v13);

LABEL_x8FE60:
              if ( !v12 )
              {
                return v7;
              }

              goto LABEL_x8FE64;
            }

            v29 = ASN1_STRING_new();
            v30 = (int)v29;
            if ( v29 )
            {
              ASN1_STRING_set0(v29, (int)ptr, v7);
              v31 = v63;
              v7 = 1;
              ptr = nullptr;
              v32 = OBJ_nid2obj(v68);
              X509_ALGOR_set0((int)v31, (int)v32, 16, v30);
            }
            else
            {
              v7 = 0;
            }
          }
          else
          {
LABEL_x903EE:
            v7 = 0;
          }

LABEL_x8FE58:
          v13 = ptr;
          if ( !ptr )
          {
            goto LABEL_x8FE60;
          }

          goto LABEL_x8FE5C;
        }

        return 0;
      }

      v36 = CMS_RecipientInfo_get0_pkey_ctx(a4);
      v7 = v36;
      if ( !v36 )
      {
        return v7;
      }

      if ( EVP_PKEY_CTX_get0_peerkey(v36) )
      {
        goto LABEL_x90138;
      }

      if ( !CMS_RecipientInfo_kari_get0_orig_id(a4, &v63, &v64, nullptr, nullptr, nullptr) )
      {
        return 0;
      }

      if ( !v63 )
      {
        return 0;
      }

      v33 = (int)v64;
      if ( !v64 )
      {
        return 0;
      }

      ptr = nullptr;
      X509_ALGOR_get0(&v65, &v68, &v66, v63);
      if ( OBJ_obj2nid((int)v65) != (char *)408 )
      {
        goto LABEL_x900EA;
      }

      if ( v68 != 5 && v68 != -1 )
      {
        ptr = eckey_type2param(v68, v66);
        if ( ptr )
        {
          goto LABEL_x9030C;
        }

        goto LABEL_x90104;
      }

      v55 = EVP_PKEY_CTX_get0_pkey(v7);
      if ( !v55 )
      {
LABEL_x900EA:
        v34 = nullptr;
        v35 = 0;
        goto LABEL_x900EE;
      }

      v56 = (int *)EC_KEY_get0_group(*(_DWORD *)(v55 + 20));
      v57 = EC_KEY_new();
      ptr = v57;
      if ( !v57 )
      {
LABEL_x90104:
        ERR_put_error(16, 238, 149, (int)"ec_ameth.c", 810);
        return 0;
      }

      if ( !EC_KEY_set_group((int)v57, v56) )
      {
        goto LABEL_x900EA;
      }

LABEL_x9030C:
      v58 = ASN1_STRING_length(v33);
      v59 = (void *)ASN1_STRING_data(v33);
      v69 = v59;
      if ( !v58 )
      {
        goto LABEL_x900EA;
      }

      if ( !v59 )
      {
        goto LABEL_x900EA;
      }

      if ( !o2i_ECPublicKey(&ptr, &v69, v58) )
      {
        goto LABEL_x900EA;
      }

      v60 = EVP_PKEY_new();
      v34 = v60;
      if ( !v60 )
      {
        goto LABEL_x900EA;
      }

      EVP_PKEY_set1_EC_KEY(v60, (int)ptr);
      v35 = EVP_PKEY_derive_set_peer((_DWORD *)v7, v34) > 0;

LABEL_x900EE:
      if ( ptr )
      {
        EC_KEY_free((int)ptr);
      }

      if ( v34 )
      {
        EVP_PKEY_free(v34);
      }

      if ( !v35 )
      {
        goto LABEL_x90104;
      }

LABEL_x90138:
      v69 = nullptr;
      if ( CMS_RecipientInfo_kari_get0_alg(a4, &v65, &v66) )
      {
        v43 = OBJ_obj2nid(*v65);
        if ( v43
          && OBJ_find_sigid_algs((int)v43, &v68, &v62)
          && (v62 == 946 || v62 == 947)
          && EVP_PKEY_CTX_ctrl(v7, 408, 1024) > 0
          && EVP_PKEY_CTX_ctrl(v7, 408, 1024) > 0
          && (v44 = OBJ_nid2sn(v68), EVP_get_digestbyname((int)v44))
          && EVP_PKEY_CTX_ctrl(v7, 408, 1024) > 0 )
        {
          v45 = (_DWORD *)v65[1];
          if ( *v45 == 16 )
          {
            v46 = v45[1];
            v47 = *(_DWORD *)v46;
            ptr = *(void **)(v46 + 8);
            v48 = (int *)d2i_X509_ALGOR(0, (int)&ptr, v47);
            if ( v48 )
            {
              v49 = (char *)CMS_RecipientInfo_kari_get0_ctx(a4);
              if ( !v49 )
              {
                goto LABEL_x902BA;
              }

              v50 = OBJ_obj2nid(*v48);
              v51 = OBJ_nid2sn((unsigned int)v50);
              cipherbyname = EVP_get_cipherbyname((int)v51);
              v53 = (_DWORD *)cipherbyname;
              if ( !cipherbyname )
              {
                goto LABEL_x902BA;
              }

              if ( (int *)(((unsigned int)&loc_F0004 + 3) & EVP_CIPHER_flags(cipherbyname)) == (int *)((char *)&dword_10000 + 2)
                && EVP_EncryptInit_ex(v49, v53, nullptr, 0, nullptr)
                && EVP_CIPHER_asn1_to_param((int *)v49, v48[1]) > 0
                && (v61 = EVP_CIPHER_CTX_key_length((int)v49), EVP_PKEY_CTX_ctrl(v7, 408, 1024) > 0)
                && CMS_SharedInfo_encode(&v69, v48, v66, v61, v61, 0)
                && EVP_PKEY_CTX_ctrl(v7, 408, 1024) > 0 )
              {
                v69 = nullptr;
                v54 = 1;
              }
              else
              {
LABEL_x902BA:
                v54 = 0;
              }

              X509_ALGOR_free((int)v48);
            }
            else
            {
              v54 = 0;
            }

            if ( v69 )
            {
              CRYPTO_free(v69);
            }

            if ( v54 )
            {
              return 1;
            }
          }
        }
        else
        {
          ERR_put_error(16, 239, 148, (int)"ec_ameth.c", 749);
        }
      }

      ERR_put_error(16, 238, 150, (int)"ec_ameth.c", 816);
      return 0;

    case 8:
      v7 = 1;
      *a4 = 1;
      return v7;

    default:
      return -2;
  }
}
