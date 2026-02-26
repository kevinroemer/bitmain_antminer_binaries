void __cdecl get_temp_info_from_eeprom_by_chain(uint32_t chain)
{
  FILE *pFile_4; // [sp+14h] [bp+Ch]
  FILE *pFile_7; // [sp+18h] [bp+10h]
  FILE *pFile_8; // [sp+1Ch] [bp+14h]
  FILE *pFile_6; // [sp+20h] [bp+18h]
  FILE *pFile_5; // [sp+24h] [bp+1Ch]
  FILE *pFile_3; // [sp+28h] [bp+20h]
  FILE *pFile_2; // [sp+2Ch] [bp+24h]
  FILE *pFile_1; // [sp+30h] [bp+28h]
  FILE *pFile_0; // [sp+34h] [bp+2Ch]
  FILE *pFile; // [sp+38h] [bp+30h]
  int i; // [sp+3Ch] [bp+34h]
  int ia; // [sp+3Ch] [bp+34h]

  if ( !eeprom_get_temp_sensor_type(chain, &temp_info[chain].type) && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: get temp sensor type,error!\n",
        "temperature.c",
        550,
        "get_temp_info_from_eeprom_by_chain");
    }

    fclose(pFile);
  }

  if ( !eeprom_get_temp_sensor_pos(chain, (uint8_t *)temp_info[chain].pos, &temp_info[chain].num) && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: get temp sensor pos&num,error!\n",
        "temperature.c",
        555,
        "get_temp_info_from_eeprom_by_chain");
    }

    fclose(pFile_0);
  }

  if ( !eeprom_get_temp_sensor_data(chain, (uint8_t *)temp_info[chain].offset, &temp_info[chain].num) && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: get temp sensor offset&num,error!\n",
        "temperature.c",
        560,
        "get_temp_info_from_eeprom_by_chain");
    }

    fclose(pFile_1);
  }

  if ( log_level > 3 )
  {
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(pFile_2, "sensor type = %d,sensor num = %d\n", temp_info[chain].type, temp_info[chain].num);
    }

    fclose(pFile_2);
  }

  if ( log_level > 3 )
  {
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fwrite("sensor pos:", 1u, 11u, pFile_3);
    }

    fclose(pFile_3);
  }

  for ( i = 0; i <= 5; ++i )
  {
    if ( log_level > 3 )
    {
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(pFile_4, " %d ", temp_info[chain].pos[i]);
      }

      fclose(pFile_4);
    }
  }

  if ( log_level > 3 )
  {
    pFile_5 = fopen(log_file, "a+");
    if ( pFile_5 )
    {
      fputc(10, pFile_5);
    }

    fclose(pFile_5);
  }

  if ( log_level > 3 )
  {
    pFile_6 = fopen(log_file, "a+");
    if ( pFile_6 )
    {
      fwrite("sensor offset:", 1u, 14u, pFile_6);
    }

    fclose(pFile_6);
  }

  for ( ia = 0; ia <= 5; ++ia )
  {
    if ( log_level > 3 )
    {
      pFile_7 = fopen(log_file, "a+");
      if ( pFile_7 )
      {
        fprintf(pFile_7, " %d ", temp_info[chain].offset[ia]);
      }

      fclose(pFile_7);
    }
  }

  if ( log_level > 3 )
  {
    pFile_8 = fopen(log_file, "a+");
    if ( pFile_8 )
    {
      fputc(10, pFile_8);
    }

    fclose(pFile_8);
  }
}
