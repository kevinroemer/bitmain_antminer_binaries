int __fastcall dh_pkey_ctrl(int a1, int a2, void *a3, _DWORD *a4)
{
  int v6; // r4
  int v8; // r0
  int v9; // r7
  char ***v10; // r5
  void *v11; // r0
  char **v12; // r0
  int v13; // r7
  int v14; // r0
  int v15; // r1
  int v16; // r7
  int v17; // r0
  unsigned int v18; // r9
  char **v19; // r0
  int v20; // r8
  int v21; // r1
  int v22; // r6
  int v23; // r0
  int v24; // r3
  int v25; // r0
  int v26; // r7
  int v27; // r8
  char **v28; // r0
  int v29; // r0
  int v30; // r7
  int v31; // r8
  int v32; // r7
  char **v33; // r0
  int v34; // r9
  int v35; // r0
  int v36; // r0
  _DWORD *v37; // r3
  int *v38; // r3
  int v39; // r2
  int *v40; // r7
  int v41; // r6
  char *v42; // r0
  char *v43; // r0
  int cipherbyname; // r0
  int v45; // r8
  int v46; // r4
  _DWORD *v47; // r0
  _DWORD *v48; // r10
  _DWORD *v49; // r11
  _DWORD *v50; // r0
  _DWORD *v51; // r8
  _DWORD *v52; // r0
  int v53; // r11
  int v54; // r0
  int v55; // r0
  int v56; // r11
  int v57; // r0
  int v58; // r0
  int v59; // r9
  _BOOL4 v60; // r8
  int v61; // r0
  unsigned int v62; // r0
  char **v63; // r0
  int v64; // r6
  int v65; // r0
  void *v66; // r5
  int v67; // [sp+Ch] [bp-20h] BYREF
  int v68; // [sp+10h] [bp-1Ch] BYREF
  char **v69; // [sp+14h] [bp-18h] BYREF
  int v70; // [sp+18h] [bp-14h] BYREF
  int *v71; // [sp+1Ch] [bp-10h] BYREF
  void *ptr; // [sp+20h] [bp-Ch] BYREF
  int v73; // [sp+24h] [bp-8h] BYREF

  if ( a2 != 7 )
  {
    if ( a2 == 8 )
    {
      v6 = 1;
      *a4 = 1;
      return v6;
    }

    return -2;
  }

  if ( a3 == (void *)1 )
  {
    v6 = CMS_RecipientInfo_get0_pkey_ctx(a4);
    if ( !v6 )
    {
      return v6;
    }

    if ( EVP_PKEY_CTX_get0_peerkey() )
    {
LABEL_x5D82:
      if ( !CMS_RecipientInfo_kari_get0_alg(a4, &v71, &ptr) )
      {
LABEL_x5D90:
        ERR_put_error(5, 117, 114, "dh_ameth.c", 815);
        return 0;
      }

      if ( OBJ_obj2nid(*v71) != (char *)245 )
      {
        ERR_put_error(5, 119, 112, "dh_ameth.c", 735);
        goto LABEL_x5D90;
      }

      v35 = EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4102, 2, 0);
      if ( v35 <= 0 )
      {
        goto LABEL_x5D90;
      }

      v36 = EVP_sha1(v35);
      if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4103, 0, v36) <= 0 )
      {
        goto LABEL_x5D90;
      }

      v37 = (_DWORD *)v71[1];
      if ( *v37 != 16 )
      {
        goto LABEL_x5D90;
      }

      v38 = (int *)v37[1];
      v39 = *v38;
      v73 = v38[2];
      v40 = (int *)d2i_X509_ALGOR(0, &v73, v39);
      if ( !v40 )
      {
        goto LABEL_x5D90;
      }

      v41 = CMS_RecipientInfo_kari_get0_ctx(a4);
      if ( v41 )
      {
        v42 = OBJ_obj2nid(*v40);
        v43 = OBJ_nid2sn((unsigned int)v42);
        cipherbyname = EVP_get_cipherbyname(v43);
        v45 = cipherbyname;
        if ( cipherbyname )
        {
          if ( (int *)((unsigned int)&loc_F0006 & EVP_CIPHER_flags(cipherbyname)) == (int *)((char *)&dword_10000 + 2) )
          {
            if ( EVP_EncryptInit_ex(v41, v45, 0, 0, 0) )
            {
              if ( EVP_CIPHER_asn1_to_param(v41, v40[1]) > 0 )
              {
                v61 = EVP_CIPHER_CTX_key_length(v41);
                if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4105, v61, 0) > 0 )
                {
                  v62 = EVP_CIPHER_type(v45);
                  v63 = OBJ_nid2obj(v62);
                  if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4109, 0, v63) > 0 )
                  {
                    if ( !ptr )
                    {
                      v64 = 0;
                      v66 = nullptr;
                      goto LABEL_x610E;
                    }

                    v64 = ASN1_STRING_length(ptr);
                    v65 = ASN1_STRING_data(ptr);
                    v66 = (void *)BUF_memdup(v65, v64);
                    if ( v66 )
                    {
LABEL_x610E:
                      if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4107, v64, v66) <= 0 )
                      {
                        X509_ALGOR_free(v40);
                        if ( v66 )
                        {
                          CRYPTO_free(v66);
                        }

                        goto LABEL_x5D90;
                      }

                      v46 = 1;

LABEL_x5F30:
                      X509_ALGOR_free(v40);
                      if ( v46 )
                      {
                        return 1;
                      }

                      goto LABEL_x5D90;
                    }
                  }
                }
              }
            }
          }
        }
      }

      v46 = 0;
      goto LABEL_x5F30;
    }

    if ( !CMS_RecipientInfo_kari_get0_orig_id(a4, &v69, &v70, 0, 0, 0) )
    {
      return 0;
    }

    if ( !v69 )
    {
      return 0;
    }

    v34 = v70;
    if ( !v70 )
    {
      return 0;
    }

    X509_ALGOR_get0(&v71, &v67, &ptr, v69);
    if ( OBJ_obj2nid((int)v71) == (char *)920 && v67 != 5 )
    {
      v47 = (_DWORD *)EVP_PKEY_CTX_get0_pkey(v6);
      v48 = v47;
      if ( v47 )
      {
        if ( *v47 == 920 )
        {
          v49 = (_DWORD *)v47[5];
          v50 = DH_new();
          v51 = v50;
          if ( v50 )
          {
            if ( !int_dh_param_copy(v50, v49, -1) )
            {
              v52 = v51;
              v51 = nullptr;
              DH_free(v52);
            }
          }

          v53 = ASN1_STRING_length(v34);
          v54 = ASN1_STRING_data(v34);
          v73 = v54;
          if ( v53 && v54 )
          {
            v55 = d2i_ASN1_INTEGER(0, &v73, v53);
            v56 = v55;
            if ( v55 )
            {
              v57 = ASN1_INTEGER_to_BN(v55, 0);
              v51[5] = v57;
              if ( v57 )
              {
                v58 = EVP_PKEY_new();
                v59 = v58;
                if ( v58 )
                {
                  EVP_PKEY_assign(v58, *(_DWORD *)v48[3], v51);
                  v60 = EVP_PKEY_derive_set_peer(v6) > 0;
                  ASN1_INTEGER_free(v56);
                  EVP_PKEY_free(v59);
                  if ( v60 )
                  {
                    goto LABEL_x5D82;
                  }

                  goto LABEL_x5E5E;
                }
              }
              else
              {
                ERR_put_error(5, 118, 109, "dh_ameth.c", 693);
              }

              ASN1_INTEGER_free(v56);
            }
            else
            {
              ERR_put_error(5, 118, 104, "dh_ameth.c", 687);
            }
          }

          if ( v51 )
          {
            DH_free(v51);
          }
        }
      }
    }

