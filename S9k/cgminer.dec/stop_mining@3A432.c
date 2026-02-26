void __cdecl stop_mining(const char *str)
{
  FILE *pFile; // [sp+10h] [bp+8h]
  int chain; // [sp+14h] [bp+Ch]

  if ( log_level > 1 )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: fetal error: stop ming: %s\n", "power.c", 84, "stop_mining", str);
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      disable_pic_dac(chain);
      dev->chain_exist[chain] = 0;
      --dev->chain_num;
    }
  }

  while ( 1 )
  {
    sleep(1u);
  }
}
