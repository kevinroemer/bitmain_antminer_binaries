int __cdecl temp_get_local_temp(float *p_temp)
{
  FILE *pFile; // [sp+1Ch] [bp-30h]
  int local_temp; // [sp+20h] [bp-2Ch]
  uint8_t reg_temp; // [sp+25h] [bp-27h]
  int ret; // [sp+28h] [bp-24h]
  float sum; // [sp+2Ch] [bp-20h]
  float suma; // [sp+2Ch] [bp-20h]
  int good_air_in; // [sp+30h] [bp-1Ch]
  int good_air_ina; // [sp+30h] [bp-1Ch]
  int bad_air_in; // [sp+34h] [bp-18h]
  int min; // [sp+38h] [bp-14h]
  int max; // [sp+3Ch] [bp-10h]
  int i; // [sp+40h] [bp-Ch]
  int chain; // [sp+44h] [bp-8h]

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
        if ( (unsigned __int8)(dev->TempChipAddr[chain][i] - 55) <= 4u
          || (unsigned __int8)(dev->TempChipAddr[chain][i] + 76) <= 4u )
        {
          reg_temp = check_reg_temp(0, 0, 0, dev->TempChipAddr[chain][i], chain);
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
                  1073,
                  "_temp_get_local_temp",
                  dev->TempChipAddr[chain][i] / 5u,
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
