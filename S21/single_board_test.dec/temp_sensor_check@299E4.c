int temp_sensor_check()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+13Ch] [bp+134h] BYREF
  uint8_t data[4]; // [sp+140h] [bp+138h] BYREF
  int TESTC_CNT; // [sp+144h] [bp+13Ch]
  int32_t ret; // [sp+148h] [bp+140h]
  bool temp; // [sp+14Dh] [bp+145h]
  uint8_t j; // [sp+14Eh] [bp+146h]
  uint8_t i; // [sp+14Fh] [bp+147h]
  _BYTE vars0[16]; // [sp+150h] [bp+148h] BYREF

  i = 0;
  j = 0;
  data[0] = 0;
  data[1] = 0;
  temp = 1;
  *(_WORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "temp_sensor_check", "temp_sensor_check");
  snprintf(tmp1, 256u, "Start %s", "temp_sensor_check");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    gCtrlBoard_sensor_addr[i] = gCtrlBoard_sensor_i2c_addr + gCtrlBoard_sensor_low_3_bits_addr[i];
  }

  ret = tsensor_open(gChain, gCtrlBoard_sensor_addr, gCtrlBoard_sensor_num);
  if ( ret >= 0 )
  {
    TESTC_CNT = 100;
    for ( j = 0; j < TESTC_CNT; ++j )
    {
      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        memset(data, 0, 2u);
        if ( tsensor_read(gChain, vars0[i - 20], gCtrlBoard_temperature_reg_addr, data, 2u) != 2 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Read CtrlBoard sensor fail,addr: %d\n", "temp_sensor_check", (unsigned __int8)vars0[i - 20]);
          snprintf(tmp1, 256u, "Read CtrlBoard sensor fail,addr: %d", (unsigned __int8)vars0[i - 20]);
          log_to_file(tmp1, time_stamp);
          return 0;
        }

        if ( !data[0] )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Read CtrlBoard sensor fail,temp is 0,pls makesure env temp.\n", "temp_sensor_check");
          strcpy(tmp1, "Read CtrlBoard sensor fail,temp is 0,pls makesure env temp.");
          log_to_file(tmp1, time_stamp);
          return 0;
        }

        if ( !((j + 1) % 10) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : sensor[%d],temp:[%d]\n", "temp_sensor_check", i, data[0]);
          snprintf(tmp1, 256u, "sensor[%d],temp:[%d]", i, data[0]);
          log_to_file(tmp1, time_stamp);
        }

        usleep(5000u);
      }
    }

    return 1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : %s: chain %d tsensor_open failed\n\n", "temp_sensor_check", "temp_sensor_check", gChain);
    snprintf(tmp1, 256u, "%s: chain %d tsensor_open failed\n", "temp_sensor_check", gChain);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
