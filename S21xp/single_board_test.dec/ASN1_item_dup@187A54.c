int __fastcall ASN1_item_dup(unsigned __int8 *a1, size_t *a2)
{
  int v3; // r0
  int v4; // r4
  _BYTE *v6; // [sp+8h] [bp-8h] BYREF
  void *v7; // [sp+Ch] [bp-4h] BYREF

  v6 = nullptr;
  if ( !a2 )
  {
    return 0;
  }

  v3 = ASN1_item_i2d(a2, &v6, a1);
  if ( v6 )
  {
    v7 = v6;
    v4 = ASN1_item_d2i(nullptr, &v7, v3, a1);
    CRYPTO_free(v6);
    return v4;
  }
  else
  {
    ERR_put_error(13, 191, 65, (int)"crypto/asn1/a_dup.c", 61);
    return 0;
  }
}
