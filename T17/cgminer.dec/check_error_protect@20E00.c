void check_error_protect()
{
  FILE *pFile; // [sp+10h] [bp-14h]
  FILE *pFile_1; // [sp+14h] [bp-10h]
  FILE *pFile_0; // [sp+18h] [bp-Ch]
  FILE *pFile_2; // [sp+1Ch] [bp-8h]

  if ( is_hashboard_dead() )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(temp_log, 3u);
      pFile = fopen(temp_log, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: ***already dead: %d\n", "temperature.c", 943, "check_error_protect", status_value);
      }

      fclose(pFile);
    }
  }
  else
  {
    update_error_status();
    switch ( status_value )
    {
      case STATUS_INIT:
      case STATUS_OK:
        fatal_error_counter = 0;
        if ( !once_error )
        {
          status_error = 0;
        }

        break;

      case ERROR_NETCONN_LOST:
        ++fatal_error_counter;
        if ( log_level > 1 )
        {
          print_crt_time_to_file(log_file, 1u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: fatal_error_counter increase as: %d, error status: %d\n",
              "temperature.c",
              954,
              "check_error_protect",
              fatal_error_counter,
              status_value);
          }

          fclose(pFile_0);
        }

        if ( fatal_error_counter > 59 )
        {
          killall_hashboard();
          print_crt_time_to_file(log_file, 1u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "Assert fail!! %s:%d: assert_log: network connection lost!\n", "temperature.c", 958);
          }

          fclose(pFile_1);
          _assert_fail("0", "temperature.c", 958u, "check_error_protect");
        }

        if ( !once_error )
        {
          status_error = 0;
        }

        break;

      case ERROR_OVER_MAXTEMP:
      case ERROR_FAN_LOST:
        ++fatal_error_counter;
        if ( log_level > 1 )
        {
          print_crt_time_to_file(log_file, 1u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(
              pFile_2,
              "%s:%d:%s: fatal_error_counter increase as: %d, error status: %d\n",
              "temperature.c",
              974,
              "check_error_protect",
              fatal_error_counter,
              status_value);
          }

          fclose(pFile_2);
        }

        if ( fatal_error_counter <= 0 )
        {
          if ( !once_error )
          {
            status_error = 0;
          }
        }
        else
        {
          killall_hashboard();
        }

        break;

      default:
        return;
    }
  }
}
