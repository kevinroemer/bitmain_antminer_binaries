int __fastcall CMS_add_smimecap(int a1, size_t *a2)
{
  int v3; // r0
  int v5; // r4
  _BYTE *v6; // [sp+Ch] [bp-8h] BYREF

  v6 = nullptr;
  v3 = i2d_X509_ALGORS(a2, &v6);
  if ( v3 <= 0 )
  {
    return 0;
  }

  v5 = CMS_signed_add1_attr_by_NID(a1, 167, 16, v6, v3);
  CRYPTO_free(v6);
  return v5;
}
