bool __cdecl send_message_to_bitmain_MES_system(char *data, int32_t data_len)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[259]; // [sp+3Ch] [bp+3Ch] BYREF
  uint8_t send_counter; // [sp+13Fh] [bp+13Fh]
  ssize_t i; // [sp+140h] [bp+140h]
  bool ret; // [sp+146h] [bp+146h]
  uint8_t max_send_counter; // [sp+147h] [bp+147h]

  i = 0;
  send_counter = 0;
  max_send_counter = 5;
  ret = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s :  \n", "send_message_to_bitmain_MES_system");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  send_counter = 0;
  while ( send_counter < (unsigned int)max_send_counter )
  {
    i = send(bitmain_MES_system_clientSocket, data, data_len, 0);
    if ( i )
    {
      if ( i >= 0 )
      {
        ret = 1;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : done\n", "send_message_to_bitmain_MES_system");
        strcpy(tmp1, "done");
        log_to_file(tmp1, time_stamp);
        break;
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Socket return back: %d\n", "send_message_to_bitmain_MES_system", i);
      snprintf(tmp1, 256u, "Socket return back: %d", i);
      log_to_file(tmp1, time_stamp);
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : Timeout. MES close socket\n", "send_message_to_bitmain_MES_system");
      strcpy(tmp1, "Timeout. MES close socket");
      log_to_file(tmp1, time_stamp);
    }

    ++max_send_counter;
  }

  if ( !ret )
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "send message to");
    lcd_show(2, "MES system");
    lcd_show(3, "fail");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : send message to MES system fail\n", "send_message_to_bitmain_MES_system");
    strcpy(tmp1, "send message to MES system fail");
    log_to_file(tmp1, time_stamp);
  }

  return ret;
}
