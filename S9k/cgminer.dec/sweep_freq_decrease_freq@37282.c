void __cdecl sweep_freq_decrease_freq(working_mode_e working_mode)
{
  int sweep_max_freq; // r3
  FILE *pFile_1; // [sp+8h] [bp+8h]
  FILE *pFile_0; // [sp+Ch] [bp+Ch]
  FILE *pFile; // [sp+10h] [bp+10h]
  int max_freq; // [sp+14h] [bp+14h]
  int chip; // [sp+18h] [bp+18h]
  int chain; // [sp+1Ch] [bp+1Ch]

  if ( working_mode )
  {
    sweep_max_freq = g_sweep_config_hpf.sweep_max_freq;
  }
  else
  {
    sweep_max_freq = g_sweep_config_eco.sweep_max_freq;
  }

  max_freq = sweep_max_freq;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "\nchain %d decreased freq:\n", chain);
        }

        fclose(pFile);
      }

      for ( chip = 0; chip <= 59; ++chip )
      {
        if ( max_freq == scanfreq_info.final_chip_freq[chain][chip] )
        {
          scanfreq_info.final_chip_freq[chain][chip] -= 5;
        }
        else
        {
          scanfreq_info.final_chip_freq[chain][chip] -= 10;
        }

        if ( log_level > 3 )
        {
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "%d ", scanfreq_info.final_chip_freq[chain][chip]);
          }

          fclose(pFile_0);
        }

        if ( !((chip + 1) % 10) && log_level > 3 )
        {
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fputc(10, pFile_1);
          }

          fclose(pFile_1);
        }
      }
    }
  }
}
