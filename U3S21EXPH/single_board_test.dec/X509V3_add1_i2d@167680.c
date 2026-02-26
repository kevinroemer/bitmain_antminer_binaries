int __fastcall X509V3_add1_i2d(int **a1, unsigned int a2, int a3, int a4, char a5)
{
  int v9; // r4
  int ext_by_NID; // r10
  __int16 v11; // r2
  int v13; // r4
  void *v14; // r0
  int v15; // r1
  int *v16; // r0
  int v17; // [sp+Ch] [bp-4h]

  v9 = a5 & 0xF;
  if ( v9 == 1 )
  {
    goto LABEL_x714;
  }

  ext_by_NID = X509v3_get_ext_by_NID(*a1, a2, -1);
  if ( ext_by_NID < 0 )
  {
    if ( v9 == 5 || v9 == 3 )
    {
      v11 = 102;
      goto LABEL_x6B0;
    }

LABEL_x714:
    v15 = X509V3_EXT_i2d(a2, a4, a3);
    if ( v15 )
    {
      v16 = *a1;
      if ( !*a1 )
      {
        v17 = v15;
        v16 = sk_new_null();
        v15 = v17;
        *a1 = v16;
        if ( !v16 )
        {
          return -1;
        }
      }

      if ( !sk_push(v16, v15) )
      {
        return -1;
      }

      return 1;
    }

    goto LABEL_x744;
  }

  if ( v9 == 4 )
  {
    return 1;
  }

  if ( (a5 & 0xF) != 0 )
  {
    if ( v9 == 5 )
    {
      if ( !sk_delete(*a1, ext_by_NID) )
      {
        return -1;
      }

      return 1;
    }

    v13 = X509V3_EXT_i2d(a2, a4, a3);
    if ( v13 )
    {
      v14 = (void *)sk_value(*a1, ext_by_NID);
      X509_EXTENSION_free(v14);
      if ( !sk_set(*a1, ext_by_NID, v13) )
      {
        return -1;
      }

      return 1;
    }

LABEL_x744:
    ERR_put_error(34, 140, 144, (int)"v3_lib.c", 337);
    return 0;
  }

  v11 = 145;

LABEL_x6B0:
  if ( (a5 & 0x10) == 0 )
  {
    ERR_put_error(34, 140, v11, (int)"v3_lib.c", 359);
  }

  return 0;
}
