_BYTE *__fastcall ASN1_seq_pack(int a1, int a2, _DWORD *a3, int *a4)
{
  int v8; // r0
  int v9; // r11
  _BYTE *v10; // r5
  _BYTE *v12; // [sp+Ch] [bp-4h] BYREF

  v8 = i2d_ASN1_SET(a1, 0, a2, 16, 0, 0);
  v9 = v8;
  if ( v8 )
  {
    v10 = CRYPTO_malloc(v8, (int)"asn_pack.c", 98);
    if ( v10 )
    {
      v12 = v10;
      i2d_ASN1_SET(a1, &v12, a2, 16, 0, 0);
      if ( a4 )
      {
        *a4 = v9;
      }

      if ( a3 )
      {
        *a3 = v10;
      }
    }
    else
    {
      ERR_put_error(13, 126, 65, (int)"asn_pack.c", 99);
    }
  }
  else
  {
    v10 = nullptr;
    ERR_put_error(13, 126, 112, (int)"asn_pack.c", 95);
  }

  return v10;
}
