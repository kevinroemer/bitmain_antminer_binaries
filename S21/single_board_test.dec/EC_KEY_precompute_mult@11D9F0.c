int __fastcall EC_KEY_precompute_mult(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 12);
  if ( result )
  {
    return EC_GROUP_precompute_mult();
  }

  return result;
}
