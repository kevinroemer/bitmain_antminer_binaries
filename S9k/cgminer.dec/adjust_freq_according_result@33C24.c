void __cdecl adjust_freq_according_result(int freq_scan_times, working_mode_e working_mode)
{
  FILE *pFile_0; // [sp+Ch] [bp+Ch]
  FILE *pFile; // [sp+10h] [bp+10h]
  int chain; // [sp+14h] [bp+14h]

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fputc(10, pFile);
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      adjust_freq_by_chain(chain, freq_scan_times, working_mode);
    }
  }

  if ( log_level > 3 )
  {
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fputc(10, pFile_0);
    }

    fclose(pFile_0);
  }
}
