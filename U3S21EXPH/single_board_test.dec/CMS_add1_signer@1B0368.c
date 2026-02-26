int __fastcall CMS_add1_signer(int *a1, int *a2, _DWORD *a3, _DWORD *digestbyname, int a5)
{
  int v9; // r4
  int *v10; // r5
  int v11; // r2
  int v12; // r11
  int v13; // r0
  int v14; // r3
  signed int i; // r11
  _DWORD *v16; // r0
  char *v17; // r10
  int *v18; // r0
  int *v19; // r0
  void *v20; // r0
  int v22; // r0
  int v23; // r3
  int (*v24)(void); // r12
  int v25; // r0
  _DWORD *v26; // r0
  char ***v27; // r5
  void **v28; // r0
  char **v29; // r0
  int v30; // r0
  int v31; // r11
  _DWORD *v32; // r3
  int v33; // r11
  _DWORD *v34; // r10
  bool v35; // cc
  unsigned int v36; // r1
  int v37; // r0
  int v38; // r5
  char **v39; // r0
  int v40; // r0
  char *v41; // r0
  int v42; // r0
  int v43; // r11
  _DWORD *v44; // r0
  int v45; // [sp+Ch] [bp-28h]
  int *v46; // [sp+1Ch] [bp-18h]
  unsigned int v47; // [sp+24h] [bp-10h] BYREF
  void *v48; // [sp+28h] [bp-Ch] BYREF
  void *ptr; // [sp+2Ch] [bp-8h] BYREF

  v9 = X509_check_private_key((int)a2, a3);
  if ( !v9 )
  {
    ERR_put_error(46, 102, 136, (int)"cms_sd.c", 276);
    return v9;
  }

  if ( a1[1] )
  {
    if ( OBJ_obj2nid(*a1) != (char *)22 )
    {
      ERR_put_error(46, 133, 108, (int)"cms_sd.c", 72);
      return 0;
    }

    v10 = (int *)a1[1];
  }
  else
  {
    v26 = (_DWORD *)ASN1_item_new((int)&CMS_SignedData_it);
    a1[1] = (int)v26;
    if ( !v26 )
    {
      ERR_put_error(46, 149, 65, (int)"cms_sd.c", 83);
      return 0;
    }

    v27 = (char ***)v26[2];
    *v26 = 1;
    *v27 = OBJ_nid2obj(21u);
    v28 = (void **)*a1;
    *(_DWORD *)(*(_DWORD *)(a1[1] + 8) + 8) = 1;
    ASN1_OBJECT_free(v28);
    v29 = OBJ_nid2obj(22u);
    v10 = (int *)a1[1];
    *a1 = (int)v29;
  }

  if ( !v10 )
  {
    return 0;
  }

  v9 = ASN1_item_new((int)&CMS_SignerInfo_it);
  if ( !v9 )
  {
    ERR_put_error(46, 102, 65, (int)"cms_sd.c", 405);
    return v9;
  }

  X509_check_purpose((int)a2, -1, -1);
  CRYPTO_add_lock(a3 + 2, 1, 10, (int)"cms_sd.c", 287);
  CRYPTO_add_lock(a2 + 4, 1, 3, (int)"cms_sd.c", 288);
  *(_DWORD *)(v9 + 32) = a3;
  *(_DWORD *)(v9 + 28) = a2;
  EVP_MD_CTX_init((void *)(v9 + 36));
  *(_DWORD *)(v9 + 60) = 0;
  if ( (a5 & 0x10000) != 0 )
  {
    v11 = *v10;
    v12 = *(_DWORD *)(v9 + 4);
    *(_DWORD *)v9 = 3;
    if ( v11 <= 2 )
    {
      *v10 = 3;
    }

    v13 = cms_set1_keyid((void **)(v12 + 4), (int)a2);
    v14 = 1;
    if ( !v13 )
    {
      goto LABEL_x512;
    }
  }
  else
  {
    v12 = *(_DWORD *)(v9 + 4);
    *(_DWORD *)v9 = 1;
    v22 = cms_set1_ias((void **)(v12 + 4), (int)a2);
    v14 = 0;
    if ( !v22 )
    {
      goto LABEL_x512;
    }
  }

  *(_DWORD *)v12 = v14;
  if ( !digestbyname )
  {
    if ( EVP_PKEY_get_default_digest_nid((int)a3, (int)&v47) <= 0 )
    {
      goto LABEL_x512;
    }

    v41 = OBJ_nid2sn(v47);
    digestbyname = (_DWORD *)EVP_get_digestbyname((int)v41);
    if ( !digestbyname )
    {
      ERR_put_error(46, 102, 128, (int)"cms_sd.c", 314);
      goto LABEL_x512;
    }
  }

  cms_DigestAlgorithm_set(*(_DWORD *)(v9 + 8), (int)digestbyname);
  for ( i = 0; i < sk_num(v10[1]); ++i )
  {
    v16 = (_DWORD *)sk_value((_DWORD *)v10[1], i);
    X509_ALGOR_get0(&ptr, nullptr, nullptr, v16);
    v17 = OBJ_obj2nid((int)ptr);
    if ( v17 == (char *)EVP_MD_type((int)digestbyname) )
    {
      break;
    }
  }

  if ( i == sk_num(v10[1]) )
  {
    v30 = X509_ALGOR_new();
    v31 = v30;
    if ( !v30 )
    {
      goto LABEL_x500;
    }

    cms_DigestAlgorithm_set(v30, (int)digestbyname);
    if ( !sk_push((int *)v10[1], v31) )
    {
      X509_ALGOR_free(v31);
      goto LABEL_x500;
    }
  }

  if ( (a5 & 0x40000) == 0 )
  {
    v23 = *(_DWORD *)(*(_DWORD *)(v9 + 32) + 12);
    if ( v23 )
    {
      v24 = *(int (**)(void))(v23 + 88);
      if ( v24 )
      {
        v25 = v24();
        if ( v25 == -2 )
        {
          ERR_put_error(46, 170, 125, (int)"cms_sd.c", 256);
          goto LABEL_x512;
        }

        if ( v25 <= 0 )
        {
          ERR_put_error(46, 170, 111, (int)"cms_sd.c", 260);
          goto LABEL_x512;
        }
      }
    }
  }

  if ( (a5 & 0x100) == 0 )
  {
    if ( !*(_DWORD *)(v9 + 12) )
    {
      v44 = sk_new_null();
      *(_DWORD *)(v9 + 12) = v44;
      if ( !v44 )
      {
        goto LABEL_x500;
      }
    }

    if ( (a5 & 0x200) != 0 )
    {
      goto LABEL_x4A6;
    }

    v48 = nullptr;
    if ( CMS_add_standard_smimecap((int **)&v48) && (ptr = nullptr, v42 = i2d_X509_ALGORS((int)v48, (int)&ptr), v42 > 0) )
    {
      v43 = CMS_signed_add1_attr_by_NID(v9, 167, 16, ptr, v42);
      CRYPTO_free(ptr);
      sk_pop_free((int *)v48, (void (__fastcall *)(int))X509_ALGOR_free);
      if ( v43 )
      {
LABEL_x4A6:
        if ( (a5 & 0x8000) != 0 )
        {
          if ( OBJ_obj2nid(*a1) == (char *)22 )
          {
            v32 = (_DWORD *)a1[1];
            if ( v32 )
            {
              v32 = (_DWORD *)v32[5];
            }
          }
          else
          {
            ERR_put_error(46, 133, 108, (int)"cms_sd.c", 72);
            v32 = nullptr;
          }

          v33 = 0;
          v34 = v32;
          v46 = v10;
          do
          {
            v35 = v33 < sk_num((int)v34);
            v36 = v33++;
            if ( !v35 )
            {
              ERR_put_error(46, 108, 131, (int)"cms_sd.c", 193);
              goto LABEL_x512;
            }

            v37 = sk_value(v34, v36);
            v38 = v37;
          }
          while ( v9 == v37
               || CMS_signed_get_attr_count(v37) < 0
               || OBJ_cmp(**(_DWORD **)(v9 + 8), **(_DWORD **)(v38 + 8)) );

          v45 = v38;
          v10 = v46;
          v39 = OBJ_nid2obj(51u);
          v40 = CMS_signed_get0_data_by_OBJ(v45, v39, -3, 4);
          if ( !v40 )
          {
            ERR_put_error(46, 108, 114, (int)"cms_sd.c", 182);
            goto LABEL_x512;
          }

          if ( !CMS_signed_add1_attr_by_NID(v9, 51, 4, v40, -1) || (a5 & 0x44000) == 0 && !CMS_SignerInfo_sign(v9) )
          {
            goto LABEL_x512;
          }
        }

        goto LABEL_x4AE;
      }
    }
    else
    {
      sk_pop_free((int *)v48, (void (__fastcall *)(int))X509_ALGOR_free);
    }

LABEL_x500:
    ERR_put_error(46, 102, 65, (int)"cms_sd.c", 405);

LABEL_x512:
    v20 = (void *)v9;
    v9 = 0;
    ASN1_item_free(v20, (int)&CMS_SignerInfo_it);
    return v9;
  }

LABEL_x4AE:
  if ( (a5 & 2) == 0 && !CMS_add1_cert(a1, a2) )
  {
    goto LABEL_x500;
  }

  if ( (a5 & 0x40000) != 0 )
  {
    if ( (a5 & 0x100) != 0 )
    {
      v18 = EVP_PKEY_CTX_new(*(_DWORD **)(v9 + 32), nullptr);
      *(_DWORD *)(v9 + 60) = v18;
      if ( !v18 || EVP_PKEY_sign_init(v18) <= 0 || EVP_PKEY_CTX_ctrl(*(_DWORD *)(v9 + 60), -1, 248) <= 0 )
      {
        goto LABEL_x512;
      }
    }

    else if ( EVP_DigestSignInit(v9 + 36, (_DWORD *)(v9 + 60), digestbyname, nullptr, a3) <= 0 )
    {
      goto LABEL_x512;
    }
  }

  v19 = (int *)v10[5];
  if ( !v19 )
  {
    v19 = sk_new_null();
    v10[5] = (int)v19;
    if ( !v19 )
    {
      goto LABEL_x500;
    }
  }

  if ( !sk_push(v19, v9) )
  {
    goto LABEL_x500;
  }

  return v9;
}
