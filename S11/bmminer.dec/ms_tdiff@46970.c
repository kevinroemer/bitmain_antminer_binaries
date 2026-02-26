int __fastcall ms_tdiff(_DWORD *a1, _DWORD *a2)
{
  int v2; // r2

  v2 = *a1 - *a2;
  if ( v2 > 3600 )
  {
    return 3600000;
  }
  else
  {
    return (a1[1] - a2[1]) / 1000 + 1000 * v2;
  }
}
