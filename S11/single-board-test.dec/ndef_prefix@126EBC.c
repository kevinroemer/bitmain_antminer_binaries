int __fastcall ndef_prefix(int a1, _DWORD *a2, _DWORD *a3, signed int ***a4)
{
  signed int **v6; // r4
  int v7; // r0
  _BYTE *v8; // r0
  int v9; // r3
  int result; // r0
  void *v11; // [sp+4h] [bp-4h] BYREF

  if ( !a4 )
  {
    return 0;
  }

  v6 = *a4;
  v7 = ASN1_item_ndef_i2d(**a4, nullptr, (unsigned __int8 *)(*a4)[1]);
  v8 = CRYPTO_malloc(v7, (int)"bio_ndef.c", 164);
  v11 = v8;
  if ( !v8 )
  {
    return 0;
  }

  v6[5] = (signed int *)v8;
  *a2 = v8;
  ASN1_item_ndef_i2d(*v6, &v11, (unsigned __int8 *)v6[1]);
  v9 = *v6[4];
  if ( !v9 )
  {
    return 0;
  }

  result = 1;
  *a3 = v9 - *a2;
  return result;
}
