unsigned int __fastcall getPICChainIndexOffset(int a1, unsigned int *a2, int *a3)
{
  unsigned int result; // r0
  bool v4; // cc
  int v5; // r3
  unsigned int v6; // r3

  result = a1 - 1;
  v4 = result > 12;
  if ( result > 12 )
  {
    v5 = 0;
  }
  else
  {
    v5 = 4032;
  }

  if ( result > 12 )
  {
    result = v5;
  }
  else
  {
    HIWORD(v5) = 6;
  }

  if ( !v4 )
  {
    v6 = v5 + 4 * result;
    result = *(_DWORD *)(v6 + 2472);
    v5 = *(_DWORD *)(v6 + 2524);
  }

  *a2 = result;
  *a3 = v5;
  return result;
}
