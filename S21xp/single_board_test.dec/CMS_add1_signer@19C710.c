int __fastcall CMS_add1_signer(int *a1, int a2, _DWORD *a3, _DWORD *digestbyname, int a5)
{
  int *v8; // r5
  int v9; // r6
  int v10; // r0
  int v11; // r2
  signed int i; // r4
  _DWORD *v13; // r0
  char *v14; // r11
  int *v15; // r0
  int v17; // r2
  bool v18; // cc
  int *v19; // r0
  int v20; // r3
  int (*v21)(void); // r4
  int v22; // r0
  int v23; // r2
  int v24; // r4
  _DWORD *v25; // r11
  unsigned int v26; // r1
  int v27; // r0
  int v28; // r8
  char **v29; // r0
  int v30; // r0
  _DWORD *v31; // r0
  char ***v32; // r5
  int v33; // r0
  char **v34; // r0
  _DWORD *v35; // r0
  int v36; // r4
  char *v37; // r0
  int v38; // r4
  void **v39; // r0
  size_t *v41; // [sp+24h] [bp-8h] BYREF

  if ( X509_check_private_key(a2, a3) )
  {
    if ( a1[1] )
    {
      if ( OBJ_obj2nid(*a1) != (char *)22 )
      {
        ERR_put_error(46, 133, 108, (int)"crypto/cms/cms_sd.c", 26);
        goto LABEL_xC9DC;
      }

      v8 = (int *)a1[1];
    }
    else
    {
      v31 = (_DWORD *)ASN1_item_new(CMS_SignedData_it);
      a1[1] = (int)v31;
      if ( !v31 )
      {
        ERR_put_error(46, 149, 65, (int)"crypto/cms/cms_sd.c", 37);
        goto LABEL_xC9DC;
      }

      v32 = (char ***)v31[2];
      *v31 = 1;
      *v32 = OBJ_nid2obj(21u);
      v33 = *a1;
      *(_DWORD *)(*(_DWORD *)(a1[1] + 8) + 8) = 1;
      ASN1_OBJECT_free(v33);
      v34 = OBJ_nid2obj(22u);
      v8 = (int *)a1[1];
      *a1 = (int)v34;
    }

    if ( v8 )
    {
      v9 = ASN1_item_new(CMS_SignerInfo_it);
      if ( v9 )
      {
        X509_check_purpose(a2, -1, -1);
        X509_up_ref(a2);
        EVP_PKEY_up_ref((int)a3);
        *(_DWORD *)(v9 + 32) = a3;
        *(_DWORD *)(v9 + 28) = a2;
        v10 = EVP_MD_CTX_new();
        *(_DWORD *)(v9 + 36) = v10;
        *(_DWORD *)(v9 + 40) = 0;
        if ( !v10 )
        {
          v23 = 272;
          goto LABEL_xC8F8;
        }

        v11 = a5 & 0x10000;
        if ( (a5 & 0x10000) != 0 )
        {
          v17 = *v8;
          *(_DWORD *)v9 = 3;
          v18 = v17 <= 2;
          v11 = 1;
          if ( v18 )
          {
            *v8 = 3;
          }
        }
        else
        {
          *(_DWORD *)v9 = 1;
        }

        if ( !cms_set1_SignerIdentifier(*(_DWORD **)(v9 + 4), a2, v11) )
        {
          goto LABEL_xC8A0;
        }

        if ( !digestbyname )
        {
          if ( EVP_PKEY_get_default_digest_nid((int)a3, (int)&v41) <= 0 )
          {
            goto LABEL_xC8A0;
          }

          v37 = OBJ_nid2sn((unsigned int)v41);
          digestbyname = (_DWORD *)EVP_get_digestbyname((int)v37);
          if ( !digestbyname )
          {
            ERR_put_error(46, 102, 128, (int)"crypto/cms/cms_sd.c", 295);
            goto LABEL_xC8A0;
          }
        }

        X509_ALGOR_set_md(*(_DWORD **)(v9 + 8), (int)digestbyname);
        for ( i = 0; i < OPENSSL_sk_num(v8[1]); ++i )
        {
          v13 = (_DWORD *)OPENSSL_sk_value((_DWORD *)v8[1], i);
          X509_ALGOR_get0(&v41, nullptr, nullptr, v13);
          v14 = OBJ_obj2nid((int)v41);
          if ( v14 == (char *)EVP_MD_type((int)digestbyname) )
          {
            break;
          }
        }

        if ( i == OPENSSL_sk_num(v8[1]) )
        {
          v35 = (_DWORD *)X509_ALGOR_new();
          v36 = (int)v35;
          if ( !v35 )
          {
            goto LABEL_xC8F0;
          }

          X509_ALGOR_set_md(v35, (int)digestbyname);
          if ( !OPENSSL_sk_push((int *)v8[1], v36) )
          {
            X509_ALGOR_free(v36);
            goto LABEL_xC8F0;
          }
        }

        if ( (a5 & 0x40000) == 0 )
        {
          v20 = *(_DWORD *)(*(_DWORD *)(v9 + 32) + 12);
          if ( v20 )
          {
            v21 = *(int (**)(void))(v20 + 92);
            if ( v21 )
            {
              v22 = v21();
              if ( v22 == -2 )
              {
                ERR_put_error(46, 170, 125, (int)"crypto/cms/cms_sd.c", 231);
                goto LABEL_xC8A0;
              }

              if ( v22 <= 0 )
              {
                ERR_put_error(46, 170, 111, (int)"crypto/cms/cms_sd.c", 235);

LABEL_xC8A0:
                ASN1_item_free(v9, (int)CMS_SignerInfo_it);
                return 0;
              }
            }
          }
        }

        if ( (a5 & 0x100) != 0 )
        {
          goto LABEL_xC838;
        }

        if ( !*(_DWORD *)(v9 + 12) )
        {
          v39 = OPENSSL_sk_new_null();
          *(_DWORD *)(v9 + 12) = v39;
          if ( !v39 )
          {
            goto LABEL_xC8F0;
          }
        }

        if ( (a5 & 0x200) != 0 )
        {
LABEL_xC832:
          if ( (a5 & 0x8000) != 0 )
          {
            v24 = 0;
            v25 = (_DWORD *)CMS_get0_SignerInfos(a1);
            do
            {
              v18 = v24 < OPENSSL_sk_num((int)v25);
              v26 = v24++;
              if ( !v18 )
              {
                ERR_put_error(46, 108, 131, (int)"crypto/cms/cms_sd.c", 168);
                goto LABEL_xC8A0;
              }

              v27 = OPENSSL_sk_value(v25, v26);
              v28 = v27;
            }
            while ( v9 == v27
                 || CMS_signed_get_attr_count(v27) < 0
                 || OBJ_cmp(**(_DWORD **)(v9 + 8), **(_DWORD **)(v28 + 8)) );

            v29 = OBJ_nid2obj(51u);
            v30 = CMS_signed_get0_data_by_OBJ(v28, v29, -3, 4);
            if ( !v30 )
            {
              ERR_put_error(46, 108, 114, (int)"crypto/cms/cms_sd.c", 157);
              goto LABEL_xC8A0;
            }

            if ( !CMS_signed_add1_attr_by_NID(v9, 51, 4, v30, -1)
              || CMS_signed_add1_attr_by_NID(v9, 50, 6, **(_DWORD **)(a1[1] + 8), -1) <= 0
              || (a5 & 0x44000) == 0 && !CMS_SignerInfo_sign(v9) )
            {
              goto LABEL_xC8A0;
            }
          }

LABEL_xC838:
          if ( (a5 & 2) != 0 || CMS_add1_cert(a1, a2) )
          {
            if ( (a5 & 0x40000) != 0 )
            {
              if ( (a5 & 0x100) != 0 )
              {
                v19 = EVP_PKEY_CTX_new(*(int **)(v9 + 32), nullptr);
                *(_DWORD *)(v9 + 40) = v19;
                if ( !v19 || EVP_PKEY_sign_init(v19) <= 0 || EVP_PKEY_CTX_ctrl(*(_DWORD *)(v9 + 40), -1, 248) <= 0 )
                {
                  goto LABEL_xC8A0;
                }
              }

              else if ( EVP_DigestSignInit(*(_DWORD **)(v9 + 36), (_DWORD *)(v9 + 40), digestbyname, nullptr, (int)a3) <= 0 )
              {
                goto LABEL_xC8A0;
              }
            }

            v15 = (int *)v8[5];
            if ( v15 || (v15 = (int *)OPENSSL_sk_new_null(), (v8[5] = (int)v15) != 0) )
            {
              if ( OPENSSL_sk_push(v15, v9) )
              {
                return v9;
              }
            }
          }

          goto LABEL_xC8F0;
        }

        v41 = (size_t *)(a5 & 0x200);
        if ( CMS_add_standard_smimecap((int **)&v41) )
        {
          v38 = CMS_add_smimecap(v9, v41);
          OPENSSL_sk_pop_free((int)v41, (void (__fastcall *)(int))X509_ALGOR_free);
          if ( v38 )
          {
            goto LABEL_xC832;
          }
        }
        else
        {
          OPENSSL_sk_pop_free((int)v41, (void (__fastcall *)(int))X509_ALGOR_free);
        }
      }

LABEL_xC8F0:
      v23 = 388;

LABEL_xC8F8:
      ERR_put_error(46, 102, 65, (int)"crypto/cms/cms_sd.c", v23);
      ASN1_item_free(v9, (int)CMS_SignerInfo_it);
      return 0;
    }

LABEL_xC9DC:
    ASN1_item_free(0, (int)CMS_SignerInfo_it);
    return 0;
  }

  ERR_put_error(46, 102, 136, (int)"crypto/cms/cms_sd.c", 251);
  return 0;
}
