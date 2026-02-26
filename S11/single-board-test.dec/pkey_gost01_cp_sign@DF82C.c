int __fastcall pkey_gost01_cp_sign(int a1, void *a2, _DWORD *a3, int a4, int a5)
{
  int v8; // r0
  int v9; // r0
  int v10; // r0

  v8 = EVP_PKEY_CTX_get0_pkey(a1);
  if ( !a3 )
  {
    return 0;
  }

  if ( a2 )
  {
    v9 = EVP_PKEY_get0(v8);
    v10 = gost2001_do_sign(a4, a5, v9);
    if ( v10 )
    {
      return pack_sign_cp(v10, 32, a2);
    }

    return 0;
  }

  *a3 = 64;
  return 1;
}
