int __cdecl temp_get_local_temp(float *p_temp)
{
  FILE *pFile; // [sp+18h] [bp+8h]
  int local_temp; // [sp+1Ch] [bp+Ch]
  uint8_t reg_temp; // [sp+23h] [bp+13h]
  int ret; // [sp+28h] [bp+18h]
  float sum; // [sp+2Ch] [bp+1Ch]
  float suma; // [sp+2Ch] [bp+1Ch]
  int good_air_in; // [sp+30h] [bp+20h]
  int good_air_ina; // [sp+30h] [bp+20h]
  int bad_air_in; // [sp+34h] [bp+24h]
  int min; // [sp+38h] [bp+28h]
  int max; // [sp+3Ch] [bp+2Ch]
  int i; // [sp+40h] [bp+30h]
  int chain; // [sp+44h] [bp+34h]

  max = -1000;
  min = 1000;
  bad_air_in = 0;
  good_air_in = 0;
  sum = 0.0;
  ret = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( i = 0; i < dev->chain_asic_temp_num[chain]; ++i )
      {
        if ( dev->TempChipAddr[chain][i] >> 2 == 30 )
        {
          reg_temp = check_reg_temp(DEVICEADDR[chain], 0, 0, 0, dev->TempChipAddr[chain][i], chain);
          if ( reg_temp )
          {
            local_temp = get_local(reg_temp);
            if ( log_level > 4 )
            {
              print_crt_time_to_file(log_file, 4u);
              pFile = fopen(log_file, "a+");
              if ( pFile )
              {
                fprintf(
                  pFile,
                  "%s:%d:%s: sensor[%d] = %d, reg_temp = %d\n",
                  "temperature.c",
                  1321,
                  "_temp_get_local_temp",
                  31,
                  local_temp,
                  reg_temp);
              }

              fclose(pFile);
            }

            ++good_air_in;
            sum = sum + (float)local_temp;
            if ( local_temp < min )
            {
              min = local_temp;
            }

            if ( local_temp > max )
            {
              max = local_temp;
            }
          }
          else
          {
            ++bad_air_in;
          }
        }
      }
    }
  }

  suma = (float)(sum - (float)max) - (float)min;
  good_air_ina = good_air_in - 2;
  if ( !good_air_ina || bad_air_in > good_air_ina )
  {
    return -1;
  }

  *p_temp = suma / (float)good_air_ina;
  return ret;
}
