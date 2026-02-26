void __cdecl scan_freq_print_inbalance_region(int freq_scan_times)
{
  FILE *pFile_1; // [sp+10h] [bp+8h]
  FILE *pFile_0; // [sp+14h] [bp+Ch]
  FILE *pFile; // [sp+18h] [bp+10h]
  int chain; // [sp+1Ch] [bp+14h]

  memset(inbalance_info_record, 0, sizeof(inbalance_info_record));
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      scan_freq_print_inbalance_region_by_chain(chain, freq_scan_times);
      if ( log_level > 3 )
      {
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "vol num = %d\n", (unsigned __int8)inbalance_info_record[chain].len);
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
            "inbalance vol = %d,%d,%d,%d\n",
            (unsigned __int8)inbalance_info_record[chain].vol0,
            (unsigned __int8)inbalance_info_record[chain].vol1,
            (unsigned __int8)inbalance_info_record[chain].vol2,
            (unsigned __int8)inbalance_info_record[chain].vol3);
        }

        fclose(pFile_0);
      }

      if ( log_level > 3 )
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
