bool __cdecl is_eeprom_tempsensor_data_correct(uint8_t chain)
{
  int v2; // r3
  uint8_t sensor_offset[8]; // [sp+24h] [bp+Ch] BYREF
  uint8_t sensor_pos[8]; // [sp+2Ch] [bp+14h] BYREF
  uint32_t sensor_num; // [sp+34h] [bp+1Ch] BYREF
  TEMP_SENSOR_TYPE sensor_type; // [sp+38h] [bp+20h] BYREF
  FILE *pFile_0; // [sp+3Ch] [bp+24h]
  FILE *pFile_1; // [sp+40h] [bp+28h]
  FILE *pFile_3; // [sp+44h] [bp+2Ch]
  FILE *pFile_5; // [sp+48h] [bp+30h]
  FILE *pFile_9; // [sp+4Ch] [bp+34h]
  FILE *pFile_10; // [sp+50h] [bp+38h]
  FILE *pFile_8; // [sp+54h] [bp+3Ch]
  FILE *pFile_7; // [sp+58h] [bp+40h]
  FILE *pFile_6; // [sp+5Ch] [bp+44h]
  FILE *pFile_4; // [sp+60h] [bp+48h]
  FILE *pFile_2; // [sp+64h] [bp+4Ch]
  FILE *pFile; // [sp+68h] [bp+50h]
  int i; // [sp+6Ch] [bp+54h]

  i = 0;
  sensor_type = 0;
  sensor_num = 0;
  memset(sensor_pos, 0, 6);
  memset(sensor_offset, 0, 6);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: check sensor info ...\n", "temperature.c", 582, "is_eeprom_tempsensor_data_correct");
    }

    fclose(pFile);
  }

  if ( !eeprom_get_temp_sensor_type(chain, &sensor_type) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: get temp sensor type,error!\n",
          "temperature.c",
          586,
          "is_eeprom_tempsensor_data_correct");
      }

      fclose(pFile_0);
    }

    return 0;
  }

  else if ( sensor_type == TMP451 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%s:%d:%s: sensor type is TMP451\n", "temperature.c", 597, "is_eeprom_tempsensor_data_correct");
      }

      fclose(pFile_2);
    }

    usleep(100000u);
    if ( !eeprom_get_temp_sensor_pos(chain, sensor_pos, &sensor_num) )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_3 = fopen(log_file, "a+");
        if ( pFile_3 )
        {
          fprintf(
            pFile_3,
            "%s:%d:%s: get temp sensor pos,error!\n",
            "temperature.c",
            604,
            "is_eeprom_tempsensor_data_correct");
        }

        fclose(pFile_3);
      }

      return 0;
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          fprintf(pFile_4, "%s:%d:%s: %d\n", "temperature.c", 609, "is_eeprom_tempsensor_data_correct", sensor_num);
        }

        fclose(pFile_4);
      }

      if ( sensor_num )
      {
        if ( sensor_num > 1 )
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_7 = fopen(log_file, "a+");
            if ( pFile_7 )
            {
              fprintf(
                pFile_7,
                "%s:%d:%s: sensor num is %d\n",
                "temperature.c",
                623,
                "is_eeprom_tempsensor_data_correct",
                sensor_num);
            }

            fclose(pFile_7);
          }

          dev->chain_asic_temp_num[chain] = 4;
          for ( i = 0; i < sensor_num; ++i )
          {
            if ( !sensor_pos[i] || sensor_pos[i] > 60u )
            {
              return 0;
            }
          }

          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_8 = fopen(log_file, "a+");
            if ( pFile_8 )
            {
              fprintf(
                pFile_8,
                "%s:%d:%s: sensor pos = %d, %d, %d, %d\n",
                "temperature.c",
                632,
                "is_eeprom_tempsensor_data_correct",
                sensor_pos[0],
                sensor_pos[1],
                sensor_pos[2],
                sensor_pos[3]);
            }

            fclose(pFile_8);
          }

          usleep(100000u);
          if ( !eeprom_get_temp_sensor_data(chain, sensor_offset, &sensor_num) )
          {
            if ( log_level > 3 )
            {
              print_crt_time_to_file(log_file, 3u);
              pFile_9 = fopen(log_file, "a+");
              if ( pFile_9 )
              {
                fprintf(
                  pFile_9,
                  "%s:%d:%s: get temp sensor offset,error!\n",
                  "temperature.c",
                  639,
                  "is_eeprom_tempsensor_data_correct");
              }

              fclose(pFile_9);
            }

            return 0;
          }
          else
          {
            for ( i = 0; i < sensor_num; ++i )
            {
              v2 = (char)sensor_offset[i];
              if ( v2 < 0 )
              {
                v2 = -v2;
              }

              if ( v2 > 50 )
              {
                return 0;
              }
            }

            if ( log_level > 3 )
            {
              print_crt_time_to_file(log_file, 3u);
              pFile_10 = fopen(log_file, "a+");
              if ( pFile_10 )
              {
                fprintf(
                  pFile_10,
                  "%s:%d:%s: chain[%d] temp sensor info, correct!\n",
                  "temperature.c",
                  650,
                  "is_eeprom_tempsensor_data_correct",
                  chain);
              }

              fclose(pFile_10);
            }

            return 1;
          }
        }
        else
        {
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_6 = fopen(log_file, "a+");
            if ( pFile_6 )
            {
              fprintf(
                pFile_6,
                "%s:%d:%s: sensor num is less than expected:%d\n",
                "temperature.c",
                618,
                "is_eeprom_tempsensor_data_correct",
                sensor_num);
            }

            fclose(pFile_6);
          }

          return 0;
        }
      }
      else
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_5 = fopen(log_file, "a+");
          if ( pFile_5 )
          {
            fprintf(
              pFile_5,
              "%s:%d:%s: sensor num is %d, error\n",
              "temperature.c",
              613,
              "is_eeprom_tempsensor_data_correct",
              0);
          }

          fclose(pFile_5);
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
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: sensor type is not TMP451,error\n",
          "temperature.c",
          593,
          "is_eeprom_tempsensor_data_correct");
      }

      fclose(pFile_1);
    }

    return 0;
  }
}
