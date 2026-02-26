void __cdecl slowly_set_iic_power_voltage_t11(int voltage_flag)
{
  double v1; // d0
  double v2; // r2
  int index[16]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *pFile_2; // [sp+5Ch] [bp+4Ch]
  FILE *pFile_3; // [sp+60h] [bp+50h]
  FILE *pFile_1; // [sp+64h] [bp+54h]
  FILE *pFile_6; // [sp+68h] [bp+58h]
  FILE *pFile_7; // [sp+6Ch] [bp+5Ch]
  FILE *pFile_5; // [sp+70h] [bp+60h]
  FILE *pFile_4; // [sp+74h] [bp+64h]
  FILE *pFile_0; // [sp+78h] [bp+68h]
  FILE *pFile; // [sp+7Ch] [bp+6Ch]
  double voltage; // [sp+80h] [bp+70h]
  int max_index; // [sp+8Ch] [bp+7Ch]
  int chain; // [sp+90h] [bp+80h]
  int i; // [sp+94h] [bp+84h]
  _BYTE v18[4]; // [sp+98h] [bp+88h] BYREF

  memset(index, 0, sizeof(index));
  voltage = 0.0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      memset(power_info[chain].iic_data, 255, sizeof(power_info[chain].iic_data));
      power_info[chain].is_voltage_stable = 1;
      if ( chain != power_info[chain].chain_num )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: ERROR! power info is incorrect!\n",
              "power.c",
              1196,
              "slowly_set_iic_power_voltage_t11");
          }

          fclose(pFile);
        }

        break;
      }

      if ( voltage_flag == 1 )
      {
        voltage = power_info[chain].working_voltage;
      }

      else if ( voltage_flag == 2 )
      {
        voltage = power_info[chain].higher_voltage;
      }

      LODWORD(v2) = power_info;
      HIDWORD(v2) = &power_info[chain];
      v1 = voltage;
      calc_power_iic_data_by_chain((power_info_t *)HIDWORD(v2), v2);
      *(_DWORD *)&v18[4 * chain - 124] = power_info[chain].iic_data_index;
    }
  }

  max_index = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( max_index <= *(_DWORD *)&v18[4 * i - 124] )
    {
      max_index = *(_DWORD *)&v18[4 * i - 124];
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: parallel set all chain to working voltage:\n",
        "power.c",
        1225,
        "slowly_set_iic_power_voltage_t11");
    }

    fclose(pFile_0);
  }

  for ( i = 0; i <= max_index; ++i )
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

    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        if ( power_info[chain].iic_data[i] != 255 )
        {
          get_power_voltage_from_iic_value(power_info[chain].iic_data[i]);
          voltage = v1;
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
        }
      }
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

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fprintf(
        pFile_4,
        "%s:%d:%s: parallel set all chain to working voltage end!\n",
        "power.c",
        1245,
        "slowly_set_iic_power_voltage_t11");
    }

    fclose(pFile_4);
  }

  if ( log_level > 3 )
  {
    pFile_5 = fopen(log_file, "a+");
    if ( pFile_5 )
    {
      fwrite("now setting ", 1u, 12u, pFile_5);
    }

    fclose(pFile_5);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(
            pFile_6,
            "chain[%d]-volt[%05.2f]-data[%03d] ",
            chain,
            power_info[chain].current_voltage,
            power_info[chain].current_iic_data);
        }

        fclose(pFile_6);
      }
    }
  }

  if ( log_level > 3 )
  {
    pFile_7 = fopen(log_file, "a+");
    if ( pFile_7 )
    {
      fputc(10, pFile_7);
    }

    fclose(pFile_7);
  }
}
