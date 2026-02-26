int __fastcall CMS_add1_cert(int *a1, int *a2)
{
  int v3; // r4

  v3 = CMS_add0_cert(a1, a2);
  if ( v3 > 0 )
  {
    CRYPTO_add_lock(a2 + 4, 1, 3, (int)"cms_lib.c", 478);
  }

  return v3;
}
