int __fastcall gost89_set_asn1_parameters(int a1, _DWORD *a2)
{
  unsigned int *v4; // r7
  signed int **v5; // r0
  signed int **v6; // r4
  int v7; // r6
  _BYTE *v8; // r5
  signed int *v9; // r0
  int v10; // r4
  void *v12; // [sp+4h] [bp-4h] BYREF

  v4 = *(unsigned int **)(a1 + 96);
  v12 = nullptr;
  v5 = (signed int **)GOST_CIPHER_PARAMS_new();
  v6 = v5;
  if ( v5 )
  {
    if ( ASN1_OCTET_STRING_set(*v5, (char *)(a1 + 32), *(_DWORD *)(*(_DWORD *)a1 + 12)) )
    {
      ASN1_OBJECT_free((void **)v6[1]);
      v6[1] = (signed int *)OBJ_nid2obj(*v4);
      v7 = i2d_GOST_CIPHER_PARAMS((signed int *)v6, nullptr);
      v8 = CRYPTO_malloc(v7, (int)"gost_crypt.c", 448);
      v12 = v8;
      if ( v8 )
      {
        i2d_GOST_CIPHER_PARAMS((signed int *)v6, &v12);
        GOST_CIPHER_PARAMS_free(v6);
        v9 = (signed int *)ASN1_OCTET_STRING_new();
        v10 = (int)v9;
        if ( v9 && ASN1_OCTET_STRING_set(v9, v8, v7) )
        {
          CRYPTO_free(v8);
          ASN1_TYPE_set(a2, 16, v10);
          return 1;
        }
        else
        {
          CRYPTO_free(v8);
          ERR_GOST_error(109, 118, (int)"gost_crypt.c", 461);
          return 0;
        }
      }
      else
      {
        GOST_CIPHER_PARAMS_free(v6);
        ERR_GOST_error(109, 118, (int)"gost_crypt.c", 451);
        return 0;
      }
    }
    else
    {
      GOST_CIPHER_PARAMS_free(v6);
      ERR_GOST_error(109, 118, (int)"gost_crypt.c", 441);
      return 0;
    }
  }
  else
  {
    ERR_GOST_error(109, 118, (int)"gost_crypt.c", 436);
    return 0;
  }
}
