void *__cdecl read_temperature_from_CtrlBoard(void *arg)
{
  int v1; // r3
  int v2; // r3
  int v3; // r3
  int v4; // r3
  uint32_t v5; // r3
  uint32_t len; // [sp+0h] [bp-8h]
  uint32_t lena; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  uint8_t gCtrlBoard_sensor_addr[4]; // [sp+840h] [bp+838h] BYREF
  int8_t data[4]; // [sp+844h] [bp+83Ch] BYREF
  int32_t ret; // [sp+848h] [bp+840h]
  uint8_t sleep_counter; // [sp+84Eh] [bp+846h]
  uint8_t i; // [sp+84Fh] [bp+847h]
  _BYTE vars0[16]; // [sp+850h] [bp+848h] BYREF

  i = 0;
  sleep_counter = 0;
  data[0] = 0;
  data[1] = 0;
  *(_WORD *)gCtrlBoard_sensor_addr = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Start %s\n");
  sub_4B58C(tmp1, 2048u, "Start %s");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    gCtrlBoard_sensor_addr[i] = gCtrlBoard_sensor_low_3_bits_addr[i];
  }

  ret = tsensor_open(gChain, gCtrlBoard_sensor_addr, gCtrlBoard_sensor_num);
  if ( ret >= 0 )
  {
    while ( gStart_read_temp )
    {
      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        memset(data, 0, 2u);
        if ( tsensor_read(gChain, vars0[i - 16], gCtrlBoard_temperature_reg_addr, (uint8_t *)data, 2u) == 2 )
        {
          if ( data[0] )
          {
            gHistory_Result[gPattern_test_counter].ctrlboard_sensor_OK[i] = 1;
            gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] = data[0];
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          v1 = (unsigned __int8)vars0[i - 16];
          sub_4B38C("%s: Read CtrlBoard sensor fail,addr: %d\n");
          v2 = (unsigned __int8)vars0[i - 16];
          sub_4B58C(tmp1, 2048u, "Read CtrlBoard sensor fail,addr: %d");
          log_to_file(tmp1, time_stamp);
        }
      }

      for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        v3 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
        sub_4B38C("%s: Read from ctrlboard ::    Sensor %d:      local: %d\n");
        len = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
        sub_4B58C(tmp1, 2048u, "Read from ctrlboard ::    Sensor %d:      local: %d");
        log_to_file(tmp1, time_stamp);
        if ( gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i] > 51 )
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          v4 = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
          sub_4B38C("%s: RUN temperature too high! Read from ctrlboard ::    Sensor %d:      local: %d\n");
          lena = gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[i];
          sub_4B58C(tmp1, 2048u, "RUN temperature too high! Read from ctrlboard ::    Sensor %d:      local: %d");
          log_to_file(tmp1, time_stamp);
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "run temperature too high!");
          lcd_show(2, "test end!");
          bitmain_power_off();
          gStart_show_on_lcd = 0;
        }
      }

      if ( gCtrlBoard_sensor_num == 2
        && gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[0]
         - gHistory_Result[gPattern_test_counter].sensor_local_temperature_from_ctrlboard[1] > 3 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: Water flow reversal!\n");
        strcpy(tmp1, "Water flow reversal!");
        log_to_file(tmp1, time_stamp);
        lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
        lcd_show(1, "Water flow reversal!");
        lcd_show(2, "test end!");
        bitmain_power_off();
        gStart_show_on_lcd = 0;
        gWater_flow_reversal = 1;
      }

      sleep_counter = 0;
      while ( gStart_read_temp )
      {
        v5 = sleep_counter++;
        if ( v5 >= gRead_Pic_Temperature_time_interval )
        {
          break;
        }

        sub_4B4C8(1u);
      }
    }

    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: %s stop\n");
    sub_4B58C(tmp1, 2048u, "%s stop");
    log_to_file(tmp1, time_stamp);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: %s: chain %d tsensor_open failed\n\n");
    sub_4B58C(tmp1, 2048u, "%s: chain %d tsensor_open failed\n");
    log_to_file(tmp1, time_stamp);
  }

  return nullptr;
}
