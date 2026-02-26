void *__fastcall __noreturn BHB91601_show_status_func(void *arg)
{
  int v1; // r8
  unsigned int v2; // r2
  char v3; // [sp+1Ch] [bp-10h]

  v1 = *(unsigned __int8 *)arg;
  printf("\n--- %s: which_chain = %d, which_i2c = %d\n", "BHB91601_show_status_func", v1, *((unsigned __int8 *)arg + 1));
  time_counter = 0;
  while ( 1 )
  {
    memset(lcd_output, 32, sizeof(lcd_output));
    fan_control(cgpu.fan_speed);
    v2 = time_counter;
    if ( gIsReadTemp && gIsOpenCoreEnd && time_counter == 10 * (time_counter / 10) )
    {
      v3 = time_counter % 10;
      gReadingTemp = 1;
      usleep(15 * Conf.timeout);
      BM1391_read_asic_temperature_local(v1);
      v2 = time_counter;
      gReadingTemp = v3;
    }

    sprintf(lcd_output, "   time %ds", v2);
    sprintf(&lcd_output[16], "   nonce=%d", gValid_Nonce_Num[v1]);
    if ( Conf.TempSensor1 )
    {
      if ( Conf.TempSensor2 )
      {
        if ( Conf.TempSensor3 )
        {
          if ( Conf.TempSensor4 )
          {
            sprintf(&lcd_output[32], " T1:%d   T2:%d", Sensor1_temp, Sensor2_temp);
            sprintf(&lcd_output[48], " T3:%d   T4:%d", Sensor3_temp, Sensor4_temp);
          }
          else
          {
            sprintf(&lcd_output[32], " T1:%d   T2:%d", Sensor1_temp, Sensor2_temp);
            sprintf(&lcd_output[48], " T3:%d", Sensor3_temp);
          }
        }
        else
        {
          sprintf(&lcd_output[32], "   T1 %d `C", Sensor1_temp);
          sprintf(&lcd_output[48], "   T2 %d `C", Sensor2_temp);
        }
      }
      else
      {
        sprintf(&lcd_output[32], "   T1 %d `C", Sensor1_temp);
      }
    }
    else
    {
      strcpy(&lcd_output[32], "temp setting err!");
    }

    ++time_counter;
    write(lcd_fd, lcd_output, 64u);
    if ( gStartTest )
    {
      printf("\ngValid_Nonce_Num = %d\n", gValid_Nonce_Num[v1]);
    }

    usleep(1000000u);
  }
}
