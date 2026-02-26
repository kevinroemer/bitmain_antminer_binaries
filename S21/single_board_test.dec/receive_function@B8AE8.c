void *__cdecl receive_function(void *arg)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  return_nonce_128bit_t reg_buf; // [sp+138h] [bp+138h] BYREF
  uint32_t nonce_number; // [sp+148h] [bp+148h]
  uint32_t i; // [sp+14Ch] [bp+14Ch]

  nonce_number = 0;
  i = 0;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : start %s\n", "receive_function", "receive_function");
  snprintf(tmp1, 256u, "start %s", "receive_function");
  log_to_file(tmp1, time_stamp);
  flush_nonce3_buffer();

LABEL_xD72:
  while ( gStart_receive )
  {
    usleep(5u);
    nonce_number = get_nonce_number_in_fifo() >> 1;
    if ( nonce_number )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= nonce_number )
        {
          goto LABEL_xD72;
        }

        get_return_nonce_128bit((uint32_t *)&reg_buf);
        if ( (reg_buf.buf[0] & 0x80000000) != 0 )
        {
          if ( !strcmp(Local_Config_Information->Test_Process, "PT1")
            || !strcmp(Local_Config_Information->Test_Process, "PT1+")
            || !strcmp(Local_Config_Information->Test_Process, "PT1new") )
          {
            print_time_stamp(time_stamp, 48);
            printf((const char *)&off_1F9BC0, time_stamp);
            printf("%s : pt1 do not need nonce, aisc no need return nonce,ignore data.\n", "receive_function");
            strcpy(tmp1, "pt1 do not need nonce, aisc no need return nonce,ignore data.");
            log_to_file(tmp1, time_stamp);
            continue;
          }

          if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
          {
            if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
            {
              goto LABEL_xC8E;
            }

            BTC_software_pattern_check_nonce(&reg_buf);
          }

          else if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
          {
            if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
            {
LABEL_xC8E:
              BTC_cpugen_pattern_check_nonce(&reg_buf);
              continue;
            }
          }

          else if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
          {
            BTC_mid_auto_gen_check_nonce(&reg_buf);
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf((const char *)&off_1F9BC0, time_stamp);
            printf("%s : Test_Method error\n", "receive_function");
            strcpy(tmp1, "Test_Method error");
            log_to_file(tmp1, time_stamp);
          }
        }
        else
        {
          BTC_check_register(&reg_buf);
        }
      }
    }
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : %s stop\n", "receive_function", "receive_function");
  snprintf(tmp1, 256u, "%s stop", "receive_function");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
