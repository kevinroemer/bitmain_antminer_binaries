int __fastcall eckey_priv_decode(_DWORD *a1, int a2)
{
  int v4; // r3
  int *v5; // r7
  _BYTE *v6; // r0
  _DWORD *v7; // r6
  _DWORD *v8; // r0
  int v9; // r0
  char *v10; // [sp+8h] [bp-1Ch] BYREF
  int *v11; // [sp+Ch] [bp-18h] BYREF
  int v12; // [sp+10h] [bp-14h] BYREF
  int v13; // [sp+14h] [bp-10h] BYREF
  _DWORD *v14; // [sp+18h] [bp-Ch] BYREF
  _DWORD *v15; // [sp+1Ch] [bp-8h] BYREF

  v10 = nullptr;
  v14 = nullptr;
  if ( !PKCS8_pkey_get0(nullptr, &v10, &v13, &v15, a2) )
  {
    return 0;
  }

  X509_ALGOR_get0(nullptr, &v12, &v11, v15);
  v14 = eckey_type2param(v12, v11);
  if ( !v14 )
  {
LABEL_xF7FDE:
    ERR_put_error(16, 213, 16, (int)"ec_ameth.c", 293);
    goto LABEL_xF7FF0;
  }

  if ( d2i_ECPrivateKey(&v14, &v10, v13) )
  {
    if ( EC_KEY_get0_public_key((int)v14) )
    {
LABEL_xF7FAA:
      EVP_PKEY_assign(a1, 408, (int)v14);
      return 1;
    }

    v5 = (int *)EC_KEY_get0_group((int)v14);
    v6 = EC_POINT_new(v5);
    v4 = 267;
    v7 = v6;
    if ( v6 )
    {
      v8 = (_DWORD *)EC_GROUP_get0_generator((int)v5);
      if ( EC_POINT_copy(v7, v8) )
      {
        v9 = EC_KEY_get0_private_key((int)v14);
        if ( EC_POINT_mul((int)v5, (int)v7, v9, 0, 0) )
        {
          if ( EC_KEY_set_public_key((int)v14, v7) )
          {
            EC_POINT_free(v7);
            goto LABEL_xF7FAA;
          }

          EC_POINT_free(v7);
          v4 = 283;
        }
        else
        {
          EC_POINT_free(v7);
          v4 = 278;
        }
      }
      else
      {
        EC_POINT_free(v7);
        v4 = 272;
      }
    }

    ERR_put_error(16, 213, 16, (int)"ec_ameth.c", v4);
    goto LABEL_xF7FDE;
  }

  ERR_put_error(16, 213, 142, (int)"ec_ameth.c", 251);

LABEL_xF7FF0:
  if ( v14 )
  {
    EC_KEY_free((int)v14);
  }

  return 0;
}
