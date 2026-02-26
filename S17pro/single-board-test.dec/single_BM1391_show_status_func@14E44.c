void *__fastcall __noreturn single_BM1391_show_status_func(void *arg)
{
  int v1; // r6

  v1 = *(unsigned __int8 *)arg;
  time_counter = 0;
  while ( 1 )
  {
    memset(lcd_output, 32, sizeof(lcd_output));
    if ( gIsReadTemp && gIsOpenCoreEnd )
    {
      gReadingTemp = 1;
      usleep(15 * Conf.timeout);
      if ( Conf.sensor_model - 1 <= 1 )
      {
        BM1391_read_asic_temperature_local_remote(v1);
      }

      else if ( Conf.sensor_model - 3 <= 5 )
      {
        BM1391_read_asic_temperature_local(v1);
      }
      else
      {
        printf("\n%s: please config sensor_model in Config.ini\n", "single_BM1391_show_status_func");
      }

      fan_control(6u);
      gReadingTemp = 0;
    }

    sprintf(lcd_output, "   time %ds", time_counter);
    sprintf(&lcd_output[16], "   nonce=%d", gValid_Nonce_Num[v1]);
    sprintf(&lcd_output[32], "   T1 %d `C", Sensor1_temp);
    ++time_counter;
    write(lcd_fd, lcd_output, 64u);
    if ( gStartTest )
    {
      printf("\ngValid_Nonce_Num = %d\n", gValid_Nonce_Num[v1]);
    }

    usleep(800000u);
  }
}
