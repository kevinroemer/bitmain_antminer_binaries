bool __fastcall BN_is_word(int a1, int a2)
{
  _BOOL4 result; // r0

  result = BN_abs_is_word(a1, a2);
  if ( result )
  {
    return !a2 || *(_DWORD *)(a1 + 12) == 0;
  }

  return result;
}
