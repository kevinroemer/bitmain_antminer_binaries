void __cdecl slowly_set_working_power_t11(const uint8_t chain)
{
  double v1; // r2
  FILE *pFile; // [sp+1Ch] [bp+Ch]
  FILE *pFile_3; // [sp+20h] [bp+10h]
  FILE *pFile_2; // [sp+24h] [bp+14h]
  FILE *pFile_1; // [sp+28h] [bp+18h]
  FILE *pFile_4; // [sp+2Ch] [bp+1Ch]
  FILE *pFile_0; // [sp+30h] [bp+20h]
  int index; // [sp+34h] [bp+24h]
  double voltage; // [sp+38h] [bp+28h]
  int i; // [sp+44h] [bp+34h]

  memset(power_info[chain].iic_data, 255, sizeof(power_info[chain].iic_data));
  power_info[chain].is_voltage_stable = 1;
  if ( chain == power_info[chain].chain_num )
  {
    voltage = power_info[chain].working_voltage;
    LODWORD(v1) = power_info;
    HIDWORD(v1) = &power_info[chain];
    calc_power_iic_data_by_chain((power_info_t *)HIDWORD(v1), v1);
    index = power_info[chain].iic_data_index;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: set chain %u to working voltage:\n",
          "power.c",
          1275,
          "slowly_set_working_power_t11",
          chain);
      }

      fclose(pFile_0);
    }

    for ( i = 0; i <= index; ++i )
    {
      if ( log_level > 3 )
      {
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fwrite("now setting ", 1u, 12u, pFile_1);
        }

        fclose(pFile_1);
      }

      if ( power_info[chain].iic_data[i] != 255 )
      {
        get_power_voltage_from_iic_value(power_info[chain].iic_data[i]);
        power_set_voltage(&power_info[chain], power_info[chain].iic_data[i]);
        power_info[chain].current_voltage = voltage;
        power_info[chain].current_iic_data = power_info[chain].iic_data[i];
        if ( log_level > 3 )
        {
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(
              pFile_2,
              "chain[%d]-volt[%05.2f]-data[%03d] ",
              chain,
              power_info[chain].current_voltage,
              power_info[chain].current_iic_data);
          }

          fclose(pFile_2);
        }

        usleep(500000u);
        if ( log_level > 3 )
        {
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            fputc(10, pFile_3);
          }

          fclose(pFile_3);
        }
      }
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(pFile_4, "%s:%d:%s: done!\n", "power.c", 1290, "slowly_set_working_power_t11");
      }

      fclose(pFile_4);
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: ERROR! power info is incorrect!\n", "power.c", 1267, "slowly_set_working_power_t11");
    }

    fclose(pFile);
  }
}
