void *__cdecl receive_function(void *arg)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  return_nonce_128bit_t reg_buf; // [sp+83Ch] [bp+83Ch] BYREF
  uint32_t nonce_number; // [sp+84Ch] [bp+84Ch]
  uint32_t nonce_number_total; // [sp+850h] [bp+850h]
  uint32_t i; // [sp+854h] [bp+854h]

  nonce_number = 0;
  i = 0;
  nonce_number_total = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: BTC start %s\n", "receive_function", "receive_function");
  snprintf(tmp1, 2048u, "BTC start %s", "receive_function");
  log_to_file(tmp1, time_stamp);
  flush_nonce3_buffer();

LABEL_x334:
  while ( gStart_receive )
  {
    nonce_number = get_nonce_number_in_fifo() >> 1;
    nonce_number_total += nonce_number;
    if ( nonce_number )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= nonce_number )
        {
          goto LABEL_x334;
        }

        get_return_nonce_128bit((uint32_t *)&reg_buf);
        if ( (reg_buf.buf[0] & 0x80000000) != 0 )
        {
          if ( !strcmp(Local_Config_Information->Test_Process, "PT1")
            || !strcmp(Local_Config_Information->Test_Process, "PT1+")
            || !strcmp(Local_Config_Information->Test_Process, "PT1new") )
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: pt1 do not need nonce, aisc no need return nonce\n", "receive_function");
            strcpy(tmp1, "pt1 do not need nonce, aisc no need return nonce");
            log_to_file(tmp1, time_stamp);
          }

          if ( Local_Config_Information->Test_Info.Test_Method.Software_Pattern )
          {
            if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
            {
              goto LABEL_x244;
            }

            BTC_software_pattern_check_nonce(&reg_buf);
          }

          else if ( Local_Config_Information->Test_Info.Test_Method.Super_Software_Pattern )
          {
            if ( Local_Config_Information->Test_Info.Test_Method.Capture_Pattern )
            {
LABEL_x244:
              BTC_cpugen_pattern_check_nonce(&reg_buf);
              continue;
            }

            BTC_super_software_pattern_check_nonce(&reg_buf);
          }

          else if ( Local_Config_Information->Test_Info.Test_Method.Autogen_Pattern )
          {
            BTC_mid_auto_gen_check_nonce(&reg_buf);
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: Test_Method error\n", "receive_function");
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
  printf("%s ", time_stamp);
  printf("%s: BTC %s stop\n", "receive_function", "receive_function");
  snprintf(tmp1, 2048u, "BTC %s stop", "receive_function");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
