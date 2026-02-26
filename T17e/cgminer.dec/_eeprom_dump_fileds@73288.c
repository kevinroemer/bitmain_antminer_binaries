void __cdecl eeprom_dump_fileds(eeprom_layout_t *eeprom_buf)
{
  FILE *pFile_2; // [sp+8h] [bp-6Ch]
  FILE *pFile_18; // [sp+Ch] [bp-68h]
  FILE *pFile_17; // [sp+10h] [bp-64h]
  FILE *pFile_21; // [sp+14h] [bp-60h]
  FILE *pFile_20; // [sp+18h] [bp-5Ch]
  FILE *pFile_19; // [sp+1Ch] [bp-58h]
  FILE *pFile_16; // [sp+20h] [bp-54h]
  FILE *pFile_15; // [sp+28h] [bp-4Ch]
  FILE *pFile_14; // [sp+2Ch] [bp-48h]
  FILE *pFile_13; // [sp+30h] [bp-44h]
  FILE *pFile_6; // [sp+34h] [bp-40h]
  FILE *pFile_7; // [sp+38h] [bp-3Ch]
  FILE *pFile_8; // [sp+3Ch] [bp-38h]
  FILE *pFile_9; // [sp+40h] [bp-34h]
  FILE *pFile_10; // [sp+44h] [bp-30h]
  FILE *pFile_11; // [sp+48h] [bp-2Ch]
  FILE *pFile_12; // [sp+4Ch] [bp-28h]
  FILE *pFile_5; // [sp+50h] [bp-24h]
  FILE *pFile_4; // [sp+54h] [bp-20h]
  FILE *pFile_3; // [sp+58h] [bp-1Ch]
  FILE *pFile_1; // [sp+5Ch] [bp-18h]
  FILE *pFile_0; // [sp+60h] [bp-14h]
  FILE *pFile; // [sp+64h] [bp-10h]
  int mode; // [sp+68h] [bp-Ch]
  unsigned int i; // [sp+6Ch] [bp-8h]
  int ia; // [sp+6Ch] [bp-8h]

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%-30s : 0x%04x\n", "fixture_header", eeprom_buf->fixture_header);
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%-30s : 0x%04x\n", "fixture_version", eeprom_buf->fixture_version);
    }

    fclose(pFile_0);
  }

  if ( log_level > 3 )
  {
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%-30s : ", "hash_board_sn");
    }

    fclose(pFile_1);
  }

  for ( i = 0; i <= 19; ++i )
  {
    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fputc(eeprom_buf->hash_board_sn[i], pFile_2);
      }

      fclose(pFile_2);
    }
  }

  if ( log_level > 3 )
  {
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fputc(10, pFile_3);
    }

    fclose(pFile_3);
  }

  if ( log_level > 3 )
  {
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fprintf(pFile_4, "%-30s : 0x%04x\n", "pcb_version", eeprom_buf->pcb_version);
    }

    fclose(pFile_4);
  }

  if ( log_level > 3 )
  {
    pFile_5 = fopen(log_file, "a+");
    if ( pFile_5 )
    {
      fprintf(pFile_5, "%-30s : 0x%04x\n", "bom_version", eeprom_buf->bom_version);
    }

    fclose(pFile_5);
  }

  switch ( eeprom_buf->temp_sensor_type )
  {
    case 1u:
      if ( log_level > 3 )
      {
        pFile_6 = fopen(log_file, "a+");
        if ( pFile_6 )
        {
          fprintf(pFile_6, "%-30s : %s\n", "temp_sensor_type", "TMP451");
        }

        fclose(pFile_6);
      }

      break;

    case 2u:
      if ( log_level > 3 )
      {
        pFile_7 = fopen(log_file, "a+");
        if ( pFile_7 )
        {
          fprintf(pFile_7, "%-30s : %s\n", "temp_sensor_type", "TMP461");
        }

        fclose(pFile_7);
      }

      break;

    case 3u:
      if ( log_level > 3 )
      {
        pFile_8 = fopen(log_file, "a+");
        if ( pFile_8 )
        {
          fprintf(pFile_8, "%-30s : %s\n", "temp_sensor_type", "TMP421");
        }

        fclose(pFile_8);
      }

      break;

    case 4u:
      if ( log_level > 3 )
      {
        pFile_9 = fopen(log_file, "a+");
        if ( pFile_9 )
        {
          fprintf(pFile_9, "%-30s : %s\n", "temp_sensor_type", "TMP431");
        }

        fclose(pFile_9);
      }

      break;

    case 5u:
      if ( log_level > 3 )
      {
        pFile_10 = fopen(log_file, "a+");
        if ( pFile_10 )
        {
          fprintf(pFile_10, "%-30s : %s\n", "temp_sensor_type", "ECT218");
        }

        fclose(pFile_10);
      }

      break;

    case 6u:
      if ( log_level > 3 )
      {
        pFile_11 = fopen(log_file, "a+");
        if ( pFile_11 )
        {
          fprintf(pFile_11, "%-30s : %s\n", "temp_sensor_type", "TMP441B");
        }

        fclose(pFile_11);
      }

      break;

    default:
      if ( eeprom_buf->temp_sensor_type == 7 && log_level > 3 )
      {
        pFile_12 = fopen(log_file, "a+");
        if ( pFile_12 )
        {
          fprintf(pFile_12, "%-30s : %s\n", "temp_sensor_type", "TMP411C");
        }

        fclose(pFile_12);
      }

      break;
  }

  if ( log_level > 3 )
  {
    pFile_13 = fopen(log_file, "a+");
    if ( pFile_13 )
    {
      fprintf(pFile_13, "%-30s : 0x%02x\n", "product_id", eeprom_buf->product_id);
    }

    fclose(pFile_13);
  }

  if ( log_level > 3 )
  {
    pFile_14 = fopen(log_file, "a+");
    if ( pFile_14 )
    {
      fprintf(pFile_14, "%-30s : 0x%04x\n", "cgminer_header", eeprom_buf->cgminer_header);
    }

    fclose(pFile_14);
  }

  if ( log_level > 3 )
  {
    pFile_15 = fopen(log_file, "a+");
    if ( pFile_15 )
    {
      fputc(10, pFile_15);
    }

    fclose(pFile_15);
  }

  for ( mode = 0; mode < 3; ++mode )
  {
    if ( log_level > 3 )
    {
      pFile_16 = fopen(log_file, "a+");
      if ( pFile_16 )
      {
        fprintf(pFile_16, "[Tuning Result Mode %d]:\n", mode);
      }

      fclose(pFile_16);
    }

    for ( ia = 0; ia <= 47; ++ia )
    {
      if ( log_level > 3 )
      {
        pFile_17 = fopen(log_file, "a+");
        if ( pFile_17 )
        {
          fprintf(pFile_17, "IC[%02d]:%03d ", ia, 5 * eeprom_buf->tuning_ret[mode].freq[ia]);
        }

        fclose(pFile_17);
      }

      if ( (((_BYTE)ia + 1) & 3) == 0 && log_level > 3 )
      {
        pFile_18 = fopen(log_file, "a+");
        if ( pFile_18 )
        {
          fputc(10, pFile_18);
        }

        fclose(pFile_18);
      }
    }

    if ( log_level > 3 )
    {
      pFile_19 = fopen(log_file, "a+");
      if ( pFile_19 )
      {
        fprintf(pFile_19, "%s: %d\n", "voltage", eeprom_buf->tuning_ret[mode].voltage);
      }

      fclose(pFile_19);
    }

    if ( log_level > 3 )
    {
      pFile_20 = fopen(log_file, "a+");
      if ( pFile_20 )
      {
        fprintf(pFile_20, "%s: %d\n", "hash_rate", eeprom_buf->tuning_ret[mode].hash_rate);
      }

      fclose(pFile_20);
    }

    if ( log_level > 3 )
    {
      pFile_21 = fopen(log_file, "a+");
      if ( pFile_21 )
      {
        fputc(10, pFile_21);
      }

      fclose(pFile_21);
    }
  }
}
