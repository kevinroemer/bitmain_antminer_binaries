int __fastcall DSA_generate_parameters_ex(
        _DWORD *a1,
        signed int a2,
        const void *a3,
        size_t a4,
        _DWORD *a5,
        int *a6,
        _DWORD *a7)
{
  int (__fastcall *v11)(_DWORD *, signed int, const void *); // r4
  _DWORD *v13; // r0
  unsigned int v14; // r2

  v11 = *(int (__fastcall **)(_DWORD *, signed int, const void *))(a1[15] + 40);
  if ( v11 )
  {
    return v11(a1, a2, a3);
  }

  if ( a2 < 2048 )
  {
    v13 = EVP_sha1();
    v14 = 160;
  }
  else
  {
    v13 = EVP_sha256();
    v14 = 256;
  }

  return dsa_builtin_paramgen(a1, a2, v14, v13, a3, a4, nullptr, a5, a6, a7);
}
