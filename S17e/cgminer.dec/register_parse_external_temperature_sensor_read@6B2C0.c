void __cdecl register_parse_external_temperature_sensor_read(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t reg_value; // [sp+Ch] [bp-20h]
  FILE *pFile_4; // [sp+10h] [bp-1Ch]
  FILE *pFile_3; // [sp+14h] [bp-18h]
  FILE *pFile_2; // [sp+18h] [bp-14h]
  FILE *pFile_1; // [sp+1Ch] [bp-10h]
  FILE *pFile_0; // [sp+20h] [bp-Ch]
  FILE *pFile; // [sp+24h] [bp-8h]

  reg_value = reg_status->reg_response;
  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      if ( reg_status->found )
      {
        v1 = "FOUND";
      }
      else
      {
        v1 = "NOT FOUND";
      }

      fprintf(pFile, ">> ASIC_REG[0x44] = 0x%08X, External Temperature Sensor Read, %s\n", reg_status->reg_response, v1);
    }

    fclose(pFile);
  }

  if ( reg_status->found )
  {
    if ( log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[31:24]  LOCAL_TEMP_ADDR", HIBYTE(reg_value));
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%-30s = 0x%X\n", "BIT[23:16]  LOCAL_TEMP_DATA", BYTE2(reg_value));
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%-30s = 0x%X\n", "BIT[15:8]   EXTERNAL_TEMP_ADDR", BYTE1(reg_value));
      }

      fclose(pFile_2);
    }

    if ( log_level > 3 )
    {
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%-30s = 0x%X\n", "BIT[7:0]    EXTERNAL_TEMP_DATA", (unsigned __int8)reg_value);
      }

      fclose(pFile_3);
    }
  }

  if ( log_level > 3 )
  {
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fputc(10, pFile_4);
    }

    fclose(pFile_4);
  }
}
