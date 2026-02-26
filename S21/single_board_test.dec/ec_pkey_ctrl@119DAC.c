int __fastcall ec_pkey_ctrl(int a1, int a2, int a3, int *a4)
{
  int v5; // r4
  int v7; // r0
  int result; // r0
  bool v9; // zf
  int v10; // r3
  _DWORD *v11; // r3
  int v12; // r5
  int v13; // r0
  _DWORD *v14; // r5
  int v15; // r0
  int v16; // r0
  int v17; // r7
  int v18; // r8
  int *v19; // r0
  int v20; // r4
  int v21; // r5
  int v22; // r0
  int v23; // r9
  int v24; // r0
  int v25; // r4
  int v26; // r0
  int v27; // r0
  int v28; // r4
  int v29; // r0
  int v30; // r8
  int v31; // r6
  int v32; // r0
  int v33; // r3
  int v34; // r6
  int v35; // r8
  int v36; // r0
  int *v37; // r3
  int v38; // r2
  _DWORD *v39; // r8
  int v40; // r0
  int v41; // r0
  int v42; // r9
  int v43; // r6
  int v44; // r0
  int digestbyname; // r0
  _DWORD *v46; // r3
  int *v47; // r3
  int v48; // r2
  _DWORD *v49; // r6
  int v50; // r5
  int v51; // r0
  int v52; // r0
  int cipherbyname; // r0
  int v54; // r8
  int v55; // r6
  int v56; // r0
  int v57; // r0
  int v58; // r6
  int v59; // r0
  int v60; // r7
  int v61; // r3
  int v62; // r4
  _DWORD *v63; // r0
  int v64; // r7
  _DWORD *v65; // r8
  int v66; // r0
  _DWORD *v67; // [sp+Ch] [bp-20h] BYREF
  int v68; // [sp+10h] [bp-1Ch] BYREF
  _DWORD *v69; // [sp+14h] [bp-18h] BYREF
  int v70; // [sp+18h] [bp-14h] BYREF
  int *v71; // [sp+1Ch] [bp-10h] BYREF
  int v72; // [sp+20h] [bp-Ch] BYREF
  int v73; // [sp+24h] [bp-8h] BYREF

  v5 = a3;
  switch ( a2 )
  {
    case 1:
      if ( a3 )
      {
        return 1;
      }

      PKCS7_SIGNER_INFO_get0_algs(a4, 0, &v72, &v73);
      v11 = (_DWORD *)v72;
      if ( v72 )
      {
        goto LABEL_x9E28;
      }

      return -1;

    case 3:
      v9 = EVP_PKEY_id(a1) == 1172;
      result = 1;
      if ( v9 )
      {
        v10 = 1143;
      }
      else
      {
        v10 = 672;
      }

      *a4 = v10;
      return result;

    case 5:
      if ( a3 )
      {
        return 1;
      }

      CMS_SignerInfo_get0_algs(a4, 0, 0, &v72, &v73);
      v11 = (_DWORD *)v72;
      if ( !v72 )
      {
        return -1;
      }

LABEL_x9E28:
      if ( !*v11 )
      {
        return -1;
      }

      v12 = OBJ_obj2nid(*v11);
      if ( !v12 )
      {
        return -1;
      }

      v13 = EVP_PKEY_id(a1);
      if ( !OBJ_find_sigid_by_algs(&v71, v12, v13) )
      {
        return -1;
      }

      v14 = (_DWORD *)v73;
      v15 = OBJ_nid2obj(v71);
      X509_ALGOR_set0(v14, v15, -1, 0);
      return 1;

    case 7:
      if ( a3 != 1 )
      {
        if ( a3 )
        {
          return -2;
        }

        v71 = nullptr;
        v16 = CMS_RecipientInfo_get0_pkey_ctx(a4);
        v17 = v16;
        if ( v16 )
        {
          v18 = EVP_PKEY_CTX_get0_pkey(v16);
          if ( CMS_RecipientInfo_kari_get0_orig_id(a4, &v67, &v69, 0, 0, 0) )
          {
            X509_ALGOR_get0(&v68, nullptr, nullptr, v67);
            if ( v68 == OBJ_nid2obj(0) )
            {
              v35 = *(_DWORD *)(v18 + 24);
              v36 = i2o_ECPublicKey(v35, 0);
              if ( v36 <= 0 )
              {
                goto LABEL_x9E96;
              }

              v37 = (int *)CRYPTO_malloc(v36, "crypto/ec/ec_ameth.c", 858);
              v71 = v37;
              if ( !v37 )
              {
                goto LABEL_x9E96;
              }

              v73 = (int)v37;
              v38 = i2o_ECPublicKey(v35, &v73);
              if ( v38 <= 0 )
              {
                goto LABEL_x9E96;
              }

              ASN1_STRING_set0(v69, (int)v71, v38);
              v39 = v67;
              v69[3] = v69[3] & 0xFFFFFFF0 | 8;
              v71 = nullptr;
              v40 = OBJ_nid2obj(408);
              X509_ALGOR_set0(v39, v40, -1, 0);
            }

            v23 = EVP_PKEY_CTX_ctrl(v17, 408, 1024, 4100, -2, 0);
            if ( v23 > 0 )
            {
              if ( EVP_PKEY_CTX_ctrl(v17, 408, 1024, 4102, 0, &v73) )
              {
                v24 = EVP_PKEY_CTX_ctrl(v17, 408, 1024, 4099, -2, 0);
                v25 = v24;
                if ( v24 >= 0 )
                {
                  if ( v24 )
                  {
                    if ( v24 == 1 )
                    {
                      v25 = 947;
                    }
                  }
                  else
                  {
                    v25 = 946;
                  }

                  if ( v23 == 1 )
                  {
                    v26 = EVP_PKEY_CTX_ctrl(v17, 408, 1024, 4100, 2, 0);
                    if ( v26 > 0 )
                    {
                      if ( v73 || (v73 = EVP_sha1(v26), EVP_PKEY_CTX_ctrl(v17, 408, 1024, 4101, 0, v73) > 0) )
                      {
                        if ( CMS_RecipientInfo_kari_get0_alg(a4, &v67, &v70) )
                        {
                          v27 = EVP_MD_type(v73);
                          if ( OBJ_find_sigid_by_algs(&v72, v27, v25) )
                          {
                            v28 = CMS_RecipientInfo_kari_get0_ctx(a4);
                            v29 = EVP_CIPHER_CTX_cipher(v28);
                            v30 = EVP_CIPHER_type(v29);
                            v31 = EVP_CIPHER_CTX_key_length(v28);
                            v21 = X509_ALGOR_new();
                            if ( v21 )
                            {
                              *(_DWORD *)v21 = OBJ_nid2obj(v30);
                              v32 = ASN1_TYPE_new();
                              *(_DWORD *)(v21 + 4) = v32;
                              if ( !v32 )
                              {
                                v20 = 0;
                                v19 = v71;
                                goto LABEL_x9E9C;
                              }

                              if ( EVP_CIPHER_param_to_asn1(v28, v32) <= 0 )
                              {
                                v20 = 0;
                                v19 = v71;
                                goto LABEL_x9E9C;
                              }

                              if ( !ASN1_TYPE_get(*(int **)(v21 + 4)) )
                              {
                                ASN1_TYPE_free(*(_DWORD *)(v21 + 4));
                                *(_DWORD *)(v21 + 4) = 0;
                              }

                              v20 = 0;
                              if ( EVP_PKEY_CTX_ctrl(v17, 408, 1024, 4103, v31, 0) > 0 )
                              {
                                v33 = CMS_SharedInfo_encode(&v71, v21, v70, v31);
                                if ( !v33 )
                                {
                                  v20 = 0;
                                  v19 = v71;
                                  goto LABEL_x9E9C;
                                }

                                if ( EVP_PKEY_CTX_ctrl(v17, 408, 1024, 4105, v33, v71) > 0 )
                                {
                                  v71 = nullptr;
                                  v62 = i2d_X509_ALGOR((size_t *)v21, (_BYTE **)&v71);
                                  v19 = v71;
                                  if ( v71 && v62 )
                                  {
                                    v63 = (_DWORD *)ASN1_STRING_new();
                                    v64 = (int)v63;
                                    if ( v63 )
                                    {
                                      ASN1_STRING_set0(v63, (int)v71, v62);
                                      v65 = v67;
                                      v20 = 1;
                                      v71 = nullptr;
                                      v66 = OBJ_nid2obj(v72);
                                      X509_ALGOR_set0(v65, v66, 16, v64);
                                      v19 = v71;
                                    }
                                    else
                                    {
                                      v19 = v71;
                                      v20 = 0;
                                    }
                                  }
                                  else
                                  {
                                    v20 = 0;
                                  }

                                  goto LABEL_x9E9C;
                                }
                              }

                              v19 = v71;
                              goto LABEL_x9E9C;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }

LABEL_x9E96:
          v19 = v71;
          v20 = 0;
          v21 = 0;

LABEL_x9E9C:
          CRYPTO_free(v19, "crypto/ec/ec_ameth.c", 959);
          X509_ALGOR_free(v21);
          return v20;
        }

        return v5;
      }

      v5 = CMS_RecipientInfo_get0_pkey_ctx(a4);
      if ( !v5 )
      {
        return v5;
      }

      if ( EVP_PKEY_CTX_get0_peerkey() )
      {
        goto LABEL_xA088;
      }

      if ( !CMS_RecipientInfo_kari_get0_orig_id(a4, &v67, &v68, 0, 0, 0) )
      {
        return 0;
      }

      if ( !v67 )
      {
        return 0;
      }

      v42 = v68;
      if ( !v68 )
      {
        return 0;
      }

      v72 = 0;
      X509_ALGOR_get0(&v69, &v70, &v71, v67);
      if ( OBJ_obj2nid(v69) != 408 )
      {
        goto LABEL_xA186;
      }

      if ( v70 == -1 || v70 == 5 )
      {
        v57 = EVP_PKEY_CTX_get0_pkey(v5);
        if ( !v57 )
        {
          goto LABEL_xA186;
        }

        v58 = EC_KEY_get0_group(*(_DWORD *)(v57 + 24));
        v59 = EC_KEY_new();
        v72 = v59;
        if ( !v59 || !EC_KEY_set_group(v59, v58) )
        {
          goto LABEL_xA186;
        }
      }
      else
      {
        v72 = eckey_type2param(v70, v71);
        if ( !v72 )
        {
LABEL_xA186:
          v43 = 0;

LABEL_xA188:
          EC_KEY_free(v72);
          EVP_PKEY_free(v43);
          ERR_put_error(16, 238, 149, "crypto/ec/ec_ameth.c", 811);
          return 0;
        }
      }

      v55 = ASN1_STRING_length(v42);
      v73 = ASN1_STRING_get0_data(v42);
      if ( !v73 )
      {
        goto LABEL_xA186;
      }

      if ( !v55 )
      {
        goto LABEL_xA186;
      }

      if ( !o2i_ECPublicKey(&v72, &v73, v55) )
      {
        goto LABEL_xA186;
      }

      v56 = EVP_PKEY_new();
      v43 = v56;
      if ( !v56 )
      {
        goto LABEL_xA186;
      }

      EVP_PKEY_set1_EC_KEY(v56, v72);
      if ( EVP_PKEY_derive_set_peer(v5, v43) <= 0 )
      {
        goto LABEL_xA188;
      }

      EC_KEY_free(v72);
      EVP_PKEY_free(v43);

LABEL_xA088:
      v34 = 0;
      v71 = nullptr;
      if ( !CMS_RecipientInfo_kari_get0_alg(a4, &v69, &v70) )
      {
        goto LABEL_xA09A;
      }

      v41 = OBJ_obj2nid(*v69);
      if ( !v41 || !OBJ_find_sigid_algs(v41, &v73, &v72) )
      {
        goto LABEL_xA12C;
      }

      if ( v72 != 946 )
      {
        if ( v72 != 947 )
        {
LABEL_xA12C:
          ERR_put_error(16, 239, 148, "crypto/ec/ec_ameth.c", 752);

LABEL_xA09A:
          ERR_put_error(16, 238, 150, "crypto/ec/ec_ameth.c", 817);
          return 0;
        }

        v34 = 1;
      }

      if ( EVP_PKEY_CTX_ctrl(v5, 408, 1024, 4099, v34, 0) <= 0 )
      {
        goto LABEL_xA12C;
      }

      if ( EVP_PKEY_CTX_ctrl(v5, 408, 1024, 4100, 2, 0) <= 0 )
      {
        goto LABEL_xA12C;
      }

      v44 = OBJ_nid2sn(v73);
      digestbyname = EVP_get_digestbyname(v44);
      if ( !digestbyname || EVP_PKEY_CTX_ctrl(v5, 408, 1024, 4101, 0, digestbyname) <= 0 )
      {
        goto LABEL_xA12C;
      }

      v46 = (_DWORD *)v69[1];
      if ( *v46 != 16 )
      {
        goto LABEL_xA09A;
      }

      v47 = (int *)v46[1];
      v48 = *v47;
      v73 = v47[2];
      v49 = (_DWORD *)d2i_X509_ALGOR(nullptr, (void **)&v73, v48);
      if ( !v49 )
      {
        goto LABEL_xA282;
      }

      v50 = CMS_RecipientInfo_kari_get0_ctx(a4);
      if ( !v50 )
      {
        goto LABEL_xA282;
      }

      v51 = OBJ_obj2nid(*v49);
      v52 = OBJ_nid2sn(v51);
      cipherbyname = EVP_get_cipherbyname(v52);
      v54 = cipherbyname;
      if ( !cipherbyname
        || (int *)((unsigned int)&loc_F0006 & EVP_CIPHER_flags(cipherbyname)) != (int *)((char *)&dword_10000 + 2)
        || !EVP_EncryptInit_ex(v50, v54, 0, 0, 0)
        || EVP_CIPHER_asn1_to_param(v50, v49[1]) <= 0
        || (v60 = EVP_CIPHER_CTX_key_length(v50), EVP_PKEY_CTX_ctrl(v5, 408, 1024, 4103, v60, 0) <= 0)
        || (v61 = CMS_SharedInfo_encode(&v71, v49, v70, v60)) == 0
        || EVP_PKEY_CTX_ctrl(v5, 408, 1024, 4105, v61, v71) <= 0 )
      {
LABEL_xA282:
        X509_ALGOR_free((int)v49);
        CRYPTO_free(v71, "crypto/ec/ec_ameth.c", 791);
        goto LABEL_xA09A;
      }

      v71 = nullptr;
      X509_ALGOR_free((int)v49);
      CRYPTO_free(v71, "crypto/ec/ec_ameth.c", 791);
      return 1;

    case 8:
      *a4 = 1;
      return 1;

    case 9:
      v22 = EVP_PKEY_get0_EC_KEY(a1);
      return EC_KEY_oct2key(v22, a4, v5, 0);

    case 10:
      v7 = EVP_PKEY_get0_EC_KEY(a1);
      return EC_KEY_key2buf(v7, 4, a4, 0);

    default:
      return -2;
  }
}
