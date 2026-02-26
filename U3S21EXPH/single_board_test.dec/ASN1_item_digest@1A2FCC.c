int __fastcall ASN1_item_digest(unsigned __int8 *a1, _DWORD *a2, signed int *a3, int a4, _DWORD *a5)
{
  unsigned __int8 *v7; // r2
  int v10; // r1
  void *ptr; // [sp+Ch] [bp-8h] BYREF

  ptr = nullptr;
  v7 = a1;
  v10 = ASN1_item_i2d(a3, &ptr, v7);
  if ( !ptr || !EVP_Digest((int)ptr, v10, a4, a5, a2, nullptr) )
  {
    return 0;
  }

  CRYPTO_free(ptr);
  return 1;
}
