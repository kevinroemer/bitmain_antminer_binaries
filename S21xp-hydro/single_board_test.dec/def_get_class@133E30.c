int __fastcall def_get_class(int a1)
{
  int v2; // r4
  _DWORD *v4; // r0
  _DWORD *v5; // r7
  int v6; // r0
  _DWORD v7[3]; // [sp+Ch] [bp-10h] BYREF

  if ( !ex_data )
  {
    CRYPTO_lock(9, 2, (int)"ex_data.c", 278);
    if ( !ex_data )
    {
      v2 = lh_new(ex_class_item_LHASH_HASH, ex_class_item_LHASH_COMP);
      ex_data = v2;
      if ( !v2 )
      {
        CRYPTO_lock(10, 2, (int)"ex_data.c", 281);
        return v2;
      }
    }

    CRYPTO_lock(10, 2, (int)"ex_data.c", 281);
  }

  v7[0] = a1;
  CRYPTO_lock(9, 2, (int)"ex_data.c", 318);
  v2 = lh_retrieve(ex_data, v7);
  if ( v2 )
  {
    goto LABEL_xE5E;
  }

  v4 = CRYPTO_malloc(12, (int)"ex_data.c", 321);
  v5 = v4;
  if ( !v4 )
  {
LABEL_xEC2:
    CRYPTO_lock(10, 2, (int)"ex_data.c", 338);
    ERR_put_error(15, 105, 65, "ex_data.c", 340);
    return v2;
  }

  *v4 = a1;
  v4[2] = 0;
  v6 = sk_new_null(v4);
  v5[1] = v6;
  if ( !v6 )
  {
    CRYPTO_free(v5);
    goto LABEL_xEC2;
  }

  lh_insert(ex_data, v5);
  v2 = (int)v5;

LABEL_xE5E:
  CRYPTO_lock(10, 2, (int)"ex_data.c", 338);
  return v2;
}
