int __fastcall dh_pkey_ctrl(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v7; // r0
  int v8; // r4
  int v9; // r8
  _BYTE *v10; // r0
  int v11; // r4
  int v12; // r6
  int v13; // r7
  int v14; // r0
  int v15; // r8
  int v16; // r0
  int v17; // r6
  int v18; // r0
  int v19; // r9
  int v20; // r0
  int v21; // r8
  int v22; // r0
  int v23; // r5
  int v24; // r0
  int v25; // r5
  int v26; // r4
  int v27; // r5
  _DWORD *v28; // r6
  size_t *v29; // r0
  int v30; // r9
  int v31; // r8
  _DWORD *v32; // r8
  int v33; // r0
  int v34; // r8
  int v35; // r9
  int v36; // r8
  int v37; // r11
  int v38; // r0
  int v39; // r0
  _DWORD *v40; // r3
  int *v41; // r3
  int v42; // r2
  int v43; // r0
  int v44; // r0
  int cipherbyname; // r0
  int v46; // r8
  int v47; // r0
  int v48; // r11
  int v49; // r0
  int v50; // r0
  _DWORD *v51; // r0
  _DWORD *v52; // r5
  int v53; // r0
  int v54; // r0
  int v55; // r0
  int v56; // r0
  int v57; // r0
  int v58; // r7
  int v59; // r0
  int v60; // [sp+Ch] [bp-44h]
  _DWORD *v61; // [sp+10h] [bp-40h] BYREF
  int v62; // [sp+14h] [bp-3Ch] BYREF
  _DWORD *v63; // [sp+18h] [bp-38h] BYREF
  _DWORD *v64; // [sp+1Ch] [bp-34h] BYREF
  _BYTE *v65; // [sp+20h] [bp-30h] BYREF
  int v66; // [sp+24h] [bp-2Ch] BYREF

  if ( a2 == 7 )
  {
    if ( a3 != (_DWORD *)1 )
    {
      if ( a3 )
      {
        return -2;
      }

      v65 = nullptr;
      v7 = CMS_RecipientInfo_get0_pkey_ctx(a4);
      v8 = v7;
      if ( v7 )
      {
        v9 = EVP_PKEY_CTX_get0_pkey(v7);
        if ( CMS_RecipientInfo_kari_get0_orig_id(a4, &v61, &v63, a3, a3, a3) )
        {
          X509_ALGOR_get0(&v62, a3, a3, v61);
          v14 = OBJ_nid2obj(a3);
          if ( v62 == v14 )
          {
            v29 = (size_t *)BN_to_ASN1_INTEGER(*(_DWORD *)(*(_DWORD *)(v9 + 24) + 20), a3);
            v30 = (int)v29;
            if ( !v29 )
            {
              goto LABEL_x2590;
            }

            v31 = i2d_ASN1_INTEGER(v29, &v65);
            ASN1_INTEGER_free(v30);
            if ( v31 <= 0 )
            {
              goto LABEL_x2590;
            }

            ASN1_STRING_set0(v63, (int)v65, v31);
            v32 = v61;
            v63[3] = v63[3] & 0xFFFFFFF0 | 8;
            v65 = a3;
            v33 = OBJ_nid2obj(920);
            X509_ALGOR_set0(v32, v33, -1, (int)a3);
          }

          v15 = EVP_PKEY_CTX_ctrl(v8, 920, 1024, 4102, -2, 0);
          if ( v15 > 0 )
          {
            v16 = EVP_PKEY_CTX_ctrl(v8, 920, 1024, 4104, 0, &v66);
            if ( v16 )
            {
              if ( v15 == 1 )
              {
                v16 = EVP_PKEY_CTX_ctrl(v8, 920, 1024, 4102, 2, 0);
                if ( v16 <= 0 )
                {
                  goto LABEL_x2590;
                }
              }

              else if ( v15 != 2 )
              {
                goto LABEL_x2590;
              }

              if ( v66 )
              {
                if ( EVP_MD_type(v66) != 64 )
                {
                  goto LABEL_x2590;
                }
              }
              else
              {
                v66 = EVP_sha1(v16);
                if ( EVP_PKEY_CTX_ctrl(v8, 920, 1024, 4103, 0, v66) <= 0 )
                {
                  goto LABEL_x2590;
                }
              }

              if ( CMS_RecipientInfo_kari_get0_alg(a4, &v61, &v64) )
              {
                v17 = CMS_RecipientInfo_kari_get0_ctx(a4);
                v18 = EVP_CIPHER_CTX_cipher(v17);
                v19 = EVP_CIPHER_type(v18);
                v20 = OBJ_nid2obj(v19);
                if ( EVP_PKEY_CTX_ctrl(v8, 920, 1024, 4109, 0, v20) > 0 )
                {
                  v21 = EVP_CIPHER_CTX_key_length(v17);
                  v13 = X509_ALGOR_new();
                  if ( v13 )
                  {
                    *(_DWORD *)v13 = OBJ_nid2obj(v19);
                    v22 = ASN1_TYPE_new();
                    *(_DWORD *)(v13 + 4) = v22;
                    if ( v22 )
                    {
                      if ( EVP_CIPHER_param_to_asn1(v17, v22) > 0 )
                      {
                        if ( !ASN1_TYPE_get(*(int **)(v13 + 4)) )
                        {
                          ASN1_TYPE_free(*(_DWORD *)(v13 + 4));
                          *(_DWORD *)(v13 + 4) = 0;
                        }

                        if ( EVP_PKEY_CTX_ctrl(v8, 920, 1024, 4105, v21, 0) > 0 )
                        {
                          if ( v64 )
                          {
                            v23 = ASN1_STRING_length((int)v64);
                            v24 = ASN1_STRING_get0_data((int)v64);
                            v12 = CRYPTO_memdup(v24, v23, "crypto/dh/dh_ameth.c", 877);
                            if ( !v12 )
                            {
                              v11 = 0;
                              v10 = v65;
                              goto LABEL_x2598;
                            }
                          }
                          else
                          {
                            v23 = 0;
                            v12 = 0;
                          }

                          if ( EVP_PKEY_CTX_ctrl(v8, 920, 1024, 4107, v23, v12) <= 0 )
                          {
                            v11 = 0;
                            v10 = v65;
                          }
                          else
                          {
                            v65 = nullptr;
                            v25 = i2d_X509_ALGOR((size_t *)v13, &v65);
                            v10 = v65;
                            if ( v65 && (v12 = v25 == 0, v25) )
                            {
                              v51 = (_DWORD *)ASN1_STRING_new();
                              v11 = (int)v51;
                              if ( v51 )
                              {
                                ASN1_STRING_set0(v51, (int)v65, v25);
                                v52 = v61;
                                v65 = nullptr;
                                v53 = OBJ_nid2obj(245);
                                X509_ALGOR_set0(v52, v53, 16, v11);
                                v11 = 1;
                                v10 = v65;
                              }
                              else
                              {
                                v10 = v65;
                                v12 = 0;
                              }
                            }
                            else
                            {
                              v11 = 0;
                              v12 = 0;
                            }
                          }

                          goto LABEL_x2598;
                        }
                      }

                      v11 = 0;
                      v10 = v65;
                      v12 = 0;
                    }
                    else
                    {
                      v11 = 0;
                      v10 = v65;
                      v12 = 0;
                    }

LABEL_x2598:
                    CRYPTO_free(v10, "crypto/dh/dh_ameth.c", 905);
                    X509_ALGOR_free(v13);
                    CRYPTO_free(v12, "crypto/dh/dh_ameth.c", 907);
                    return v11;
                  }
                }
              }
            }
          }
        }

LABEL_x2590:
        v10 = v65;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        goto LABEL_x2598;
      }

      return 0;
    }

    v26 = CMS_RecipientInfo_get0_pkey_ctx(a4);
    if ( !v26 )
    {
      return 0;
    }

    if ( EVP_PKEY_CTX_get0_peerkey() )
    {
      goto LABEL_x2760;
    }

    if ( !CMS_RecipientInfo_kari_get0_orig_id(a4, &v61, &v62, 0, 0, 0) )
    {
      return 0;
    }

    if ( !v61 )
    {
      return 0;
    }

    v34 = v62;
    if ( !v62 )
    {
      return 0;
    }

    X509_ALGOR_get0(&v63, &v64, &v65, v61);
    if ( OBJ_obj2nid(v63) == 920
      && v64 != (_DWORD *)5
      && (v47 = EVP_PKEY_CTX_get0_pkey(v26), (v60 = v47) != 0)
      && *(_DWORD *)v47 == 920
      && (v35 = DHparams_dup(*(int **)(v47 + 24))) != 0 )
    {
      v48 = ASN1_STRING_length(v34);
      v66 = ASN1_STRING_get0_data(v34);
      if ( v66 && v48 )
      {
        v49 = d2i_ASN1_INTEGER(nullptr, (void **)&v66, v48);
        v37 = v49;
        if ( v49 )
        {
          v36 = ASN1_INTEGER_to_BN(v49, 0);
          *(_DWORD *)(v35 + 20) = v36;
          if ( v36 )
          {
            v50 = EVP_PKEY_new();
            v36 = v50;
            if ( v50 )
            {
              EVP_PKEY_assign(v50, **(_DWORD **)(v60 + 12), v35, *(_DWORD *)(v60 + 12));
              if ( EVP_PKEY_derive_set_peer(v26, v36) > 0 )
              {
                ASN1_INTEGER_free(v37);
                EVP_PKEY_free(v36);
                DH_free(0);

LABEL_x2760:
                if ( !CMS_RecipientInfo_kari_get0_alg(a4, &v64, &v65) )
                {
                  goto LABEL_x276E;
                }

                if ( OBJ_obj2nid(*v64) != 245 )
                {
                  v27 = 0;
                  ERR_put_error(5, 116, 112, "crypto/dh/dh_ameth.c", 693);
                  v28 = nullptr;
                  goto LABEL_x2772;
                }

                v38 = EVP_PKEY_CTX_ctrl(v26, 920, 1024, 4102, 2, 0);
                if ( v38 <= 0 )
                {
                  goto LABEL_x276E;
                }

                v39 = EVP_sha1(v38);
                if ( EVP_PKEY_CTX_ctrl(v26, 920, 1024, 4103, 0, v39) <= 0 )
                {
                  goto LABEL_x276E;
                }

                v40 = (_DWORD *)v64[1];
                if ( *v40 != 16 )
                {
                  goto LABEL_x276E;
                }

                v41 = (int *)v40[1];
                v42 = *v41;
                v66 = v41[2];
                v28 = (_DWORD *)d2i_X509_ALGOR(nullptr, (void **)&v66, v42);
                if ( v28 )
                {
                  v27 = CMS_RecipientInfo_kari_get0_ctx(a4);
                  if ( v27 )
                  {
                    v43 = OBJ_obj2nid(*v28);
                    v44 = OBJ_nid2sn(v43);
                    cipherbyname = EVP_get_cipherbyname(v44);
                    v46 = cipherbyname;
                    if ( cipherbyname )
                    {
                      if ( (int *)((unsigned int)&loc_F0006 & EVP_CIPHER_flags(cipherbyname)) == (int *)((char *)&dword_10000 + 2) )
                      {
                        if ( EVP_EncryptInit_ex(v27, v46, 0, 0, 0) && EVP_CIPHER_asn1_to_param(v27, v28[1]) > 0 )
                        {
                          v54 = v27;
                          v27 = 0;
                          v55 = EVP_CIPHER_CTX_key_length(v54);
                          if ( EVP_PKEY_CTX_ctrl(v26, 920, 1024, 4105, v55, 0) <= 0 )
                          {
                            goto LABEL_x2772;
                          }

                          v56 = EVP_CIPHER_type(v46);
                          v57 = OBJ_nid2obj(v56);
                          if ( EVP_PKEY_CTX_ctrl(v26, 920, 1024, 4109, 0, v57) <= 0 )
                          {
                            goto LABEL_x2772;
                          }

                          if ( v65 )
                          {
                            v58 = ASN1_STRING_length((int)v65);
                            v59 = ASN1_STRING_get0_data((int)v65);
                            v27 = CRYPTO_memdup(v59, v58, "crypto/dh/dh_ameth.c", 733);
                            if ( !v27 )
                            {
                              goto LABEL_x2772;
                            }
                          }
                          else
                          {
                            v58 = 0;
                            v27 = 0;
                          }

                          if ( EVP_PKEY_CTX_ctrl(v26, 920, 1024, 4107, v58, v27) > 0 )
                          {
                            X509_ALGOR_free((int)v28);
                            CRYPTO_free(0, "crypto/dh/dh_ameth.c", 745);
                            return 1;
                          }

                          goto LABEL_x2772;
                        }

                        v27 = 0;
                      }
                      else
                      {
                        v27 = 0;
                      }
                    }
                    else
                    {
                      v27 = 0;
                    }
                  }
                }
                else
                {
LABEL_x276E:
                  v27 = 0;
                  v28 = nullptr;
                }

LABEL_x2772:
                X509_ALGOR_free((int)v28);
                CRYPTO_free(v27, "crypto/dh/dh_ameth.c", 745);
                ERR_put_error(5, 114, 113, "crypto/dh/dh_ameth.c", 771);
                return 0;
              }

              v35 = 0;
            }
          }
          else
          {
            ERR_put_error(5, 115, 109, "crypto/dh/dh_ameth.c", 653);
          }
        }
        else
        {
          v36 = 0;
          ERR_put_error(5, 115, 104, "crypto/dh/dh_ameth.c", 647);
        }
      }
      else
      {
        v36 = 0;
        v37 = 0;
      }
    }
    else
    {
      v35 = 0;
      v36 = 0;
      v37 = 0;
    }

    ASN1_INTEGER_free(v37);
    EVP_PKEY_free(v36);
    DH_free(v35);
    ERR_put_error(5, 114, 111, "crypto/dh/dh_ameth.c", 765);
    return 0;
  }

  if ( a2 != 8 )
  {
    return -2;
  }

  *a4 = 1;
  return 1;
}
