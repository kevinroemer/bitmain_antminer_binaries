int __fastcall rsa_pss_to_ctx(int a1, int a2, int *a3, _DWORD *a4)
{
  int v5; // r0
  _DWORD *v8; // r2
  int *v9; // r3
  int v10; // r2
  int v11; // r0
  int v12; // r4
  int *v13; // r6
  _DWORD *v14; // r3
  int *v15; // r3
  int v16; // r2
  int v17; // r0
  int *v18; // r3
  char *v19; // r0
  char *v20; // r0
  char *v21; // r0
  char *v22; // r0
  int *digestbyname; // r9
  int v24; // r0
  int v25; // r0
  int v26; // r5
  int v28; // r5
  int v29; // [sp+Ch] [bp-Ch] BYREF
  int v30; // [sp+10h] [bp-8h] BYREF
  int v31; // [sp+14h] [bp-4h] BYREF

  v5 = *a3;
  v29 = a2;
  if ( OBJ_obj2nid(v5) != (char *)912 )
  {
    ERR_put_error(4, 162, 155, (int)"rsa_ameth.c", 595);
    return -1;
  }

  v8 = (_DWORD *)a3[1];
  if ( !v8 )
  {
    goto LABEL_xD028;
  }

  if ( *v8 != 16 )
  {
    goto LABEL_xD028;
  }

  v9 = (int *)v8[1];
  v10 = *v9;
  v30 = v9[2];
  v11 = d2i_RSA_PSS_PARAMS(0, (int)&v30, v10);
  v12 = v11;
  if ( !v11 )
  {
LABEL_xD028:
    ERR_put_error(4, 162, 149, (int)"rsa_ameth.c", 602);
    v26 = -1;
    RSA_PSS_PARAMS_free(0);
    return v26;
  }

  v13 = *(int **)(v11 + 4);
  if ( !v13 )
  {
    goto LABEL_xD06A;
  }

  if ( OBJ_obj2nid(*v13) == (char *)911 && (v14 = (_DWORD *)v13[1], *v14 == 16) )
  {
    v15 = (int *)v14[1];
    v16 = *v15;
    v31 = v15[2];
    v17 = d2i_X509_ALGOR(0, (int)&v31, v16);
    v18 = *(int **)(v12 + 4);
    v13 = (int *)v17;
  }
  else
  {
    v18 = *(int **)(v12 + 4);
    v13 = nullptr;
  }

  if ( v18 )
  {
    if ( OBJ_obj2nid(*v18) != (char *)911 )
    {
      ERR_put_error(4, 159, 153, (int)"rsa_ameth.c", 511);
      goto LABEL_xCFA6;
    }

    if ( !v13 )
    {
      ERR_put_error(4, 159, 154, (int)"rsa_ameth.c", 515);
      goto LABEL_xCFA6;
    }

    v19 = OBJ_obj2nid(*v13);
    v20 = OBJ_nid2sn((unsigned int)v19);
    if ( !EVP_get_digestbyname((int)v20) )
    {
      ERR_put_error(4, 159, 151, (int)"rsa_ameth.c", 520);
      goto LABEL_xCFA6;
    }
  }
  else
  {
LABEL_xD06A:
    if ( !EVP_sha1() )
    {
      goto LABEL_xCFA6;
    }
  }

  if ( *(_DWORD *)v12 )
  {
    v21 = OBJ_obj2nid(**(_DWORD **)v12);
    v22 = OBJ_nid2sn((unsigned int)v21);
    digestbyname = (int *)EVP_get_digestbyname((int)v22);
    if ( !digestbyname )
    {
      ERR_put_error(4, 157, 163, (int)"rsa_ameth.c", 499);
      v26 = -1;
      goto LABEL_xCFAA;
    }
  }
  else
  {
    digestbyname = (int *)EVP_sha1();
    if ( !digestbyname )
    {
      goto LABEL_xCFA6;
    }
  }

  v24 = *(_DWORD *)(v12 + 8);
  if ( v24 && ASN1_INTEGER_get(v24) < 0 )
  {
    ERR_put_error(4, 162, 150, (int)"rsa_ameth.c", 620);
    v26 = -1;
  }
  else
  {
    v25 = *(_DWORD *)(v12 + 12);
    if ( v25 && ASN1_INTEGER_get(v25) != 1 )
    {
      ERR_put_error(4, 162, 139, (int)"rsa_ameth.c", 631);

LABEL_xCFA6:
      v26 = -1;
      goto LABEL_xCFAA;
    }

    if ( a4 )
    {
      if ( !EVP_DigestVerifyInit(a1, &v29, digestbyname, nullptr, a4) )
      {
        goto LABEL_xCFA6;
      }
    }
    else
    {
      if ( EVP_PKEY_CTX_ctrl(v29, -1, 248) <= 0 )
      {
        goto LABEL_xCFA6;
      }

      v28 = EVP_MD_type((int)digestbyname);
      if ( v28 != EVP_MD_type(v31) )
      {
        ERR_put_error(4, 162, 166, (int)"rsa_ameth.c", 645);
        goto LABEL_xCFA6;
      }
    }

    if ( EVP_PKEY_CTX_ctrl(v29, 6, -1) <= 0
      || EVP_PKEY_CTX_ctrl(v29, 6, 24) <= 0
      || EVP_PKEY_CTX_ctrl(v29, 6, 1016) <= 0 )
    {
      goto LABEL_xCFA6;
    }

    v26 = 1;
  }

LABEL_xCFAA:
  RSA_PSS_PARAMS_free(v12);
  if ( v13 )
  {
    X509_ALGOR_free((int)v13);
  }

  return v26;
}
