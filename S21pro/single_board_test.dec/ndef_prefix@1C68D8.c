int __fastcall ndef_prefix(int a1, _DWORD *a2, _DWORD *a3, size_t ***a4)
{
  size_t **v5; // r5
  void *v7; // r0
  _BYTE *v8; // r0
  int v9; // r3
  int result; // r0
  _BYTE *v11; // [sp+Ch] [bp-4h] BYREF

  if ( !a4 )
  {
    return 0;
  }

  v5 = *a4;
  v7 = (void *)ASN1_item_ndef_i2d(**a4, nullptr, (unsigned __int8 *)(*a4)[1]);
  if ( (int)v7 < 0 )
  {
    return 0;
  }

  v8 = CRYPTO_malloc(v7);
  v11 = v8;
  if ( !v8 )
  {
    ERR_put_error(13, 127, 65, (int)"crypto/asn1/bio_ndef.c", 119);
    return 0;
  }

  v5[5] = (size_t *)v8;
  *a2 = v8;
  ASN1_item_ndef_i2d(*v5, &v11, (unsigned __int8 *)v5[1]);
  v9 = *v5[4];
  if ( !v9 )
  {
    return 0;
  }

  result = 1;
  *a3 = v9 - *a2;
  return result;
}
