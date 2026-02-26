void __cdecl check_status_value(bool fatal_flag)
{
  all_parameters *v1; // r4
  all_parameters *v2; // r4
  all_parameters *v3; // r4
  all_parameters *v4; // r4
  int diff; // [sp+10h] [bp+8h]
  FILE *pFile_0; // [sp+18h] [bp+10h]
  FILE *pFile; // [sp+1Ch] [bp+14h]
  unsigned __int8 ret; // [sp+20h] [bp+18h]
  unsigned __int8 reta; // [sp+20h] [bp+18h]
  unsigned __int8 retb; // [sp+20h] [bp+18h]
  unsigned __int8 retc; // [sp+20h] [bp+18h]
  int j; // [sp+28h] [bp+20h]
  int i; // [sp+2Ch] [bp+24h]

  if ( !fatal_flag )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( dev->chain_exist[i] == 1 )
      {
        for ( j = 0; j < dev->chain_asic_temp_num[i]; ++j )
        {
          ret = check_reg_temp(DEVICEADDR[i], 0, 0, 0, dev->TempChipAddr[i][j], i);
          v1 = dev;
          v1->chain_asic_temp[i][j][0] = get_local(ret);
          if ( dev->chain_asic_temp[i][j][0] > 85 )
          {
            sleep(3u);
            reta = check_reg_temp(DEVICEADDR[i], 0, 0, 0, dev->TempChipAddr[i][j], i);
            v2 = dev;
            v2->chain_asic_temp[i][j][0] = get_local(reta);
            if ( dev->chain_asic_temp[i][j][0] > 85 )
            {
              status_value = ERROR_OVER_MAXTEMP;
              pcb_chip_over_temp = 0;
              if ( log_level > 3 )
              {
                print_crt_time_to_file(temp_log, 3u);
                pFile = fopen(temp_log, "a+");
                if ( pFile )
                {
                  fprintf(
                    pFile,
                    "%s:%d:%s: High PCB temp = %d detected!!\n",
                    "temperature.c",
                    1170,
                    "check_status_value",
                    dev->chain_asic_temp[i][j][0]);
                }

                fclose(pFile);
              }

              return;
            }
          }

          retb = check_reg_temp(DEVICEADDR[i], 1u, 0, 0, dev->TempChipAddr[i][j], i);
          v3 = dev;
          v3->chain_asic_temp[i][j][1] = get_remote(retb);
          if ( dev->chain_asic_temp[i][j][1] > 105 )
          {
            sleep(3u);
            retc = check_reg_temp(DEVICEADDR[i], 1u, 0, 0, dev->TempChipAddr[i][j], i);
            v4 = dev;
            v4->chain_asic_temp[i][j][1] = get_remote(retc);
            if ( dev->chain_asic_temp[i][j][1] > 105 )
            {
              status_value = ERROR_OVER_MAXTEMP;
              pcb_chip_over_temp = 1;
              if ( log_level > 3 )
              {
                print_crt_time_to_file(temp_log, 3u);
                pFile_0 = fopen(temp_log, "a+");
                if ( pFile_0 )
                {
                  fprintf(
                    pFile_0,
                    "%s:%d:%s: High CHIP temp = %d detected!!\n",
                    "temperature.c",
                    1187,
                    "check_status_value",
                    dev->chain_asic_temp[i][j][1]);
                }

                fclose(pFile_0);
              }

              return;
            }
          }
        }
      }
    }

    if ( check_fan() > 1 )
    {
      if ( !startCheckNetworkJob )
      {
        goto LABEL_xCFA;
      }

      cgtime(&tv_send);
      diff = tv_send.tv_sec - tv_send_job.tv_sec;
      if ( tv_send.tv_usec - tv_send_job.tv_usec < 0 )
      {
        --diff;
      }

      if ( diff > 120 )
      {
        status_value = ERROR_NETWORK_LOST;
      }
      else
      {
LABEL_xCFA:
        status_error = 0;
      }
    }
    else
    {
      status_value = ERROR_FAN_LOST;
    }
  }
}
