int __fastcall ASN1_item_digest(unsigned __int8 *a1, _DWORD *a2, size_t *a3, int a4, _DWORD *a5)
{
  size_t *v7; // r0
  int v10; // r0
  int v11; // r4
  _BYTE *v13; // [sp+Ch] [bp-8h] BYREF

  v13 = nullptr;
  v7 = a3;
  v10 = ASN1_item_i2d(v7, &v13, a1);
  v11 = (int)v13;
  if ( !v13 )
  {
    return v11;
  }

  if ( EVP_Digest((int)v13, v10, a4, a5, a2, nullptr) )
  {
    v11 = 1;
    CRYPTO_free(v13);
    return v11;
  }

  CRYPTO_free(v13);
  return 0;
}
