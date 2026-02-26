int __fastcall get_scan_level_index_from_freq(int a1, int a2, int a3)
{
  int i; // [sp+14h] [bp+14h]

  for ( i = 0; i <= 19; ++i )
  {
    if ( *(_DWORD *)(a1 + 4 * (20 * a3 + i + 86050)) == a2 )
    {
      return i;
    }

    if ( !*(_DWORD *)(a1 + 4 * (20 * a3 + i + 86050)) )
    {
      *(_DWORD *)(a1 + 4 * (20 * a3 + i + 86050)) = a2;
      return i;
    }
  }

  *(_DWORD *)(80 * a3 + a1 + 344200) = a2;
  return 0;
}
