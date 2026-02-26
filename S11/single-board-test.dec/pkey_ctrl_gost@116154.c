int __fastcall pkey_ctrl_gost(unsigned int *a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int result; // r0
  _DWORD *v8; // r4
  int v9; // r6
  char **v10; // r0
  unsigned int v11; // r0
  int v12; // r4
  char **v13; // r0
  _DWORD *v14; // r4
  int v15; // r5
  char **v16; // r0
  int v17; // [sp+8h] [bp-Ch] BYREF
  _DWORD v18[2]; // [sp+Ch] [bp-8h] BYREF

  switch ( a2 )
  {
    case 1:
      if ( a3 )
      {
        return 1;
      }

      v17 = 0;
      v18[0] = 0;
      v8 = EVP_PKEY_base_id(a1);
      PKCS7_SIGNER_INFO_get0_algs(a4, a3, &v17, v18);
      goto LABEL_x19A;

    case 2:
      if ( a3 )
      {
        return 1;
      }

      v14 = encode_gost_algor_params(a1);
      if ( !v14 )
      {
        return -1;
      }

      PKCS7_RECIP_INFO_get0_alg((int)a4, v18);
      goto LABEL_x1E2;

    case 3:
      result = 2;
      *a4 = 809;
      return result;

    case 5:
      if ( a3 )
      {
        return 1;
      }

      v17 = 0;
      v18[0] = 0;
      v8 = EVP_PKEY_base_id(a1);
      CMS_SignerInfo_get0_algs(a4, a3, a3, &v17, v18);

LABEL_x19A:
      v9 = v17;
      v10 = OBJ_nid2obj(809u);
      X509_ALGOR_set0(v9, (int)v10, 5, (int)a3);
      if ( !v8 )
      {
        return -1;
      }

      v11 = (unsigned int)v8;
      v12 = v18[0];
      v13 = OBJ_nid2obj(v11);
      X509_ALGOR_set0(v12, (int)v13, 5, (int)a3);
      return 1;

    case 7:
      if ( a3 )
      {
        return 1;
      }

      v18[0] = 0;
      v14 = encode_gost_algor_params(a1);
      if ( !v14 )
      {
        return -1;
      }

      CMS_RecipientInfo_ktri_get0_algs(a4, a3, a3, v18);

LABEL_x1E2:
      v15 = v18[0];
      v16 = OBJ_nid2obj(*a1);
      X509_ALGOR_set0(v15, (int)v16, 16, (int)v14);
      return 1;

    default:
      return -2;
  }
}
