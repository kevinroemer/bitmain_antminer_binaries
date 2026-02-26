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
  int v15; // r7
  int v16; // r0
  unsigned int v17; // r9
  char **v18; // r0
  int v19; // r8
  int v20; // r1
  int v21; // r6
  int v22; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r7
  int v26; // r8
  char **v27; // r0
  int v28; // r0
  int v29; // r7
  int v30; // r8
  int v31; // r7
  char **v32; // r0
  int v33; // r9
  int v34; // r0
  int v35; // r0
  _DWORD *v36; // r3
  int *v37; // r3
  int v38; // r2
  int *v39; // r7
  int v40; // r6
  char *v41; // r0
  char *v42; // r0
  int cipherbyname; // r0
  int v44; // r8
  int v45; // r4
  _DWORD *v46; // r0
  _DWORD *v47; // r10
  _DWORD *v48; // r11
  _DWORD *v49; // r0
  _DWORD *v50; // r8
  _DWORD *v51; // r0
  int v52; // r11
  int v53; // r0
  int v54; // r0
  int v55; // r11
  int v56; // r0
  int v57; // r0
  int v58; // r9
  _BOOL4 v59; // r8
  int v60; // r0
  unsigned int v61; // r0
  char **v62; // r0
  int v63; // r6
  int v64; // r0
  void *v65; // r5
  int v66; // [sp+Ch] [bp-20h] BYREF
  int v67; // [sp+10h] [bp-1Ch] BYREF
  char **v68; // [sp+14h] [bp-18h] BYREF
  int v69; // [sp+18h] [bp-14h] BYREF
  int *v70; // [sp+1Ch] [bp-10h] BYREF
  void *ptr; // [sp+20h] [bp-Ch] BYREF
  int v72; // [sp+24h] [bp-8h] BYREF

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
LABEL_xB802:
      if ( !CMS_RecipientInfo_kari_get0_alg(a4, &v70, &ptr) )
      {
LABEL_xB810:
        ERR_put_error(5, 117, 114, "dh_ameth.c", 815);
        return 0;
      }

      if ( OBJ_obj2nid(*v70) != (char *)245 )
      {
        ERR_put_error(5, 119, 112, "dh_ameth.c", 735);
        goto LABEL_xB810;
      }

      v34 = EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4102, 2, 0);
      if ( v34 <= 0 )
      {
        goto LABEL_xB810;
      }

      v35 = EVP_sha1(v34);
      if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4103, 0, v35) <= 0 )
      {
        goto LABEL_xB810;
      }

      v36 = (_DWORD *)v70[1];
      if ( *v36 != 16 )
      {
        goto LABEL_xB810;
      }

      v37 = (int *)v36[1];
      v38 = *v37;
      v72 = v37[2];
      v39 = (int *)d2i_X509_ALGOR(0, &v72, v38);
      if ( !v39 )
      {
        goto LABEL_xB810;
      }

      v40 = CMS_RecipientInfo_kari_get0_ctx(a4);
      if ( v40 )
      {
        v41 = OBJ_obj2nid(*v39);
        v42 = OBJ_nid2sn((unsigned int)v41);
        cipherbyname = EVP_get_cipherbyname(v42);
        v44 = cipherbyname;
        if ( cipherbyname )
        {
          if ( (int *)(((unsigned int)&loc_F0004 + 3) & EVP_CIPHER_flags(cipherbyname)) == (int *)((char *)&dword_10000
                                                                                                 + 2) )
          {
            if ( EVP_EncryptInit_ex(v40, v44, 0, 0, 0) )
            {
              if ( EVP_CIPHER_asn1_to_param(v40, v39[1]) > 0 )
              {
                v60 = EVP_CIPHER_CTX_key_length(v40);
                if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4105, v60, 0) > 0 )
                {
                  v61 = EVP_CIPHER_type(v44);
                  v62 = OBJ_nid2obj(v61);
                  if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4109, 0, v62) > 0 )
                  {
                    if ( !ptr )
                    {
                      v63 = 0;
                      v65 = nullptr;
                      goto LABEL_xBB8E;
                    }

                    v63 = ASN1_STRING_length(ptr);
                    v64 = ASN1_STRING_data(ptr);
                    v65 = (void *)BUF_memdup(v64, v63);
                    if ( v65 )
                    {
LABEL_xBB8E:
                      if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4107, v63, v65) <= 0 )
                      {
                        X509_ALGOR_free(v39);
                        if ( v65 )
                        {
                          CRYPTO_free(v65);
                        }

                        goto LABEL_xB810;
                      }

                      v45 = 1;

LABEL_xB9B0:
                      X509_ALGOR_free(v39);
                      if ( v45 )
                      {
                        return 1;
                      }

                      goto LABEL_xB810;
                    }
                  }
                }
              }
            }
          }
        }
      }

      v45 = 0;
      goto LABEL_xB9B0;
    }

    if ( !CMS_RecipientInfo_kari_get0_orig_id(a4, &v68, &v69, 0, 0, 0) )
    {
      return 0;
    }

    if ( !v68 )
    {
      return 0;
    }

    v33 = v69;
    if ( !v69 )
    {
      return 0;
    }

    X509_ALGOR_get0(&v70, &v66, &ptr, v68);
    if ( OBJ_obj2nid((int)v70) == (char *)920 && v66 != 5 )
    {
      v46 = (_DWORD *)EVP_PKEY_CTX_get0_pkey(v6);
      v47 = v46;
      if ( v46 )
      {
        if ( *v46 == 920 )
        {
          v48 = (_DWORD *)v46[5];
          v49 = DH_new();
          v50 = v49;
          if ( v49 )
          {
            if ( !int_dh_param_copy(v49, v48, -1) )
            {
              v51 = v50;
              v50 = nullptr;
              DH_free(v51);
            }
          }

          v52 = ASN1_STRING_length(v33);
          v53 = ASN1_STRING_data(v33);
          v72 = v53;
          if ( v52 && v53 )
          {
            v54 = d2i_ASN1_INTEGER(0, &v72, v52);
            v55 = v54;
            if ( v54 )
            {
              v56 = ASN1_INTEGER_to_BN(v54, 0);
              v50[5] = v56;
              if ( v56 )
              {
                v57 = EVP_PKEY_new();
                v58 = v57;
                if ( v57 )
                {
                  EVP_PKEY_assign(v57, *(_DWORD *)v47[3], v50);
                  v59 = EVP_PKEY_derive_set_peer(v6) > 0;
                  ASN1_INTEGER_free(v55);
                  EVP_PKEY_free(v58);
                  if ( v59 )
                  {
                    goto LABEL_xB802;
                  }

                  goto LABEL_xB8DE;
                }
              }
              else
              {
                ERR_put_error(5, 118, 109, "dh_ameth.c", 693);
              }

              ASN1_INTEGER_free(v55);
            }
            else
            {
              ERR_put_error(5, 118, 104, "dh_ameth.c", 687);
            }
          }

          if ( v50 )
          {
            DH_free(v50);
          }
        }
      }
    }

