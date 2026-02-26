int __fastcall inflateUndermine(int a1)
{
  int v1; // r3

  if ( !a1 )
  {
    return -2;
  }

  v1 = *(_DWORD *)(a1 + 28);
  if ( !v1 )
  {
    return -2;
  }

  *(_DWORD *)(v1 + 7104) = 1;
  return -3;
}
