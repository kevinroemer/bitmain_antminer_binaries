int __fastcall dsa_pkey_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int result; // r0
  int *v6; // r3
  char *v7; // r4
  int v8; // r0
  int v9; // r4
  char **v10; // r0
  unsigned int v11; // [sp+Ch] [bp-Ch] BYREF
  int *v12; // [sp+10h] [bp-8h] BYREF
  int v13; // [sp+14h] [bp-4h] BYREF

  switch ( a2 )
  {
    case 1:
      if ( a3 )
      {
        return 1;
      }

      PKCS7_SIGNER_INFO_get0_algs(a4, nullptr, &v12, &v13);
      v6 = v12;
      if ( !v12 )
      {
        return -1;
      }

      goto LABEL_x2B4;

    case 3:
      result = 2;
      *a4 = 672;
      return result;

    case 5:
      if ( a3 )
      {
        return 1;
      }

      CMS_SignerInfo_get0_algs(a4, 0, 0, &v12, &v13);
      v6 = v12;
      if ( !v12 )
      {
        return -1;
      }

LABEL_x2B4:
      if ( !*v6 )
      {
        return -1;
      }

      v7 = OBJ_obj2nid(*v6);
      if ( !v7 )
      {
        return -1;
      }

      v8 = EVP_PKEY_id(a1);
      if ( !OBJ_find_sigid_by_algs(&v11, (int)v7, v8) )
      {
        return -1;
      }

      v9 = v13;
      v10 = OBJ_nid2obj(v11);
      X509_ALGOR_set0(v9, (int)v10, -1, 0);
      return 1;

    case 8:
      result = 1;
      *a4 = -1;
      return result;

    default:
      return -2;
  }
}
