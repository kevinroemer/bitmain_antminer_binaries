bool __fastcall BN_is_one(int a1)
{
  _BOOL4 result; // r0

  result = BN_abs_is_word(a1, 1);
  if ( result )
  {
    return *(_DWORD *)(a1 + 12) == 0;
  }

  return result;
}
