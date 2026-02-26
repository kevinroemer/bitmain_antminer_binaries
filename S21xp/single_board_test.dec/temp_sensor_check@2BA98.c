int temp_sensor_check()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[258]; // [sp+38h] [bp+30h] BYREF
  int8_t asic_temp; // [sp+13Ah] [bp+132h] BYREF
  int8_t pcb_temp; // [sp+13Bh] [bp+133h] BYREF
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+13Ch] [bp+134h] BYREF
  uint8_t data[5]; // [sp+140h] [bp+138h] BYREF
  uint8_t sensor_dev_addr; // [sp+145h] [bp+13Dh]
  uint8_t switch_dev_addr; // [sp+146h] [bp+13Eh]
  uint8_t sesnor_id; // [sp+147h] [bp+13Fh]
  int TESTC_CNT_0; // [sp+148h] [bp+140h]
  int TESTC_CNT; // [sp+14Ch] [bp+144h]
  int32_t ret; // [sp+150h] [bp+148h]
  bool temp; // [sp+155h] [bp+14Dh]
  uint8_t j; // [sp+156h] [bp+14Eh]
  uint8_t i; // [sp+157h] [bp+14Fh]
  _BYTE vars0[16]; // [sp+158h] [bp+150h] BYREF

  i = 0;
  j = 0;
  data[0] = 0;
  data[1] = 0;
  temp = 1;
  *(_WORD *)gCtrlBoard_sensor_addr = 0;
  pcb_temp = 0;
  asic_temp = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Start %s\n", "temp_sensor_check", "temp_sensor_check");
  snprintf(tmp1, 256u, "Start %s", "temp_sensor_check");
  log_to_file(tmp1, time_stamp);
  if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
  {
    if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Switch )
    {
      TESTC_CNT_0 = 5;
      for ( j = 0; j < TESTC_CNT_0; ++j )
      {
        for ( i = 0; i < (unsigned int)Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.sensor_num; ++i )
        {
          pcb_temp = 0;
          asic_temp = 0;
          sesnor_id = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].channel;
          switch_dev_addr = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_addr;
          sensor_dev_addr = Local_Config_Information->Hash_Board.Sensor_Info.switch_sensor.switch_sensor_info[i].sensor_addr;
          ret = pca_switch_read(gChain, sesnor_id, switch_dev_addr, sensor_dev_addr, &pcb_temp, &asic_temp);
          if ( ret )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : Read switch sensor fail,sesnor_id: %d, ret = %d\n", "temp_sensor_check", sesnor_id, ret);
            snprintf(tmp1, 256u, "Read switch sensor fail,sesnor_id: %d, ret = %d", sesnor_id, ret);
            log_to_file(tmp1, time_stamp);
            return 0;
          }

          if ( !pcb_temp )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s : Read switch sensor fail temp 0,sesnor_id: %d\n", "temp_sensor_check", sesnor_id);
            snprintf(tmp1, 256u, "Read switch sensor fail temp 0,sesnor_id: %d", sesnor_id);
            log_to_file(tmp1, time_stamp);
            return 0;
          }

          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : sensor[%d],local temp:[%d], remote temp:[%d]\n", "temp_sensor_check", i, pcb_temp, asic_temp);
          snprintf(tmp1, 256u, "sensor[%d],local temp:[%d], remote temp:[%d]", i, pcb_temp, asic_temp);
          log_to_file(tmp1, time_stamp);
          usleep(5000u);
        }
      }
    }

    return 1;
  }

  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    gCtrlBoard_sensor_addr[i] = gCtrlBoard_sensor_i2c_addr + gCtrlBoard_sensor_low_3_bits_addr[i];
  }

  ret = tsensor_open(gChain, gCtrlBoard_sensor_addr, gCtrlBoard_sensor_num);
  if ( ret >= 0 )
  {
    TESTC_CNT = 5;
    for ( j = 0; j < TESTC_CNT; ++j )
    {
      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        memset(data, 0, 2u);
        if ( tsensor_read(gChain, vars0[i - 28], gCtrlBoard_temperature_reg_addr, data, 2u) != 2 )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : Read CtrlBoard sensor fail,addr: %d\n", "temp_sensor_check", (unsigned __int8)vars0[i - 28]);
          snprintf(tmp1, 256u, "Read CtrlBoard sensor fail,addr: %d", (unsigned __int8)vars0[i - 28]);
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

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s: chain %d tsensor_open failed\n\n", "temp_sensor_check", "temp_sensor_check", gChain);
  snprintf(tmp1, 256u, "%s: chain %d tsensor_open failed\n", "temp_sensor_check", gChain);
  log_to_file(tmp1, time_stamp);
  return 0;
}
