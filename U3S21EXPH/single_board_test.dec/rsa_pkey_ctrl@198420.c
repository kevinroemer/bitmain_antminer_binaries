int __fastcall rsa_pkey_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int sigid_algs; // r4
  int *v6; // r5
  char **v7; // r0
  int v8; // r4
  char *v9; // r0
  char *v10; // r0
  _DWORD *v11; // r3
  int *v12; // r3
  int v13; // r2
  int v14; // r0
  int v15; // r5
  int *v16; // r6
  _DWORD *v17; // r3
  int *v18; // r3
  int v19; // r2
  int v20; // r0
  int *v21; // r7
  char *v22; // r0
  char *v23; // r0
  char *v24; // r0
  char *v25; // r0
  int *v26; // r8
  int v27; // r5
  int v28; // r5
  _DWORD *v29; // r3
  int *v30; // r3
  int v31; // r8
  int v32; // r11
  int *v37; // [sp+14h] [bp-20h] BYREF
  int v38; // [sp+20h] [bp-14h] BYREF
  void *ptr; // [sp+24h] [bp-10h] BYREF
  int *v40; // [sp+28h] [bp-Ch] BYREF
  int *v41; // [sp+2Ch] [bp-8h] BYREF

  v37 = nullptr;
  switch ( a2 )
  {
    case 1:
      if ( a3 )
      {
        return 1;
      }

      PKCS7_SIGNER_INFO_get0_algs(a4, nullptr, nullptr, &v37);
      goto LABEL_x8468;

    case 2:
      if ( a3 )
      {
        return 1;
      }

      PKCS7_RECIP_INFO_get0_alg((int)a4, &v37);

LABEL_x8468:
      v6 = v37;
      if ( !v37 )
      {
        return 1;
      }

      sigid_algs = 1;
      goto LABEL_x8472;

    case 3:
      sigid_algs = 1;
      *a4 = 672;
      return sigid_algs;

    case 5:
      if ( !a3 )
      {
        v38 = 1;
        v27 = CMS_SignerInfo_get0_pkey_ctx(a4);
        CMS_SignerInfo_get0_algs(a4, 0, 0, 0, &v41);
        if ( !v27 || EVP_PKEY_CTX_ctrl(v27, 6, -1) > 0 )
        {
          sigid_algs = v38;
          v6 = v41;
          goto LABEL_x8472;
        }

        return 0;
      }

      if ( a3 == 1 )
      {
        v8 = CMS_SignerInfo_get0_pkey_ctx(a4);
        CMS_SignerInfo_get0_algs(a4, 0, 0, 0, &v41);
        v9 = OBJ_obj2nid(*v41);
        if ( v9 != (char *)6 )
        {
          if ( v9 == (char *)912 )
          {
            return rsa_pss_to_ctx(0, v8, v41, nullptr);
          }

          sigid_algs = OBJ_find_sigid_algs((int)v9, nullptr, &v38);
          if ( !sigid_algs )
          {
            return sigid_algs;
          }

          if ( v38 != 6 )
          {
            return 0;
          }
        }
      }

      return 1;

    case 7:
      if ( a3 )
      {
        if ( a3 != 1 )
        {
          return 1;
        }

        sigid_algs = CMS_RecipientInfo_get0_pkey_ctx(a4);
        if ( !sigid_algs )
        {
          return sigid_algs;
        }

        if ( !CMS_RecipientInfo_ktri_get0_algs(a4, nullptr, nullptr, &ptr) )
        {
          return -1;
        }

        v10 = OBJ_obj2nid(*(_DWORD *)ptr);
        if ( v10 == (char *)6 )
        {
          return 1;
        }

        if ( v10 != (char *)919 )
        {
          ERR_put_error(4, 158, 164, (int)"rsa_ameth.c", 808);
          return -1;
        }

        v11 = *((_DWORD **)ptr + 1);
        if ( !v11 )
        {
          goto LABEL_x87C0;
        }

        if ( *v11 != 16 )
        {
          goto LABEL_x87C0;
        }

        v12 = (int *)v11[1];
        v13 = *v12;
        v40 = (int *)v12[2];
        v14 = d2i_RSA_OAEP_PARAMS(0, (int)&v40, v13);
        v15 = v14;
        if ( !v14 )
        {
LABEL_x87C0:
          ERR_put_error(4, 158, 162, (int)"rsa_ameth.c", 815);
          sigid_algs = -1;
          RSA_OAEP_PARAMS_free(0);
          return sigid_algs;
        }

        v16 = *(int **)(v14 + 4);
        if ( v16 )
        {
          if ( OBJ_obj2nid(*v16) == (char *)911 )
          {
            v17 = (_DWORD *)v16[1];
            if ( *v17 == 16 )
            {
              v18 = (int *)v17[1];
              v19 = *v18;
              v41 = (int *)v18[2];
              v20 = d2i_X509_ALGOR(0, (int)&v41, v19);
              v16 = *(int **)(v15 + 4);
              v21 = (int *)v20;
              goto LABEL_x8586;
            }
          }

          v16 = *(int **)(v15 + 4);
        }

        v21 = nullptr;

LABEL_x8586:
        if ( v16 )
        {
          if ( OBJ_obj2nid(*v16) != (char *)911 )
          {
            ERR_put_error(4, 159, 153, (int)"rsa_ameth.c", 511);
            goto LABEL_x889A;
          }

          if ( !v21 )
          {
            ERR_put_error(4, 159, 154, (int)"rsa_ameth.c", 515);
            goto LABEL_x889A;
          }

          v22 = OBJ_obj2nid(*v21);
          v23 = OBJ_nid2sn((unsigned int)v22);
          if ( !EVP_get_digestbyname((int)v23) )
          {
            ERR_put_error(4, 159, 151, (int)"rsa_ameth.c", 520);
            goto LABEL_x889A;
          }
        }

        else if ( !EVP_sha1() )
        {
          goto LABEL_x889A;
        }

        if ( *(_DWORD *)v15 )
        {
          v24 = OBJ_obj2nid(**(_DWORD **)v15);
          v25 = OBJ_nid2sn((unsigned int)v24);
          if ( !EVP_get_digestbyname((int)v25) )
          {
            ERR_put_error(4, 157, 163, (int)"rsa_ameth.c", 499);
            sigid_algs = -1;

LABEL_x860A:
            RSA_OAEP_PARAMS_free(v15);
            if ( v21 )
            {
              X509_ALGOR_free((int)v21);
            }

            return sigid_algs;
          }
        }

        else if ( !EVP_sha1() )
        {
          goto LABEL_x889A;
        }

        v26 = *(int **)(v15 + 8);
        if ( !v26 )
        {
          goto LABEL_x8812;
        }

        if ( OBJ_obj2nid(*v26) != (char *)935 )
        {
          sigid_algs = -1;
          ERR_put_error(4, 158, 165, (int)"rsa_ameth.c", 829);
          goto LABEL_x860A;
        }

        v29 = (_DWORD *)v26[1];
        if ( *v29 == 4 )
        {
          v30 = (int *)v29[1];
          v31 = *v30;
          v32 = v30[2];
          v30[2] = 0;

LABEL_x8812:
          if ( EVP_PKEY_CTX_ctrl(sigid_algs, 6, -1) > 0
            && EVP_PKEY_CTX_ctrl(sigid_algs, 6, 768) > 0
            && EVP_PKEY_CTX_ctrl(sigid_algs, 6, 1016) > 0
            && EVP_PKEY_CTX_ctrl(sigid_algs, 6, 768) > 0 )
          {
            sigid_algs = 1;
            goto LABEL_x860A;
          }

          goto LABEL_x889A;
        }

        ERR_put_error(4, 158, 161, (int)"rsa_ameth.c", 833);

LABEL_x889A:
        sigid_algs = -1;
        goto LABEL_x860A;
      }

      ptr = nullptr;
      v28 = CMS_RecipientInfo_get0_pkey_ctx(a4);
      v38 = 1;
      CMS_RecipientInfo_ktri_get0_algs(a4, nullptr, nullptr, &v40);
      if ( v28 && EVP_PKEY_CTX_ctrl(v28, 6, -1) <= 0 )
      {
        return 0;
      }

      sigid_algs = v38;
      v6 = v40;

LABEL_x8472:
      v7 = OBJ_nid2obj(6u);
      X509_ALGOR_set0((int)v6, (int)v7, 5, 0);
      return sigid_algs;

    case 8:
      sigid_algs = 1;
      *a4 = 0;
      return sigid_algs;

    default:
      return -2;
  }
}
