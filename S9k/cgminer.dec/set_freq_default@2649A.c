void __cdecl set_freq_default(int default_freq)
{
  int v1; // r3
  int column; // [sp+8h] [bp+8h]
  int chain; // [sp+Ch] [bp+Ch]

  memset(scan_result, 0, sizeof(scan_result));
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      BYTE1(v1) = BYTE1(default_freq);
      if ( default_freq < 0 )
      {
        LOWORD(v1) = default_freq + 255;
      }

      scan_result[chain].start_freq_high = BYTE1(v1);
      LOBYTE(v1) = default_freq;
      if ( default_freq <= 0 )
      {
        v1 = -(unsigned __int8)-(char)default_freq;
      }

      scan_result[chain].start_freq_low = v1;
      scan_result[chain].freq_step = 5;
      for ( column = 0; column <= 9; ++column )
      {
        scan_result[chain].column_freq_level[column] = 0;
      }
    }
  }
}
