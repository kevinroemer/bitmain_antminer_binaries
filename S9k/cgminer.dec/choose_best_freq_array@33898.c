void __cdecl choose_best_freq_array(int freq_scan_times)
{
  int freq_scan_timesa; // [sp+1Ch] [bp+4h]
  FILE *pFile_0; // [sp+20h] [bp+8h]
  FILE *pFile; // [sp+24h] [bp+Ch]

  freq_scan_timesa = freq_scan_times - 1;
  if ( freq_scan_times == 1 )
  {
    memcpy(freq_adjust_record, freq_adjust_index, sizeof(freq_adjust_record));
    scanfreq_best_times = 0;
    memcpy(inbalance_info, inbalance_info_record, sizeof(inbalance_info));
  }

  else if ( calc_ability[freq_scan_timesa] > calc_ability[scanfreq_best_times] )
  {
    if ( log_level > 3 )
    {
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fwrite("replacing the best freq array...\n", 1u, 33u, pFile);
      }

      fclose(pFile);
    }

    if ( log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%5.3f [%d times]replace %5.3f [%d times]\n",
          (float)(calc_ability[freq_scan_timesa] / 1000.0),
          freq_scan_timesa + 1,
          (float)(calc_ability[scanfreq_best_times] / 1000.0),
          scanfreq_best_times + 1);
      }

      fclose(pFile_0);
    }

    scanfreq_best_times = freq_scan_timesa;
    memcpy(freq_adjust_record, freq_adjust_index, sizeof(freq_adjust_record));
    memcpy(inbalance_info, inbalance_info_record, sizeof(inbalance_info));
  }
}
