int __fastcall pkey_dsa_sign(int a1, int a2, _DWORD *a3, int a4, int a5)
{
  int v8; // r2
  int v9; // r0
  int v10; // r4
  int v11; // r0
  int result; // r0
  int v13; // [sp+Ch] [bp-4h] BYREF

  v8 = *(_DWORD *)(a1 + 8);
  v9 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 20);
  v10 = *(_DWORD *)(v8 + 20);
  if ( v9 )
  {
    v11 = EVP_MD_type(v9);
  }
  else
  {
    v11 = 64;
  }

  result = DSA_sign(v11, a4, a5, a2, &v13, v10);
  if ( result > 0 )
  {
    result = 1;
    *a3 = v13;
  }

  return result;
}
