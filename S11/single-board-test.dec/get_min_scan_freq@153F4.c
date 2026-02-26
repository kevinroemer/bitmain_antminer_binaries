int __fastcall get_min_scan_freq(int a1)
{
  int i; // [sp+8h] [bp+8h]
  int v3; // [sp+Ch] [bp+Ch]

  v3 = 9999;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( *(_DWORD *)(a1 + 4 * (i + 86034)) < v3 )
      {
        v3 = *(_DWORD *)(a1 + 4 * (i + 86034));
      }
    }
  }

  return atoi((&freq_pll_1385)[4 * v3]);
}
