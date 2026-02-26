int __fastcall _suspend_stratum(int a1)
{
  _BYTE *v1; // r3
  int result; // r0

  v1 = *(_BYTE **)(a1 + 592);
  if ( v1 )
  {
    *v1 = 0;
  }

  result = *(_DWORD *)(a1 + 588);
  *(_BYTE *)(a1 + 643) = 0;
  *(_BYTE *)(a1 + 641) = 0;
  if ( result )
  {
    result = close(result);
  }

  *(_DWORD *)(a1 + 588) = 0;
  return result;
}
