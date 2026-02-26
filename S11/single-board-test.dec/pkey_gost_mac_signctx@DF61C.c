int __fastcall pkey_gost_mac_signctx(int a1, int a2, int *a3, void **a4)
{
  int result; // r0
  int v6; // [sp+4h] [bp-4h] BYREF

  v6 = *a3;
  if ( a2 )
  {
    result = EVP_DigestFinal_ex(a4, a2, &v6);
    *a3 = v6;
  }
  else
  {
    *a3 = 4;
    return 1;
  }

  return result;
}
