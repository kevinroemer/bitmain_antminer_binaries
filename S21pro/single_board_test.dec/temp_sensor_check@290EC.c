int temp_sensor_check()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+13Ch] [bp+134h]
  int8_t data[4]; // [sp+140h] [bp+138h] BYREF
  int k; // [sp+144h] [bp+13Ch]
  int TESTC_CNT; // [sp+148h] [bp+140h]
  bool temp; // [sp+14Dh] [bp+145h]
  uint8_t j; // [sp+14Eh] [bp+146h]
  uint8_t i; // [sp+14Fh] [bp+147h]
  _BYTE vars0[16]; // [sp+150h] [bp+148h] BYREF

  i = 0;
  j = 0;
  data[0] = 0;
  data[1] = 0;
  temp = 1;
  *(_DWORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s %d\n", "temp_sensor_check", "temp_sensor_check", gCtrlBoard_sensor_num);
  snprintf(tmp1, 256u, "Start %s %d", "temp_sensor_check", gCtrlBoard_sensor_num);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    gCtrlBoard_sensor_addr[i] = gCtrlBoard_sensor_i2c_addr + gCtrlBoard_sensor_low_3_bits_addr[i];
  }

  TESTC_CNT = 2;
  for ( j = 0; j < TESTC_CNT; ++j )
  {
    for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
    {
      memset(data, 0, 2u);
      k = 1;
      if ( pca_switch_read(gChain, 1u, 112u, 76u, data, &data[1]) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Read HashBoard sensor fail,addr: %d\n", "temp_sensor_check", (unsigned __int8)vars0[i - 20]);
        snprintf(tmp1, 256u, "Read HashBoard sensor fail,addr: %d", (unsigned __int8)vars0[i - 20]);
        log_to_file(tmp1, time_stamp);
        return 0;
      }

      if ( !data[0] )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Read HashBoard sensor fail,temp is 0,pls makesure env temp.\n", "temp_sensor_check");
        strcpy(tmp1, "Read HashBoard sensor fail,temp is 0,pls makesure env temp.");
        log_to_file(tmp1, time_stamp);
        return 0;
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : only test sensor[%d],local_temp:[%d], remote_temp:[%d]\n", "temp_sensor_check", k, data[0], data[1]);
      snprintf(tmp1, 256u, "only test sensor[%d],local_temp:[%d], remote_temp:[%d]", k, data[0], data[1]);
      log_to_file(tmp1, time_stamp);
      usleep(10000u);
    }
  }

  return 1;
}
