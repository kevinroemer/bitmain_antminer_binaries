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
        sub_4B38C("%s ");
        sub_4B38C("%s: Receive message fail: %d\n");
        sub_4B58C(tmp1, 2048u, "Receive message fail: %d");
        log_to_file(tmp1, time_stamp);
        return nullptr;
      }

      if ( data )
      {
        data = (char *)sub_4B5D4(data, received_data_length + ret);
        if ( !data )
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "realloc for");
          lcd_show(2, "MES config");
          lcd_show(3, "infor fail");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: realloc for MES config infor fail\n");
          strcpy(tmp1, "realloc for MES config infor fail");
          log_to_file(tmp1, time_stamp);
          return nullptr;
        }

        sub_4B2D8(&data[received_data_length], buf, ret);
        received_data_length += ret;
      }
      else
      {
        data = (char *)sub_4B468(ret);
        if ( !data )
        {
          lcd_clear_result();
          lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
          lcd_show(1, "malloc for");
          lcd_show(2, "MES config");
          lcd_show(3, "infor fail");
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: malloc for MES config infor fail\n");
          strcpy(tmp1, "malloc for MES config infor fail");
          log_to_file(tmp1, time_stamp);
          return nullptr;
        }

        sub_4B2D8(data, buf, ret);
        received_data_length = ret;
      }

      j = 0;
    }
    else
    {
      ++j;
      sub_4B4C8(1u);
    }

    if ( data[received_data_length - 1] == 10 )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Receive total message length: %d\n");
      sub_4B58C(tmp1, 2048u, "Receive total message length: %d");
      log_to_file(tmp1, time_stamp);
      *received_data_len = received_data_length;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: Receive all message from MES system\n");
      strcpy(tmp1, "Receive all message from MES system");
      log_to_file(tmp1, time_stamp);
      return data;
    }
  }
  while ( j <= 6 );

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Only receive %d bytes message during last 6 seconds\n");
  sub_4B58C(tmp1, 2048u, "Only receive %d bytes message during last 6 seconds");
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
  sub_4B38C("%s ");
  sub_4B38C("%s: Not receive all MES config information\n");
  strcpy(tmp1, "Not receive all MES config information");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
