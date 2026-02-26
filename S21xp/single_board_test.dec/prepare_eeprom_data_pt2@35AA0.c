bool __cdecl prepare_eeprom_data_pt2(uint32_t test_loop_index, bool pass)
{
  const char *v2; // r3
  const char *v3; // r3
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[256]; // [sp+40h] [bp+40h] BYREF
  size_t len; // [sp+240h] [bp+240h]
  uint32_t frequency; // [sp+244h] [bp+244h]
  uint32_t voltage; // [sp+248h] [bp+248h]
  uint32_t level; // [sp+24Ch] [bp+24Ch]
  bool temp; // [sp+253h] [bp+253h]
  uint32_t i; // [sp+254h] [bp+254h]

  i = 0;
  level = 0;
  voltage = 0;
  frequency = 0;
  temp = 1;
  len = 256;
  if ( !eeprom_ctx.pt2_store )
  {
    eeprom_v1_init(&eeprom_ctx, gChain, eeprom_nonce);
    eeprom_ctx.data.format_v1.pt2.pt2_count = 0;
  }

  eeprom_ctx.data.format_v1.pt2.voltage = gHistory_Result[test_loop_index].voltage;
  eeprom_ctx.data.format_v1.pt2.frequency = gHistory_Result[test_loop_index].frequence;
  eeprom_ctx.data.format_v1.pt2.nonce_rate = (unsigned int)(gHistory_Result[test_loop_index].nonce_rate * 10000.0);
  if ( Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_Pic )
  {
    for ( i = 0; i < gPic_sensor_num; ++i )
    {
      temp = gHistory_Result[test_loop_index].pic_sensor_OK[i] && temp;
    }

    if ( !temp )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : %d PIC sensors are not all ok. They are: \n", "prepare_eeprom_data_pt2", gPic_sensor_num);
      snprintf(tmp1, 256u, "%d PIC sensors are not all ok. They are: ", gPic_sensor_num);
      log_to_file(tmp1, time_stamp);
      for ( i = 0; i < gPic_sensor_num; ++i )
      {
        if ( gHistory_Result[test_loop_index].pic_sensor_OK[i] )
        {
          v2 = "true";
        }
        else
        {
          v2 = "false";
        }

        printf("%s ", v2);
      }

      goto LABEL_x5DAE;
    }

    eeprom_ctx.data.format_v1.pt2.pcb_temp_in = get_min_value(
                                                  gHistory_Result[test_loop_index].sensor_local_temperature_from_pic,
                                                  gPic_sensor_num);
    eeprom_ctx.data.format_v1.pt2.pcb_temp_out = get_max_value(
                                                   gHistory_Result[test_loop_index].sensor_local_temperature_from_pic,
                                                   gPic_sensor_num);
  }

  if ( !Local_Config_Information->Hash_Board.Sensor_Info.Read_Temperature_From_CtrlBoard )
  {
LABEL_x5FC2:
    eeprom_ctx.data.format_v1.pt2.test_version = atoi(Local_Config_Information->Test_Info.Test_Config_Data_Version);
    eeprom_ctx.data.format_v1.pt2.test_standard = gHistory_Result[test_loop_index].test_standard;
    *(_WORD *)&eeprom_ctx.data.raw[89] = __PAIR16__(eeprom_ctx.data.format_v1.pt2.pt2_count, pass) + 256;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom version: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.version);
    snprintf(tmp1, 256u, "pt2 eeprom version: %d", eeprom_ctx.data.version);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom board_name: %s\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.board_name);
    snprintf(tmp1, 256u, "pt2 eeprom board_name: %s", eeprom_ctx.data.board_name);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom voltage: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.format_v1.pt2.voltage);
    snprintf(tmp1, 256u, "pt2 eeprom voltage: %d", eeprom_ctx.data.format_v1.pt2.voltage);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom frequency: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.format_v1.pt2.frequency);
    snprintf(tmp1, 256u, "pt2 eeprom frequency: %d", eeprom_ctx.data.format_v1.pt2.frequency);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom nonce_rate: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.format_v1.pt2.nonce_rate);
    snprintf(tmp1, 256u, "pt2 eeprom nonce_rate: %d", eeprom_ctx.data.format_v1.pt2.nonce_rate);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom pcb_temp_in: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.format_v1.pt2.pcb_temp_in);
    snprintf(tmp1, 256u, "pt2 eeprom pcb_temp_in: %d", eeprom_ctx.data.format_v1.pt2.pcb_temp_in);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom pcb_temp_out: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.format_v1.pt2.pcb_temp_out);
    snprintf(tmp1, 256u, "pt2 eeprom pcb_temp_out: %d", eeprom_ctx.data.format_v1.pt2.pcb_temp_out);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom pt2_result: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.format_v1.pt2.pt2_result);
    snprintf(tmp1, 256u, "pt2 eeprom pt2_result: %d", eeprom_ctx.data.format_v1.pt2.pt2_result);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom pt2_count: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.format_v1.pt2.pt2_count);
    snprintf(tmp1, 256u, "pt2 eeprom pt2_count: %d", eeprom_ctx.data.format_v1.pt2.pt2_count);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : pt2 eeprom test_version: %d\n", "prepare_eeprom_data_pt2", eeprom_ctx.data.format_v1.pt2.test_version);
    snprintf(tmp1, 256u, "pt2 eeprom test_version: %d", eeprom_ctx.data.format_v1.pt2.test_version);
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : pt2 eeprom test_standard: %d\n",
      "prepare_eeprom_data_pt2",
      eeprom_ctx.data.format_v1.pt2.test_standard);
    snprintf(tmp1, 256u, "pt2 eeprom test_standard: %d", eeprom_ctx.data.format_v1.pt2.test_standard);
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  for ( i = 0; i < gCtrlBoard_sensor_num; ++i )
  {
    temp = gHistory_Result[test_loop_index].ctrlboard_sensor_OK[i] && temp;
  }

  if ( temp )
  {
    eeprom_ctx.data.format_v1.pt2.pcb_temp_in = get_min_value(
                                                  gHistory_Result[test_loop_index].sensor_local_temperature_from_ctrlboard,
                                                  gCtrlBoard_sensor_num);
    eeprom_ctx.data.format_v1.pt2.pcb_temp_out = get_max_value(
                                                   gHistory_Result[test_loop_index].sensor_local_temperature_from_ctrlboard,
                                                   gCtrlBoard_sensor_num);
    goto LABEL_x5FC2;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %d PIC sensors are not all ok. They are: \n", "prepare_eeprom_data_pt2", gCtrlBoard_sensor_num);
  snprintf(tmp1, 256u, "%d PIC sensors are not all ok. They are: ", gCtrlBoard_sensor_num);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < gPic_sensor_num; ++i )
  {
    if ( gHistory_Result[test_loop_index].ctrlboard_sensor_OK[i] )
    {
      v3 = "true";
    }
    else
    {
      v3 = "false";
    }

    printf("%s ", v3);
  }

LABEL_x5DAE:
  putchar(10);
  return 1;
}
