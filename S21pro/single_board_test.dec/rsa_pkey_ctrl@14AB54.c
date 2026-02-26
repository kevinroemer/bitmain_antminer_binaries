int __fastcall rsa_pkey_ctrl(int a1, int a2, int a3, int *a4)
{
  int param; // r4
  _DWORD *v7; // r5
  char **v8; // r0
  int v9; // r0
  _DWORD **v10; // r4
  char *v11; // r0
  char *v12; // r0
  int v13; // r0
  int v14; // r5
  int v15; // r7
  int *v16; // r0
  char *v17; // r0
  char *v18; // r0
  void *digestbyname; // r7
  char *v20; // r0
  char *v21; // r0
  int *v22; // r6
  int v23; // r0
  int v24; // r6
  int *v25; // r4
  _DWORD *v26; // r5
  char **v27; // r0
  int v28; // r3
  int v29; // r8
  int v30; // r0
  int v31; // r1
  int v32; // r8
  _DWORD *v33; // r5
  int v34; // r7
  _DWORD *v35; // r0
  int *v36; // r0
  int v37; // r0
  int v38; // r0
  _DWORD *v39; // r3
  int *v40; // r3
  int v41; // r6
  int v42; // r10
  bool v43; // cc
  int *v44; // r5
  int v45; // r0
  int v46; // r5
  int v47; // r8
  int v48; // r0
  int v49; // r7
  int v50; // r0
  _DWORD *v51; // r7
  char **v52; // r0
  _DWORD *v53; // r4
  char **v54; // r0
  _DWORD *v55; // [sp+Ch] [bp-1Ch] BYREF
  int v56; // [sp+10h] [bp-18h]
  int *v57; // [sp+14h] [bp-14h] BYREF
  int *v58; // [sp+18h] [bp-10h] BYREF
  _DWORD *v59; // [sp+1Ch] [bp-Ch] BYREF
  int v60; // [sp+20h] [bp-8h] BYREF
  int v61; // [sp+24h] [bp-4h] BYREF

  v55 = nullptr;
  switch ( a2 )
  {
    case 1:
      if ( a3 )
      {
        return 1;
      }

      PKCS7_SIGNER_INFO_get0_algs(a4, nullptr, nullptr, &v55);
      goto LABEL_xABC6;

    case 2:
      if ( **(_DWORD **)(a1 + 12) == 912 )
      {
        return -2;
      }

      if ( !a3 )
      {
        PKCS7_RECIP_INFO_get0_alg((int)a4, &v55);

LABEL_xABC6:
        v7 = v55;
        if ( v55 )
        {
          goto LABEL_xABD0;
        }
      }

      return 1;

    case 3:
      v9 = *(_DWORD *)(*(_DWORD *)(a1 + 24) + 52);
      if ( v9 )
      {
        param = rsa_pss_get_param(v9, (int *)&v59, &v60, &v61);
        if ( param )
        {
          param = 2;
          *a4 = EVP_MD_type((int)v59);
        }
        else
        {
          ERR_put_error(4, 0, 68, (int)"crypto/rsa/rsa_ameth.c", 515);
        }
      }
      else
      {
        param = 1;
        *a4 = 672;
      }

      return param;

    case 5:
      if ( a3 )
      {
        if ( a3 != 1 )
        {
          return 1;
        }

        v10 = (_DWORD **)CMS_SignerInfo_get0_pkey_ctx(a4);
        CMS_SignerInfo_get0_algs(a4, 0, 0, 0, &v57);
        v11 = OBJ_obj2nid(*v57);
        if ( v11 != (char *)912 )
        {
          if ( **v10 == 912 )
          {
            ERR_put_error(4, 158, 144, (int)"crypto/rsa/rsa_ameth.c", 763);
          }
          else
          {
            if ( v11 == (char *)6 )
            {
              return 1;
            }

            param = OBJ_find_sigid_algs((int)v11, nullptr, &v61);
            if ( !param )
            {
              return param;
            }

            if ( v61 == 6 )
            {
              return 1;
            }
          }

          return 0;
        }

        v44 = v57;
        v59 = nullptr;
        v60 = 0;
        if ( OBJ_obj2nid(*v57) != (char *)912 )
        {
          param = -1;
          ERR_put_error(4, 155, 155, (int)"crypto/rsa/rsa_ameth.c", 676);
          return param;
        }

        v45 = ASN1_TYPE_unpack_sequence((int)&RSA_PSS_PARAMS_it, (_DWORD *)v44[1]);
        v46 = v45;
        if ( v45 )
        {
          v47 = *(_DWORD *)(v45 + 4);
          if ( v47 )
          {
            if ( OBJ_obj2nid(*(_DWORD *)v47) == (char *)911 )
            {
              v48 = ASN1_TYPE_unpack_sequence((int)X509_ALGOR_it, *(_DWORD **)(v47 + 4));
              *(_DWORD *)(v46 + 16) = v48;
              if ( v48 )
              {
                goto LABEL_xB04A;
              }
            }
            else
            {
              *(_DWORD *)(v46 + 16) = 0;
            }

            v50 = v46;
            v46 = 0;
            RSA_PSS_PARAMS_free(v50);
          }
        }

LABEL_xB04A:
        if ( rsa_pss_get_param(v46, &v60, (int *)&v59, (int *)&v58) )
        {
          if ( EVP_PKEY_CTX_ctrl((int)v10, -1, 248) > 0 )
          {
            v49 = EVP_MD_type(v60);
            if ( v49 == EVP_MD_type(v61) )
            {
              if ( RSA_pkey_ctx_ctrl(v10, -1, 4097, 6, 0) > 0
                && RSA_pkey_ctx_ctrl(v10, 24, 4098, v58, 0) > 0
                && RSA_pkey_ctx_ctrl(v10, 1016, 4101, 0, v59) > 0 )
              {
                param = 1;
                goto LABEL_xB09E;
              }
            }
            else
            {
              ERR_put_error(4, 155, 158, (int)"crypto/rsa/rsa_ameth.c", 696);
            }
          }

          param = -1;
        }
        else
        {
          param = -1;
          ERR_put_error(4, 155, 149, (int)"crypto/rsa/rsa_ameth.c", 683);
        }

LABEL_xB09E:
        RSA_PSS_PARAMS_free(v46);
        return param;
      }

      v60 = 1;
      v24 = CMS_SignerInfo_get0_pkey_ctx(a4);
      CMS_SignerInfo_get0_algs(a4, 0, 0, 0, &v61);
      if ( !v24 || RSA_pkey_ctx_ctrl(v24, -1, 4102, 0, &v60) > 0 )
      {
        if ( v60 == 1 )
        {
          v7 = (_DWORD *)v61;
          goto LABEL_xABD0;
        }

        if ( v60 == 6 )
        {
          v25 = rsa_ctx_to_pss_string(v24);
          if ( v25 )
          {
            v26 = (_DWORD *)v61;
            v27 = OBJ_nid2obj(912u);
            v28 = (int)v25;
            param = 1;
            X509_ALGOR_set0(v26, (int)v27, 16, v28);
            return param;
          }
        }
      }

      return 0;

    case 7:
      if ( **(_DWORD **)(a1 + 12) == 912 )
      {
        return -2;
      }

      if ( a3 )
      {
        if ( a3 != 1 )
        {
          return 1;
        }

        param = CMS_RecipientInfo_get0_pkey_ctx(a4);
        if ( !param )
        {
          return param;
        }

        if ( !CMS_RecipientInfo_ktri_get0_algs(a4, 0, 0, &v61) )
        {
          return -1;
        }

        v12 = OBJ_obj2nid(*(_DWORD *)v61);
        if ( v12 == (char *)6 )
        {
          return 1;
        }

        if ( v12 != (char *)919 )
        {
          param = -1;
          ERR_put_error(4, 159, 162, (int)"crypto/rsa/rsa_ameth.c", 935);
          return param;
        }

        v13 = ASN1_TYPE_unpack_sequence((int)&RSA_OAEP_PARAMS_it, *(_DWORD **)(v61 + 4));
        v14 = v13;
        if ( v13 )
        {
          v15 = *(_DWORD *)(v13 + 4);
          if ( !v15 )
          {
            v16 = *(int **)(v13 + 12);
            if ( !v16 )
            {
              digestbyname = EVP_sha1();
              if ( !digestbyname )
              {
                goto LABEL_xAF3E;
              }

LABEL_xAD10:
              if ( !*(_DWORD *)v14 )
              {
                if ( !EVP_sha1() )
                {
                  goto LABEL_xAF3E;
                }

                goto LABEL_xAD2E;
              }

              v20 = OBJ_obj2nid(**(_DWORD **)v14);
              v21 = OBJ_nid2sn((unsigned int)v20);
              if ( EVP_get_digestbyname((int)v21) )
              {
LABEL_xAD2E:
                v22 = *(int **)(v14 + 8);
                if ( v22 )
                {
                  if ( OBJ_obj2nid(*v22) != (char *)935 )
                  {
                    ERR_put_error(4, 159, 163, (int)"crypto/rsa/rsa_ameth.c", 957);

LABEL_xAD5C:
                    param = -1;
                    v23 = v14;

LABEL_xAD62:
                    RSA_OAEP_PARAMS_free(v23);
                    return param;
                  }

                  v39 = (_DWORD *)v22[1];
                  if ( *v39 != 4 )
                  {
                    ERR_put_error(4, 159, 160, (int)"crypto/rsa/rsa_ameth.c", 961);
                    goto LABEL_xAD5C;
                  }

                  v40 = (int *)v39[1];
                  v41 = *v40;
                  v42 = v40[2];
                  v40[2] = 0;
                }

                if ( RSA_pkey_ctx_ctrl(param, -1, 4097, 4, 0) > 0
                  && EVP_PKEY_CTX_ctrl(param, 6, 768) > 0
                  && RSA_pkey_ctx_ctrl(param, 1016, 4101, 0, digestbyname) > 0 )
                {
                  v43 = EVP_PKEY_CTX_ctrl(param, 6, 768) <= 0;
                  v23 = v14;
                  if ( v43 )
                  {
                    param = -1;
                  }
                  else
                  {
                    param = 1;
                  }

                  goto LABEL_xAD62;
                }

LABEL_xAF3E:
                v23 = v14;
                param = -1;
                goto LABEL_xAD62;
              }

LABEL_xB0F6:
              ERR_put_error(4, 156, 166, (int)"crypto/rsa/rsa_ameth.c", 585);
              param = -1;
              v23 = v14;
              goto LABEL_xAD62;
            }

LABEL_xACFA:
            v17 = OBJ_obj2nid(*v16);
            v18 = OBJ_nid2sn((unsigned int)v17);
            digestbyname = (void *)EVP_get_digestbyname((int)v18);
            if ( !digestbyname )
            {
              goto LABEL_xB0F6;
            }

            goto LABEL_xAD10;
          }

          if ( OBJ_obj2nid(*(_DWORD *)v15) == (char *)911 )
          {
            v16 = (int *)ASN1_TYPE_unpack_sequence((int)X509_ALGOR_it, *(_DWORD **)(v15 + 4));
            *(_DWORD *)(v14 + 12) = v16;
            if ( v16 )
            {
              goto LABEL_xACFA;
            }
          }
          else
          {
            *(_DWORD *)(v14 + 12) = 0;
          }

          RSA_OAEP_PARAMS_free(v14);
        }

        param = -1;
        ERR_put_error(4, 159, 161, (int)"crypto/rsa/rsa_ameth.c", 942);
        v23 = 0;
        goto LABEL_xAD62;
      }

      v58 = nullptr;
      v29 = CMS_RecipientInfo_get0_pkey_ctx(a4);
      v60 = 1;
      if ( CMS_RecipientInfo_ktri_get0_algs(a4, 0, 0, &v59) <= 0
        || v29 && RSA_pkey_ctx_ctrl(v29, -1, 4102, 0, &v60) <= 0 )
      {
        return 0;
      }

      if ( v60 != 1 )
      {
        if ( v60 != 4 )
        {
          return 0;
        }

        if ( EVP_PKEY_CTX_ctrl(v29, 6, 768) <= 0
          || RSA_pkey_ctx_ctrl(v29, 1016, 4104, 0, &v57) <= 0
          || (v30 = EVP_PKEY_CTX_ctrl(v29, 6, 768), v32 = v30, v30 < 0)
          || (v33 = (_DWORD *)RSA_OAEP_PARAMS_new(v30, v31)) == nullptr )
        {
          param = 0;
          v33 = nullptr;
          goto LABEL_xAF10;
        }

        v34 = v56;
        if ( v56 && EVP_MD_type(v56) != 64 )
        {
          v35 = (_DWORD *)X509_ALGOR_new();
          param = (int)v35;
          *v33 = v35;
          if ( !v35 )
          {
            goto LABEL_xAF10;
          }

          X509_ALGOR_set_md(v35, v34);
        }

        v36 = (int *)rsa_md_to_mgf1(v33 + 1, (int)v57);
        if ( !v36 )
        {
          goto LABEL_xB148;
        }

        if ( !v32 )
        {
LABEL_xB1C2:
          v36 = ASN1_item_pack((int)v33, (int)&RSA_OAEP_PARAMS_it, &v58);
          if ( v36 )
          {
            v53 = v59;
            v54 = OBJ_nid2obj(919u);
            X509_ALGOR_set0(v53, (int)v54, 16, (int)v58);
            param = 1;
            v58 = nullptr;
            goto LABEL_xAF10;
          }

          goto LABEL_xB148;
        }

        v36 = (int *)X509_ALGOR_new();
        v33[2] = v36;
        if ( !v36 )
        {
LABEL_xB148:
          param = (int)v36;
          goto LABEL_xAF10;
        }

        v37 = ASN1_OCTET_STRING_new();
        param = v37;
        if ( v37 )
        {
          if ( !ASN1_OCTET_STRING_set(v37, v61, v32) )
          {
            v38 = param;
            param = 0;
            ASN1_OCTET_STRING_free(v38);
            goto LABEL_xAF10;
          }

          v51 = (_DWORD *)v33[2];
          v52 = OBJ_nid2obj(935u);
          X509_ALGOR_set0(v51, (int)v52, 4, param);
          goto LABEL_xB1C2;
        }

LABEL_xAF10:
        RSA_OAEP_PARAMS_free(v33);
        ASN1_STRING_free((int)v58);
        return param;
      }

      v7 = v59;

LABEL_xABD0:
      v8 = OBJ_nid2obj(6u);
      X509_ALGOR_set0(v7, (int)v8, 5, 0);
      return 1;

    case 8:
      if ( **(_DWORD **)(a1 + 12) == 912 )
      {
        return -2;
      }

      param = 1;
      *a4 = 0;
      return param;

    default:
      return -2;
  }
}
