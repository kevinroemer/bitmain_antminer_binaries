bool __fastcall param_missing_gost94(int a1)
{
  int v1; // r0

  v1 = EVP_PKEY_get0(a1);
  return !v1 || *(_DWORD *)(v1 + 16) == 0;
}
