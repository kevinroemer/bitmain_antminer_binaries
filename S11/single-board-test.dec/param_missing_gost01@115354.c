bool __fastcall param_missing_gost01(int a1)
{
  int v1; // r0

  v1 = EVP_PKEY_get0(a1);
  return !v1 || EC_KEY_get0_group(v1) == 0;
}
