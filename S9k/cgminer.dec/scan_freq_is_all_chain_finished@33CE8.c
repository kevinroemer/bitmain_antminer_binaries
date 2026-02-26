bool scan_freq_is_all_chain_finished()
{
  FILE *pFile; // [sp+0h] [bp+0h]
  int chain_num; // [sp+4h] [bp+4h]
  int done_num; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  done_num = 0;
  chain_num = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      ++chain_num;
      if ( scanfreq_info.test_done[i] )
      {
        ++done_num;
      }
    }
  }

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "\nfinished %d of %d\n", done_num, chain_num);
    }

    fclose(pFile);
  }

  return done_num == chain_num;
}
