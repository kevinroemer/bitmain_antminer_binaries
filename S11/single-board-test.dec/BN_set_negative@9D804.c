int __fastcall BN_set_negative(int result, _BOOL4 a2)
{
  if ( a2 )
  {
    a2 = *(_DWORD *)(result + 4) != 0;
  }

  *(_DWORD *)(result + 12) = a2;
  return result;
}
