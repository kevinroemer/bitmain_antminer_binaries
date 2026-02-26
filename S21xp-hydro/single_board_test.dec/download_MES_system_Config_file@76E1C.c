int download_MES_system_Config_file()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  json_error_t error; // [sp+834h] [bp+834h] BYREF
  uint32_t length; // [sp+930h] [bp+930h]
  bool ret; // [sp+937h] [bp+937h]

  ret = 0;
  length = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s:  \n", "download_MES_system_Config_file");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  if ( !create_connection_to_MES_system_by_name(1u) )
  {
    return 0;
  }

  if ( !send_message_to_bitmain_MES_system(
          download_configuration_handshake_information,
          mes_system_handshake_file_length) )
  {
    return 0;
  }

  mes_system_config_file_length = 0;
  if ( MES_system_Config_information )
  {
    free(MES_system_Config_information);
    MES_system_Config_information = nullptr;
  }

  MES_system_Config_information = receive_message_from_bitmain_MES_system(&mes_system_config_file_length);
  if ( !MES_system_Config_information )
  {
    return 0;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Get MES system Config information, and do integrity verification\n", "download_MES_system_Config_file");
  strcpy(tmp1, "Get MES system Config information, and do integrity verification");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: %s\n", "download_MES_system_Config_file", MES_system_Config_information);
  snprintf(tmp1, 2048u, "%s", MES_system_Config_information);
  log_to_file(tmp1, time_stamp);
  MES_system_config_File = (json_t_0 *)json_loadb(
                                         MES_system_Config_information,
                                         mes_system_config_file_length - 1,
                                         0,
                                         &error);
  if ( MES_system_config_File && !*(_DWORD *)MES_system_config_File->gap0 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: The received MES system Config information is in JSON format\n", "download_MES_system_Config_file");
    strcpy(tmp1, "The received MES system Config information is in JSON format");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "MES config");
    lcd_show(2, "information");
    lcd_show(3, "is not in JSON");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: The received MES system Config information is not in JSON format\n", "download_MES_system_Config_file");
    strcpy(tmp1, "The received MES system Config information is not in JSON format");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
