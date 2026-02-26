int __fastcall ASN1_item_ndef_i2d(signed int *a1, void **a2, unsigned __int8 *a3)
{
  int v5; // r6
  int v7; // r0
  _BYTE *v8; // r7
  signed int *v9; // [sp+0h] [bp-Ch] BYREF
  void *v10; // [sp+4h] [bp-8h] BYREF

  v9 = a1;
  if ( !a2 || *a2 )
  {
    return ASN1_item_ex_i2d_constprop_1(&v9, a2, a3, 2048);
  }

  v7 = ASN1_item_ex_i2d_constprop_0(&v9, a3, 2048);
  v5 = v7;
  if ( v7 > 0 )
  {
    v8 = CRYPTO_malloc(v7, (int)"tasn_enc.c", 109);
    if ( v8 )
    {
      v10 = v8;
      ASN1_item_ex_i2d_constprop_1(&v9, &v10, a3, 2048);
      *a2 = v8;
    }
    else
    {
      return -1;
    }
  }

  return v5;
}
