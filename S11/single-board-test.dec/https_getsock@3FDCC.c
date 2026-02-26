int __fastcall https_getsock(_DWORD *a1, _DWORD *a2, int a3)
{
  int v3; // r3

  if ( (*(_DWORD *)(a1[134] + 64) & 1) == 0 )
  {
    return 0;
  }

  if ( !a3 )
  {
    return 0;
  }

  v3 = a1[96];
  if ( v3 == 3 )
  {
    *a2 = a1[85];
    return 65536;
  }
  else
  {
    if ( v3 != 2 )
    {
      return 0;
    }

    *a2 = a1[85];
    return 1;
  }
}
