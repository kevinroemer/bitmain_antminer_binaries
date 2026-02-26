int check_fan_num()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  int ret; // [sp+10h] [bp+8h]
  int retry_times; // [sp+14h] [bp+Ch]

  retry_times = 3;
  do
  {
    set_PWM(100u);
    ret = check_fan();
    if ( ret > 1 )
    {
      return 0;
    }

    sleep(1u);
  }
  while ( retry_times-- );

  freq_scan_error_code_set(10, 0);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: FETAL ERROR! %d Fan detected!\n", "driver-btm-soc.c", 6343, "check_fan_num", ret);
    }

    fclose(pFile);
  }

  return -1;
}
