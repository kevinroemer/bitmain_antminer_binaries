bool submit_result_to_MES_system()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  uint32_t length; // [sp+13Ch] [bp+134h] BYREF
  json_error_t error; // [sp+140h] [bp+138h] BYREF
  char *submit_result_response; // [sp+23Ch] [bp+234h]
  bool ret; // [sp+243h] [bp+23Bh]
  json_t_0 *response; // [sp+244h] [bp+23Ch]

  response = nullptr;
  length = 0;
  submit_result_response = nullptr;
  ret = 1;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s :  \n", "submit_result_to_MES_system");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  if ( !create_connection_to_MES_system_by_name(2u) )
  {
    return 0;
  }

  ret = send_message_to_bitmain_MES_system(submit_result_handshake_information, mes_system_submit_result_file_length);
  if ( !ret )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : send submit result information fail\n", "submit_result_to_MES_system");
    strcpy(tmp1, "send submit result information fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    submit_result_response = receive_message_from_bitmain_MES_system(&length);
    if ( submit_result_response )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : length:%d,submit_result_response:%s\n",
        "submit_result_to_MES_system",
        length,
        submit_result_response);
      snprintf(tmp1, 256u, "length:%d,submit_result_response:%s", length, submit_result_response);
      log_to_file(tmp1, time_stamp);
      response = (json_t_0 *)json_loadb(submit_result_response, length - 1, 0, &error);
      if ( response && !*(_DWORD *)response->gap0 )
      {
        ret = check_whether_MES_system_submit_result_is_correct(response);
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : Don't get all respons after submit result\n", "submit_result_to_MES_system");
        strcpy(tmp1, "Don't get all respons after submit result");
        log_to_file(tmp1, time_stamp);
        ret = 0;
      }

      free(submit_result_response);
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : submit result fail\n", "submit_result_to_MES_system");
      strcpy(tmp1, "submit result fail");
      log_to_file(tmp1, time_stamp);
      ret = 0;
    }

    if ( response )
    {
      json_decref_1(response);
    }

    if ( bitmain_MES_system_clientSocket != -1 )
    {
      close(bitmain_MES_system_clientSocket);
      bitmain_MES_system_clientSocket = -1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : close socket\n", "submit_result_to_MES_system");
      strcpy(tmp1, "close socket");
      log_to_file(tmp1, time_stamp);
    }

    return ret;
  }
}
