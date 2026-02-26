int __fastcall DSA_generate_parameters_ex(
        int *a1,
        signed int a2,
        const void *a3,
        unsigned int a4,
        _DWORD *a5,
        int *a6,
        _DWORD *a7)
{
  _DWORD *v12; // r11
  int v13; // r0

  if ( *(_DWORD *)(a1[11] + 40) )
  {
    return (*(int (**)(void))(a1[11] + 40))();
  }

  if ( a2 < 2048 )
  {
    v12 = EVP_sha1();
  }
  else
  {
    v12 = EVP_sha256();
  }

  v13 = EVP_MD_size((int)v12);
  return dsa_builtin_paramgen(a1, a2, 8 * v13, v12, a3, a4, nullptr, a5, a6, a7);
}
