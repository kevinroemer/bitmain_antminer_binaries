bool __fastcall param_cmp_gost94(int a1, int a2)
{
  int v3; // r4
  int v4; // r0

  v3 = EVP_PKEY_get0(a1);
  v4 = EVP_PKEY_get0(a2);
  return BN_cmp(*(int **)(v3 + 16), *(int **)(v4 + 16)) == 0;
}
