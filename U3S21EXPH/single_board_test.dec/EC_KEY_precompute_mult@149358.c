int __fastcall EC_KEY_precompute_mult(int a1, int a2, int a3, int a4)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 4);
  if ( result )
  {
    return EC_GROUP_precompute_mult(result, a2, a3, a4);
  }

  return result;
}
