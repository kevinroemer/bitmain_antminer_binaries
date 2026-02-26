bool __cdecl slowly_adapt_voltage(double target_vol, uint32_t ms_delay)
{
  double v2; // d0
  double v3; // r0
  int v5; // r3
  int v6; // r3
  int v7; // r3
  bool ret; // [sp+11h] [bp-1Bh]
  uint8_t threshold_iic_data; // [sp+12h] [bp-1Ah]
  uint8_t target_iic_data; // [sp+13h] [bp-19h]
  uint8_t diff_iic_data; // [sp+1Ah] [bp-12h]
  uint8_t temp_iic_data; // [sp+1Bh] [bp-11h]
  char negate; // [sp+1Ch] [bp-10h]
  int sleep_ms; // [sp+20h] [bp-Ch]
  int i; // [sp+24h] [bp-8h]

  i = 0;
  if ( LODWORD(target_vol) )
  {
    sleep_ms = LODWORD(target_vol);
  }
  else
  {
    sleep_ms = 1000;
  }

  if ( v2 > power_info.current_voltage )
  {
    negate = -1;
  }
  else
  {
    negate = 1;
  }

  LODWORD(v3) = get_power_iic_value_from_voltage(target_vol);
  temp_iic_data = LOBYTE(v3);
  target_iic_data = get_power_iic_value_from_voltage(v3);
  threshold_iic_data = (int)abs32(temp_iic_data - target_iic_data) / 6;
  while ( i <= 4 )
  {
    temp_iic_data += threshold_iic_data * negate;
    if ( !set_iic_power_by_iic_data(temp_iic_data, &power_info) )
    {
      return 0;
    }

    usleep(500 * sleep_ms);
    ++i;
  }

  while ( 1 )
  {
    v5 = temp_iic_data - target_iic_data;
    if ( v5 < 0 )
    {
      LOBYTE(v5) = target_iic_data - temp_iic_data;
    }

    if ( (unsigned __int8)v5 <= 32u )
    {
      if ( (unsigned __int8)v5 <= 16u )
      {
        diff_iic_data = 2;
      }
      else
      {
        diff_iic_data = 8;
      }
    }
    else
    {
      diff_iic_data = 16;
    }

    v6 = temp_iic_data - target_iic_data;
    if ( v6 < 0 )
    {
      v6 = target_iic_data - temp_iic_data;
    }

    if ( v6 > 2 )
    {
      temp_iic_data += diff_iic_data * negate;
      if ( !set_iic_power_by_iic_data(temp_iic_data, &power_info) )
      {
        return 0;
      }

      goto LABEL_x381FC;
    }

    v7 = temp_iic_data - target_iic_data;
    if ( v7 < 0 )
    {
      v7 = target_iic_data - temp_iic_data;
    }

    if ( v7 <= 1 )
    {
      break;
    }

    temp_iic_data += negate;
    if ( !set_iic_power_by_iic_data(temp_iic_data, &power_info) )
    {
      return 0;
    }

LABEL_x381FC:
    usleep(500 * sleep_ms);
  }

  ret = set_iic_power_by_iic_data(target_iic_data, &power_info);
  if ( !ret )
  {
    return 0;
  }

  usleep(500 * sleep_ms);
  power_info.current_voltage = v2;
  power_info.current_iic_data = target_iic_data;
  return ret;
}
