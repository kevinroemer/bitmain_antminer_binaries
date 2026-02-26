int __fastcall inflateSyncPoint(int a1)
{
  _DWORD *v1; // r3

  if ( !a1 )
  {
    return -2;
  }

  v1 = *(_DWORD **)(a1 + 28);
  if ( !v1 )
  {
    return -2;
  }

  if ( *v1 == 13 )
  {
    return v1[15] == 0;
  }

  return 0;
}
