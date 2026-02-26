void check_chain()
{
  FILE *pFile_0; // [sp+Ch] [bp-18h]
  FILE *pFile_1; // [sp+10h] [bp-14h]
  FILE *pFile; // [sp+14h] [bp-10h]
  int ret; // [sp+18h] [bp-Ch]
  int i; // [sp+1Ch] [bp-8h]

  dev->chain_num = 0;
  ret = get_hash_on_plug();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: get_hash_on_plug is 0x%x\n", "driver-btm-soc.c", 1354, "check_chain", ret);
    }

    fclose(pFile);
  }

  if ( ret >= 0 )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( ((ret >> i) & 1) != 0 )
      {
        dev->chain_exist[i] = 1;
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "%s:%d:%s: !! chain[%d]is exist\n", "driver-btm-soc.c", 1366, "check_chain", i);
          }

          fclose(pFile_1);
        }

        ++dev->chain_num;
      }
      else
      {
        dev->chain_exist[i] = 0;
      }
    }
  }

  else if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: get_hash_on_plug functions error\n", "driver-btm-soc.c", 1357, "check_chain");
    }

    fclose(pFile_0);
  }
}