LABEL_x5E5E:
    ERR_put_error(5, 117, 113, "dh_ameth.c", 809);
    return 0;
  }

  if ( !a3 )
  {
    ptr = nullptr;
    v8 = CMS_RecipientInfo_get0_pkey_ctx(a4);
    v6 = v8;
    if ( !v8 )
    {
      return v6;
    }

    v9 = EVP_PKEY_CTX_get0_pkey(v8);
    if ( !CMS_RecipientInfo_kari_get0_orig_id(a4, &v68, &v70, a3, a3, a3) )
    {
      goto LABEL_x5BAA;
    }

    X509_ALGOR_get0(&v69, a3, a3, v68);
    v12 = OBJ_nid2obj((unsigned int)a3);
    if ( v69 == v12 )
    {
      v29 = BN_to_ASN1_INTEGER(*(_DWORD *)(*(_DWORD *)(v9 + 20) + 20), a3);
      v30 = v29;
      if ( !v29 )
      {
        goto LABEL_x5BAA;
      }

      v31 = i2d_ASN1_INTEGER(v29, &ptr);
      ASN1_INTEGER_free(v30);
      if ( v31 <= 0 )
      {
        goto LABEL_x5BAA;
      }

      ASN1_STRING_set0(v70, ptr, v31);
      v32 = v68;
      *(_DWORD *)(v70 + 12) = *(_DWORD *)(v70 + 12) & 0xFFFFFFF0 | 8;
      ptr = a3;
      v33 = OBJ_nid2obj(920u);
      X509_ALGOR_set0(v32, v33, -1, a3);
    }

    v13 = EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4102, -2, 0);
    if ( v13 > 0 )
    {
      v14 = EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4104, 0, &v73);
      if ( v14 )
      {
        if ( v13 == 1 )
        {
          v14 = EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4102, 2, 0);
          if ( v14 <= 0 )
          {
            goto LABEL_x5BAA;
          }
        }

        else if ( v13 != 2 )
        {
          goto LABEL_x5BAA;
        }

        if ( v73 )
        {
          if ( EVP_MD_type(v73, v15) != 64 )
          {
            goto LABEL_x5BAA;
          }
        }
        else
        {
          v73 = EVP_sha1(v14);
          if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4103, 0, v73) <= 0 )
          {
            goto LABEL_x5BAA;
          }
        }

        if ( CMS_RecipientInfo_kari_get0_alg(a4, &v68, &v71) )
        {
          v16 = CMS_RecipientInfo_kari_get0_ctx(a4);
          v17 = EVP_CIPHER_CTX_cipher(v16);
          v18 = EVP_CIPHER_type(v17);
          v19 = OBJ_nid2obj(v18);
          if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4109, 0, v19) > 0 )
          {
            v20 = EVP_CIPHER_CTX_key_length(v16);
            v10 = (char ***)X509_ALGOR_new();
            if ( v10 )
            {
              *v10 = OBJ_nid2obj(v18);
              v21 = ASN1_TYPE_new();
              v10[1] = (char **)v21;
              if ( !v21 )
              {
                goto LABEL_x5FCE;
              }

              if ( EVP_CIPHER_param_to_asn1(v16, v21) <= 0 )
              {
                goto LABEL_x5FCE;
              }

              if ( !ASN1_TYPE_get(v10[1]) )
              {
                ASN1_TYPE_free(v10[1]);
                v10[1] = nullptr;
              }

              if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4105, v20, 0) <= 0 )
              {
                goto LABEL_x5FCE;
              }

              if ( v71 )
              {
                v22 = ASN1_STRING_length(v71);
                v23 = ASN1_STRING_data(v71);
                v24 = BUF_memdup(v23, v22);
                if ( !v24 )
                {
                  goto LABEL_x5FCE;
                }
              }
              else
              {
                v22 = 0;
                v24 = 0;
              }

              if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4107, v22, v24) > 0 )
              {
                ptr = nullptr;
                v6 = i2d_X509_ALGOR(v10, &ptr);
                v11 = ptr;
                if ( !ptr )
                {
                  v6 = 0;
                  goto LABEL_x5BBA;
                }

                if ( !v6 )
                {
LABEL_x5BB2:
                  CRYPTO_free(v11);

LABEL_x5BB6:
                  if ( !v10 )
                  {
                    return v6;
                  }

LABEL_x5BBA:
                  X509_ALGOR_free(v10);
                  return v6;
                }

                v25 = ASN1_STRING_new();
                v26 = v25;
                if ( v25 )
                {
                  ASN1_STRING_set0(v25, ptr, v6);
                  v27 = v68;
                  ptr = nullptr;
                  v6 = 1;
                  v28 = OBJ_nid2obj(245u);
                  X509_ALGOR_set0(v27, v28, 16, v26);
                }
                else
                {
                  v6 = 0;
                }

LABEL_x5BAE:
                v11 = ptr;
                if ( !ptr )
                {
                  goto LABEL_x5BB6;
                }

                goto LABEL_x5BB2;
              }

LABEL_x5FCE:
              v6 = 0;
              goto LABEL_x5BAE;
            }
          }
        }
      }
    }

LABEL_x5BAA:
    v6 = 0;
    v10 = nullptr;
    goto LABEL_x5BAE;
  }

  return -2;
}
