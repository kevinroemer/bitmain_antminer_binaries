bool process_status_value()
{
  FILE *pFile; // [sp+Ch] [bp+4h]
  FILE *pFile_0; // [sp+10h] [bp+8h]
  FILE *pFile_2; // [sp+14h] [bp+Ch]
  FILE *pFile_1; // [sp+18h] [bp+10h]
  bool has_disabled_hash_board_flag; // [sp+1Fh] [bp+17h]

  has_disabled_hash_board_flag = 0;
  switch ( status_value )
  {
    case STATUS_INIT:
    case STATUS_OK:
      status_error = 0;
      break;

    case ERROR_OVER_MAXTEMP:
      status_error = 1;
      if ( log_level > 1 )
      {
        print_crt_time_to_file(log_file, 1u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Fatal Error: Temperature is too high!\n",
            "temperature.c",
            1226,
            "process_status_value");
        }

        fclose(pFile);
      }

      goto LABEL_xDC2;

    case ERROR_FAN_LOST:
      status_error = 1;
      if ( log_level > 1 )
      {
        print_crt_time_to_file(log_file, 1u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: Fatal Error: Fan lost!\n", "temperature.c", 1233, "process_status_value");
        }

        fclose(pFile_0);
      }

LABEL_xDC2:
      has_disabled_hash_board_flag = disable_hash_board(status_value);
      break;

    case ERROR_NETWORK_LOST:
      ++network_err_count_11905;
      if ( log_level > 1 )
      {
        print_crt_time_to_file(log_file, 1u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: Fatal Error: network connection lost!\n",
            "temperature.c",
            1241,
            "process_status_value");
        }

        fclose(pFile_1);
      }

      if ( network_err_count_11905 > 60 )
      {
        network_err_count_11905 = 0;
        status_error = 1;
        has_disabled_hash_board_flag = disable_hash_board(status_value);
        if ( log_level > 1 )
        {
          print_crt_time_to_file(log_file, 1u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(
              pFile_2,
              "%s:%d:%s: Reboot system due to network connection lost!\n",
              "temperature.c",
              1248,
              "process_status_value");
          }

          fclose(pFile_2);
        }

        sleep(35u);
        system("reboot");
      }

      break;

    default:
      return has_disabled_hash_board_flag;
  }

  return has_disabled_hash_board_flag;
}
