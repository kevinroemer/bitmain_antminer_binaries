int __fastcall CMS_add_smimecap(int a1, int a2)
{
  int v2; // r4
  int v4; // r0
  void *ptr; // [sp+Ch] [bp-8h] BYREF

  v2 = 0;
  ptr = nullptr;
  v4 = i2d_X509_ALGORS(a2, (int)&ptr);
  if ( v4 > 0 )
  {
    v2 = CMS_signed_add1_attr_by_NID(a1, 167, 16, ptr, v4);
    CRYPTO_free(ptr);
  }

  return v2;
}
