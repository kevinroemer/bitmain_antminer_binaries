void __cdecl scan_freq_init_highest_voltage(working_mode_e working_mode)
{
  double v1; // r2
  FILE *pFile; // [sp+1Ch] [bp+Ch]
  double max_volt; // [sp+20h] [bp+10h]
  int chain; // [sp+2Ch] [bp+1Ch]

  if ( is_T11() )
  {
    max_volt = g_sweep_config_hpf.sweep_start_voltage * 1.08;
    if ( g_sweep_config_hpf.sweep_start_voltage * 1.08 > 10.1999998 )
    {
      max_volt = 10.1999998;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: sweep open core at max voltage %.2f\n",
          "driver-btm-soc.c",
          8008,
          "scan_freq_init_highest_voltage",
          max_volt);
      }

      fclose(pFile);
    }

    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        HIDWORD(v1) = (unsigned __int8)chain;
        LODWORD(v1) = chain + 2;
        set_highest_voltage_by_chain(chain, v1);
      }
    }
  }
}
