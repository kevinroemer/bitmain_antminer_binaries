int __fastcall DSA_generate_parameters_ex(
        _DWORD *a1,
        signed int a2,
        void *a3,
        unsigned int a4,
        _DWORD *a5,
        int *a6,
        _DWORD *a7)
{
  int (__fastcall *v11)(_DWORD *, signed int, void *); // r4
  int *v13; // r0
  unsigned int v14; // r2

  v11 = *(int (__fastcall **)(_DWORD *, signed int, void *))(a1[15] + 40);
  if ( v11 )
  {
    return v11(a1, a2, a3);
  }

  if ( a2 < 2048 )
  {
    v13 = (int *)EVP_sha1();
    v14 = 160;
  }
  else
  {
    v13 = (int *)EVP_sha256();
    v14 = 256;
  }

  return dsa_builtin_paramgen(a1, a2, v14, v13, a3, a4, nullptr, a5, a6, a7);
}
