int __fastcall EVP_PBE_get(_DWORD *a1, _DWORD *a2, unsigned int a3)
{
  int v3; // r2
  int result; // r0

  if ( a3 > 28 )
  {
    return 0;
  }

  v3 = 20 * a3;
  if ( a1 )
  {
    *a1 = *(_DWORD *)((char *)&builtin_pbe + v3);
  }

  if ( !a2 )
  {
    return 1;
  }

  result = 1;
  *a2 = *(_DWORD *)((char *)&builtin_pbe + v3 + 4);
  return result;
}