LABEL_xB8DE:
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
    if ( !CMS_RecipientInfo_kari_get0_orig_id(a4, &v67, &v69, a3, a3, a3) )
    {
      goto LABEL_xB62A;
    }

    X509_ALGOR_get0(&v68, a3, a3, v67);
    v12 = OBJ_nid2obj((unsigned int)a3);
    if ( v68 == v12 )
    {
      v28 = BN_to_ASN1_INTEGER(*(_DWORD *)(*(_DWORD *)(v9 + 20) + 20), a3);
      v29 = v28;
      if ( !v28 )
      {
        goto LABEL_xB62A;
      }

      v30 = i2d_ASN1_INTEGER(v28, &ptr);
      ASN1_INTEGER_free(v29);
      if ( v30 <= 0 )
      {
        goto LABEL_xB62A;
      }

      ASN1_STRING_set0(v69, ptr, v30);
      v31 = v67;
      *(_DWORD *)(v69 + 12) = *(_DWORD *)(v69 + 12) & 0xFFFFFFF0 | 8;
      ptr = a3;
      v32 = OBJ_nid2obj(920u);
      X509_ALGOR_set0(v31, v32, -1, a3);
    }

    v13 = EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4102, -2, 0);
    if ( v13 > 0 )
    {
      v14 = EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4104, 0, &v72);
      if ( v14 )
      {
        if ( v13 == 1 )
        {
          v14 = EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4102, 2, 0);
          if ( v14 <= 0 )
          {
            goto LABEL_xB62A;
          }
        }

        else if ( v13 != 2 )
        {
          goto LABEL_xB62A;
        }

        if ( v72 )
        {
          if ( EVP_MD_type(v72) != 64 )
          {
            goto LABEL_xB62A;
          }
        }
        else
        {
          v72 = EVP_sha1(v14);
          if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4103, 0, v72) <= 0 )
          {
            goto LABEL_xB62A;
          }
        }

        if ( CMS_RecipientInfo_kari_get0_alg(a4, &v67, &v70) )
        {
          v15 = CMS_RecipientInfo_kari_get0_ctx(a4);
          v16 = EVP_CIPHER_CTX_cipher(v15);
          v17 = EVP_CIPHER_type(v16);
          v18 = OBJ_nid2obj(v17);
          if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4109, 0, v18) > 0 )
          {
            v19 = EVP_CIPHER_CTX_key_length(v15);
            v10 = (char ***)X509_ALGOR_new();
            if ( v10 )
            {
              *v10 = OBJ_nid2obj(v17);
              v20 = ASN1_TYPE_new();
              v10[1] = (char **)v20;
              if ( !v20 )
              {
                goto LABEL_xBA4E;
              }

              if ( EVP_CIPHER_param_to_asn1(v15, v20) <= 0 )
              {
                goto LABEL_xBA4E;
              }

              if ( !ASN1_TYPE_get(v10[1]) )
              {
                ASN1_TYPE_free(v10[1]);
                v10[1] = nullptr;
              }

              if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4105, v19, 0) <= 0 )
              {
                goto LABEL_xBA4E;
              }

              if ( v70 )
              {
                v21 = ASN1_STRING_length(v70);
                v22 = ASN1_STRING_data(v70);
                v23 = BUF_memdup(v22, v21);
                if ( !v23 )
                {
                  goto LABEL_xBA4E;
                }
              }
              else
              {
                v21 = 0;
                v23 = 0;
              }

              if ( EVP_PKEY_CTX_ctrl(v6, 920, 1024, 4107, v21, v23) > 0 )
              {
                ptr = nullptr;
                v6 = i2d_X509_ALGOR(v10, &ptr);
                v11 = ptr;
                if ( !ptr )
                {
                  v6 = 0;
                  goto LABEL_xB63A;
                }

                if ( !v6 )
                {
LABEL_xB632:
                  CRYPTO_free(v11);

LABEL_xB636:
                  if ( !v10 )
                  {
                    return v6;
                  }

LABEL_xB63A:
                  X509_ALGOR_free(v10);
                  return v6;
                }

                v24 = ASN1_STRING_new();
                v25 = v24;
                if ( v24 )
                {
                  ASN1_STRING_set0(v24, ptr, v6);
                  v26 = v67;
                  ptr = nullptr;
                  v6 = 1;
                  v27 = OBJ_nid2obj(245u);
                  X509_ALGOR_set0(v26, v27, 16, v25);
                }
                else
                {
                  v6 = 0;
                }

LABEL_xB62E:
                v11 = ptr;
                if ( !ptr )
                {
                  goto LABEL_xB636;
                }

                goto LABEL_xB632;
              }

LABEL_xBA4E:
              v6 = 0;
              goto LABEL_xB62E;
            }
          }
        }
      }
    }

LABEL_xB62A:
    v6 = 0;
    v10 = nullptr;
    goto LABEL_xB62E;
  }

  return -2;
}
