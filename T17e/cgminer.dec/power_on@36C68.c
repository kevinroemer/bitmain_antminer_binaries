void power_on()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  if ( access("/sys/class/gpio/gpio907", 0) == -1 )
  {
    system("echo 907 > /sys/class/gpio/export");
    system("echo out > /sys/class/gpio/gpio907/direction");
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: init gpio907\n", "power.c", 152, "power_on");
      }

      fclose(pFile);
    }
  }

  system("echo 0 > /sys/class/gpio/gpio907/value");
  sleep(1u);
}
