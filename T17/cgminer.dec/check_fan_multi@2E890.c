void check_fan_multi()
{
  FILE *pFile_0; // [sp+8h] [bp-14h]
  FILE *pFile; // [sp+10h] [bp-Ch]
  int testCounter; // [sp+14h] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: check fan for 20 times...\n", "driver-btm-soc.c", 6958, "check_fan_multi");
    }

    fclose(pFile);
  }

  for ( testCounter = 0; ; ++testCounter )
  {
    if ( !(unsigned __int8)check_fan() )
    {
      goto LABEL_x9F0;
    }

    if ( dev->fan_num > 1u )
    {
      break;
    }

    if ( log_level > 1 )
    {
      print_crt_time_to_file(log_file, 1u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: Error!!! Fan lost!\n", "driver-btm-soc.c", 6969, "check_fan_multi");
      }

      fclose(pFile_0);
    }

LABEL_x9F0:
    if ( testCounter == 19 )
    {
      stop_scan(FAN_NUM_ERR, 0);
    }

    sleep(1u);
  }
}
