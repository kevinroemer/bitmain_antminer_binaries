bool __cdecl sweep_freq_all_chip_failed(int chain, int column)
{
  int row; // [sp+Ch] [bp+Ch]

  for ( row = 0; row <= 5; ++row )
  {
    if ( !scanfreq_info.chip_sweep_failed[chain][get_physical_chip_no(row, column)] )
    {
      return 0;
    }
  }

  return 1;
}
