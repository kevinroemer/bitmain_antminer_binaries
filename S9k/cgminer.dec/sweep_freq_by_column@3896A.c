int sweep_freq_by_column()
{
  FILE *pFile; // [sp+8h] [bp+0h]
  FILE *pFile_0; // [sp+Ch] [bp+4h]
  FILE *pFile_3; // [sp+10h] [bp+8h]
  time_t search_end_time; // [sp+14h] [bp+Ch]
  FILE *pFile_2; // [sp+18h] [bp+10h]
  FILE *pFile_1; // [sp+1Ch] [bp+14h]
  time_t search_start_time; // [sp+20h] [bp+18h]
  int ret; // [sp+24h] [bp+1Ch]
  int reta; // [sp+24h] [bp+1Ch]

  freq_scan_status = 0;
  if ( scan_freq_already_done() )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: scan freq has already been done\n", "freq_scan.c", 3685, "sweep_freq_by_column");
      }

      fclose(pFile);
    }

    freq_scan_status = 1;
    return 0;
  }
  else
  {
    is_freq_scan_succeeded_flag = 0;
    test_8pattern = 1;
    check_column_nonce = 1;
    search_start_time = time(nullptr);
    if ( scan_freq_prepare() >= 0 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: sweep freq for mode 2\n", "freq_scan.c", 3704, "sweep_freq_by_column");
        }

        fclose(pFile_1);
      }

      ret = sweep_freq_for_mode(MODE2);
      check_chain();
      scan_freq_stop_hash_board();
      sleep(30u);
      if ( ret )
      {
        return ret;
      }
      else
      {
        reta = eeprom_date_check();
        if ( reta )
        {
          return reta;
        }
        else
        {
          eeprom_dump();
          scan_freq_done_mark();
          is_freq_scan_succeeded_flag = 1;
          aging_start();
          freq_scan_status = 1;
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_2 = fopen(log_file, "a+");
            if ( pFile_2 )
            {
              fprintf(pFile_2, "%s:%d:%s: cancel the receive thread\n", "freq_scan.c", 3724, "sweep_freq_by_column");
            }

            fclose(pFile_2);
          }

          pthread_cancel(receive_id);
          search_end_time = time(nullptr);
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_3 = fopen(log_file, "a+");
            if ( pFile_3 )
            {
              fprintf(
                pFile_3,
                "%s:%d:%s: total cost time %ld s \n",
                "freq_scan.c",
                3728,
                "sweep_freq_by_column",
                search_end_time - search_start_time);
            }

            fclose(pFile_3);
          }

          return 0;
        }
      }
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: sweep freq prepare failed\n", "freq_scan.c", 3696, "sweep_freq_by_column");
        }

        fclose(pFile_0);
      }

      freq_scan_status = 2;
      return -1;
    }
  }
}
