int __fastcall inflateGetHeader(int a1, int a2)
{
  int v2; // r3

  if ( !a1 )
  {
    return -2;
  }

  v2 = *(_DWORD *)(a1 + 28);
  if ( !v2 || (*(_DWORD *)(v2 + 8) & 2) == 0 )
  {
    return -2;
  }

  *(_DWORD *)(v2 + 32) = a2;
  *(_DWORD *)(a2 + 48) = 0;
  return 0;
}
