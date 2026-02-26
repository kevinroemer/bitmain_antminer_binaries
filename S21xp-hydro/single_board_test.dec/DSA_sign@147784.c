int __fastcall DSA_sign(int a1, int a2, int a3, int a4, _DWORD *a5, int a6)
{
  int result; // r0
  void *v9; // r4
  int v10; // [sp+4h] [bp-4h] BYREF

  v10 = a4;
  RAND_seed(a2, a3);
  result = DSA_do_sign(a2, a3, a6);
  v9 = (void *)result;
  if ( result )
  {
    *a5 = ASN1_item_i2d(result, &v10, &DSA_SIG_it);
    DSA_SIG_free(v9);
    return 1;
  }
  else
  {
    *a5 = 0;
  }

  return result;
}
