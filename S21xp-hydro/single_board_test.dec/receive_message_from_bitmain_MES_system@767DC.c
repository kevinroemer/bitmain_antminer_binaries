char *__cdecl receive_message_from_bitmain_MES_system(uint32_t *received_data_len)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  char buf[10240]; // [sp+83Ch] [bp+83Ch] BYREF
  ssize_t ret; // [sp+303Ch] [bp+303Ch]
  char *data; // [sp+3040h] [bp+3040h]
  uint32_t j; // [sp+3044h] [bp+3044h]
  uint32_t i; // [sp+3048h] [bp+3048h]
  uint32_t received_data_length; // [sp+304Ch] [bp+304Ch]

  received_data_length = 0;
  i = 0;
  j = 0;
  ret = 0;
  memset(buf, 0, sizeof(buf));
  data = nullptr;
  do
  {
    memset(buf, 0, sizeof(buf));
    ret = recv(bitmain_MES_system_clientSocket, buf, 10240u, 0);
    if ( ret )
    {
      if ( ret < 0 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: Receive message fail: %d\n", "receive_message_from_bitmain_MES_system", ret);
        snprintf(tmp1, 2048u, "Receive message fail: %d", ret);
        log_to_file(tmp1, time_stamp);
        return nullptr;
      }

      if ( data )
      {
        data = (char *)realloc(data, received_data_length + ret);
        if ( !data )
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "realloc for");
          lcd_show(2, "MES config");
          lcd_show(3, "infor fail");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: realloc for MES config infor fail\n", "receive_message_from_bitmain_MES_system");
          strcpy(tmp1, "realloc for MES config infor fail");
          log_to_file(tmp1, time_stamp);
          return nullptr;
        }

        memcpy(&data[received_data_length], buf, ret);
        received_data_length += ret;
      }
      else
      {
        data = (char *)malloc(ret);
        if ( !data )
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "malloc for");
          lcd_show(2, "MES config");
          lcd_show(3, "infor fail");
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s: malloc for MES config infor fail\n", "receive_message_from_bitmain_MES_system");
          strcpy(tmp1, "malloc for MES config infor fail");
          log_to_file(tmp1, time_stamp);
          return nullptr;
        }

        memcpy(data, buf, ret);
        received_data_length = ret;
      }

      j = 0;
    }
    else
    {
      ++j;
      sleep(1u);
    }

    if ( data[received_data_length - 1] == 10 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Receive total message length: %d\n", "receive_message_from_bitmain_MES_system", received_data_length);
      snprintf(tmp1, 2048u, "Receive total message length: %d", received_data_length);
      log_to_file(tmp1, time_stamp);
      *received_data_len = received_data_length;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Receive all message from MES system\n", "receive_message_from_bitmain_MES_system");
      strcpy(tmp1, "Receive all message from MES system");
      log_to_file(tmp1, time_stamp);
      return data;
    }
  }
  while ( j <= 6 );

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: Only receive %d bytes message during last 6 seconds\n",
    "receive_message_from_bitmain_MES_system",
    received_data_length);
  snprintf(tmp1, 2048u, "Only receive %d bytes message during last 6 seconds", received_data_length);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < received_data_length; ++i )
  {
    putchar((unsigned __int8)data[i]);
  }

  putchar(10);
  lcd_clear_result();
  lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
  lcd_show(1, "Not receive all");
  lcd_show(2, "MES config");
  lcd_show(3, "information");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Not receive all MES config information\n", "receive_message_from_bitmain_MES_system");
  strcpy(tmp1, "Not receive all MES config information");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
