_DWORD *__fastcall encode_gost_algor_params(_DWORD *a1)
{
  _DWORD *v2; // r5
  int v3; // r0
  bool v4; // zf
  char ***v5; // r6
  _DWORD *v6; // r0
  unsigned int curve_name; // r0
  int v8; // r0
  int v10; // r0
  unsigned int *v11; // r4
  int v12; // r7
  void *v13; // r0
  char *v14; // r1
  int v15; // r0
  int v16; // r0
  _DWORD *v17; // r0
  _DWORD *v18; // r0
  _DWORD *v19; // r0
  void *ptr; // [sp+4h] [bp-8h] BYREF

  v2 = ASN1_STRING_new();
  v3 = GOST_KEY_PARAMS_new();
  v4 = v2 == nullptr;
  if ( v2 )
  {
    v4 = v3 == 0;
  }

  v5 = (char ***)v3;
  if ( v4 )
  {
    ERR_GOST_error(100, 65, (int)"gost_ameth.c", 45);
    v18 = v2;
    v2 = nullptr;
    ASN1_STRING_free(v18);
    goto LABEL_xEF2;
  }

  v6 = EVP_PKEY_base_id(a1);
  if ( v6 == (_DWORD *)811 )
  {
    v15 = EVP_PKEY_get0((int)a1);
    v16 = EC_KEY_get0_group(v15);
    curve_name = EC_GROUP_get_curve_name(v16);

LABEL_xECC:
    *v5 = OBJ_nid2obj(curve_name);
    v5[1] = OBJ_nid2obj(822u);
    v8 = i2d_GOST_KEY_PARAMS(v5, v2 + 2);
    *v2 = v8;
    if ( v8 <= 0 )
    {
      ERR_GOST_error(100, 65, (int)"gost_ameth.c", 75);
      v19 = v2;
      v2 = nullptr;
      ASN1_STRING_free(v19);
    }
    else
    {
      v2[1] = 16;
    }

    goto LABEL_xEF2;
  }

  if ( v6 != (_DWORD *)812 )
  {
    curve_name = 0;
    goto LABEL_xECC;
  }

  v10 = (int)a1;
  v11 = (unsigned int *)&R3410_paramset;
  v12 = EVP_PKEY_get0(v10);
  v13 = BN_new();
  ptr = v13;
  v14 = off_19E70C;
  if ( off_19E70C )
  {
    while ( 1 )
    {
      BN_dec2bn((int *)&ptr, v14);
      if ( !BN_cmp((int *)ptr, *(int **)(v12 + 16)) )
      {
        break;
      }

      v11 += 4;
      v14 = (char *)v11[3];
      __pld(v11 + 31);
      if ( !v14 )
      {
        v13 = ptr;
        goto LABEL_xF50;
      }
    }

    BN_free((void **)ptr);
    curve_name = *v11;
    if ( *v11 )
    {
      goto LABEL_xECC;
    }
  }
  else
  {
LABEL_xF50:
    BN_free((void **)v13);
  }

  ERR_GOST_error(100, 109, (int)"gost_ameth.c", 61);
  v17 = v2;
  v2 = nullptr;
  ASN1_STRING_free(v17);

LABEL_xEF2:
  GOST_KEY_PARAMS_free(v5);
  return v2;
}
