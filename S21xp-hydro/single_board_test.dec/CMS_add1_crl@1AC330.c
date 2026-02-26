int __fastcall CMS_add1_crl(int *a1, int a2)
{
  int result; // r0

  result = CMS_add0_RevocationInfoChoice(a1);
  if ( result )
  {
    *(_DWORD *)result = 0;
    *(_DWORD *)(result + 4) = a2;
    CRYPTO_add_lock((_DWORD *)(a2 + 12), 1, 6, (int)"cms_lib.c", 538);
    return 1;
  }

  return result;
}
