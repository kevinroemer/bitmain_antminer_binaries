void update_error_status()
{
  int diff; // [sp+10h] [bp-24h]
  FILE *pFile_3; // [sp+18h] [bp-1Ch]
  FILE *pFile_4; // [sp+1Ch] [bp-18h]
  FILE *pFile_2; // [sp+20h] [bp-14h]
  FILE *pFile_1; // [sp+24h] [bp-10h]
  FILE *pFile_0; // [sp+28h] [bp-Ch]
  FILE *pFile; // [sp+2Ch] [bp-8h]

  if ( startCheckNetworkJob )
  {
    cgtime(&tv_send);
    diff = tv_send.tv_sec - tv_send_job.tv_sec;
    if ( tv_send.tv_usec - tv_send_job.tv_usec < 0 )
    {
      --diff;
    }

    if ( diff > 120 )
    {
      status_value = ERROR_NETCONN_LOST;
      if ( log_level > 1 )
      {
        print_crt_time_to_file(log_file, 1u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Fatal Error: network connection lost!\n",
            "temperature.c",
            913,
            "update_error_status");
        }

        fclose(pFile);
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(temp_log, 3u);
    pFile_0 = fopen(temp_log, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: dev->temp_top1[TEMP_POS_LOCAL] = %d\n",
        "temperature.c",
        922,
        "update_error_status",
        dev->temp_top1[0]);
    }

    fclose(pFile_0);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(temp_log, 3u);
    pFile_1 = fopen(temp_log, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: dev->temp_top1[TEMP_POS_MIDDLE] = %d\n",
        "temperature.c",
        923,
        "update_error_status",
        dev->temp_top1[1]);
    }

    fclose(pFile_1);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(temp_log, 3u);
    pFile_2 = fopen(temp_log, "a+");
    if ( pFile_2 )
    {
      fprintf(
        pFile_2,
        "%s:%d:%s: flast_testpatten_highest_pcb_temp = %d\n",
        "temperature.c",
        924,
        "update_error_status",
        last_testpatten_highest_pcb_temp);
    }

    fclose(pFile_2);
  }

  if ( dev->temp_top1[0] <= 80 && dev->temp_top1[1] <= 100 )
  {
    if ( dev->fan_num <= 1u )
    {
      if ( log_level > 1 )
      {
        print_crt_time_to_file(log_file, 1u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(
            pFile_4,
            "%s:%d:%s: Fatal Error: Fan lost!cnt: %d.\n",
            "temperature.c",
            934,
            "update_error_status",
            dev->fan_num);
        }

        fclose(pFile_4);
      }

      status_value = ERROR_FAN_LOST;
    }
  }
  else
  {
    if ( log_level > 1 )
    {
      print_crt_time_to_file(log_file, 1u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: Fatal Error: temp too high! pcb_temp = %d, chip_temp = %d\n",
          "temperature.c",
          929,
          "update_error_status",
          dev->temp_top1[0],
          dev->temp_top1[1]);
      }

      fclose(pFile_3);
    }

    status_value = ERROR_OVER_MAXTEMP;
  }
}
