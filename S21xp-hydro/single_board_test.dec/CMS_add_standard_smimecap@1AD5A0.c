bool __fastcall CMS_add_standard_smimecap(int **a1)
{
  char *v2; // r0
  int v3; // r4
  char **v4; // r0
  int *v5; // r0
  char *v7; // r0
  char **v8; // r0
  int *v9; // r0
  char *v10; // r0
  char **v11; // r0
  int *v12; // r0
  char *v13; // r0
  char **v14; // r0
  int *v15; // r0
  char *v16; // r0
  char **v17; // r0
  int *v18; // r0
  char *v19; // r0
  char **v20; // r0
  int *v21; // r0
  char *v22; // r0
  char *v23; // r0
  char *v24; // r0
  char **v25; // r0
  int *v26; // r0
  char *v27; // r0

  v2 = OBJ_nid2sn(427u);
  if ( EVP_get_cipherbyname((int)v2) )
  {
    v3 = X509_ALGOR_new();
    if ( !v3 )
    {
      return 0;
    }

    v4 = OBJ_nid2obj(427u);
    X509_ALGOR_set0(v3, (int)v4, -1, 0);
    v5 = *a1;
    if ( !*a1 )
    {
      v5 = sk_new_null();
      *a1 = v5;
      if ( !v5 )
      {
        goto LABEL_xD5E0;
      }
    }

    if ( !sk_push(v5, v3) )
    {
      goto LABEL_xD5E0;
    }
  }

  v7 = OBJ_nid2sn(809u);
  if ( EVP_get_digestbyname((int)v7) )
  {
    v3 = X509_ALGOR_new();
    if ( !v3 )
    {
      return 0;
    }

    v8 = OBJ_nid2obj(809u);
    X509_ALGOR_set0(v3, (int)v8, -1, 0);
    v9 = *a1;
    if ( !*a1 )
    {
      v9 = sk_new_null();
      *a1 = v9;
      if ( !v9 )
      {
        goto LABEL_xD5E0;
      }
    }

    if ( !sk_push(v9, v3) )
    {
      goto LABEL_xD5E0;
    }
  }

  v10 = OBJ_nid2sn(813u);
  if ( EVP_get_cipherbyname((int)v10) )
  {
    v3 = X509_ALGOR_new();
    if ( !v3 )
    {
      return 0;
    }

    v11 = OBJ_nid2obj(813u);
    X509_ALGOR_set0(v3, (int)v11, -1, 0);
    v12 = *a1;
    if ( !*a1 )
    {
      v12 = sk_new_null();
      *a1 = v12;
      if ( !v12 )
      {
        goto LABEL_xD5E0;
      }
    }

    if ( !sk_push(v12, v3) )
    {
      goto LABEL_xD5E0;
    }
  }

  v13 = OBJ_nid2sn(423u);
  if ( EVP_get_cipherbyname((int)v13) )
  {
    v3 = X509_ALGOR_new();
    if ( !v3 )
    {
      return 0;
    }

    v14 = OBJ_nid2obj(423u);
    X509_ALGOR_set0(v3, (int)v14, -1, 0);
    v15 = *a1;
    if ( !*a1 )
    {
      v15 = sk_new_null();
      *a1 = v15;
      if ( !v15 )
      {
        goto LABEL_xD5E0;
      }
    }

    if ( !sk_push(v15, v3) )
    {
      goto LABEL_xD5E0;
    }
  }

  v16 = OBJ_nid2sn(419u);
  if ( EVP_get_cipherbyname((int)v16) )
  {
    v3 = X509_ALGOR_new();
    if ( !v3 )
    {
      return 0;
    }

    v17 = OBJ_nid2obj(419u);
    X509_ALGOR_set0(v3, (int)v17, -1, 0);
    v18 = *a1;
    if ( !*a1 )
    {
      v18 = sk_new_null();
      *a1 = v18;
      if ( !v18 )
      {
        goto LABEL_xD5E0;
      }
    }

    if ( !sk_push(v18, v3) )
    {
      goto LABEL_xD5E0;
    }
  }

  v19 = OBJ_nid2sn(44u);
  if ( EVP_get_cipherbyname((int)v19) )
  {
    v3 = X509_ALGOR_new();
    if ( !v3 )
    {
      return 0;
    }

    v20 = OBJ_nid2obj(44u);
    X509_ALGOR_set0(v3, (int)v20, -1, 0);
    v21 = *a1;
    if ( !*a1 )
    {
      v21 = sk_new_null();
      *a1 = v21;
      if ( !v21 )
      {
        goto LABEL_xD5E0;
      }
    }

    if ( !sk_push(v21, v3) )
    {
      goto LABEL_xD5E0;
    }
  }

  v22 = OBJ_nid2sn(37u);
  if ( EVP_get_cipherbyname((int)v22) && !CMS_add_simple_smimecap(a1, 37u, 128) )
  {
    return 0;
  }

  v23 = OBJ_nid2sn(37u);
  if ( EVP_get_cipherbyname((int)v23) )
  {
    if ( !CMS_add_simple_smimecap(a1, 37u, 64) )
    {
      return 0;
    }
  }

  v24 = OBJ_nid2sn(31u);
  if ( EVP_get_cipherbyname((int)v24) )
  {
    v3 = X509_ALGOR_new();
    if ( !v3 )
    {
      return 0;
    }

    v25 = OBJ_nid2obj(31u);
    X509_ALGOR_set0(v3, (int)v25, -1, 0);
    v26 = *a1;
    if ( !*a1 )
    {
      v26 = sk_new_null();
      *a1 = v26;
      if ( !v26 )
      {
        goto LABEL_xD5E0;
      }
    }

    if ( !sk_push(v26, v3) )
    {
LABEL_xD5E0:
      X509_ALGOR_free(v3);
      return 0;
    }
  }

  v27 = OBJ_nid2sn(37u);
  return !EVP_get_cipherbyname((int)v27) || CMS_add_simple_smimecap(a1, 37u, 40) != 0;
}
