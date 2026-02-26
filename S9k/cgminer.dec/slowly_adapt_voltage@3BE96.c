// local variable allocation has failed, the output may be wrong!
bool __cdecl slowly_adapt_voltage(power_info_t *power, double target_vol, uint32_t ms_delay)
{
  double v3; // d0
  int v4; // r1
  int v5; // r1
  double current_voltage; // d0
  double v7; // r0
  double v8; // r0
  int v9; // r2
  __int64 v10; // kr00_8
  int v11; // r2
  int v13; // r3
  int v14; // r3
  int v15; // r3
  double target_vola; // [sp+0h] [bp+0h]
  uint8_t threshold_iic_data; // [sp+17h] [bp+17h]
  uint8_t target_iic_data; // [sp+18h] [bp+18h]
  bool reta; // [sp+19h] [bp+19h]
  bool ret; // [sp+19h] [bp+19h]
  uint8_t diff_iic_data; // [sp+1Ah] [bp+1Ah]
  uint8_t temp_iic_data; // [sp+1Bh] [bp+1Bh]
  int negate; // [sp+1Ch] [bp+1Ch]
  int sleep_ms; // [sp+20h] [bp+20h]
  int i; // [sp+24h] [bp+24h]

  target_vola = v3;
  i = 0;
  if ( v4 )
  {
    sleep_ms = v5;
  }
  else
  {
    sleep_ms = 1000;
  }

  if ( v3 > power->current_voltage )
  {
    negate = -1;
  }
  else
  {
    negate = 1;
  }

  current_voltage = power->current_voltage;
  LODWORD(v7) = get_power_iic_value_from_voltage(*(double *)&power);
  temp_iic_data = LOBYTE(v7);
  target_iic_data = get_power_iic_value_from_voltage(v7);
  v9 = abs32(temp_iic_data - target_iic_data);
  v10 = 715827883LL * v9;
  v11 = v9 >> 31;
  threshold_iic_data = BYTE4(v10) - v11;
  if ( negate == -1 )
  {
    LODWORD(v8) = power;
    reta = set_iic_power_by_voltage(v8, (power_info_t *)v11);
    power->current_voltage = target_vola;
    power->current_iic_data = target_iic_data;
    return reta;
  }

  while ( i <= 4 )
  {
    temp_iic_data += threshold_iic_data * negate;
    if ( !set_iic_power_by_iic_data(temp_iic_data, power) )
    {
      return 0;
    }

    usleep(500 * sleep_ms);
    if ( !threshold_iic_data )
    {
      goto LABEL_xBF9E;
    }

    ++i;
  }

  while ( 1 )
  {
LABEL_xBF9E:
    v13 = temp_iic_data - target_iic_data;
    if ( v13 < 0 )
    {
      LOBYTE(v13) = target_iic_data - temp_iic_data;
    }

    if ( (unsigned __int8)v13 <= 32u )
    {
      if ( (unsigned __int8)v13 <= 16u )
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

    v14 = temp_iic_data - target_iic_data;
    if ( v14 < 0 )
    {
      v14 = target_iic_data - temp_iic_data;
    }

    if ( v14 > 2 )
    {
      temp_iic_data += diff_iic_data * negate;
      if ( !set_iic_power_by_iic_data(temp_iic_data, power) )
      {
        return 0;
      }

      goto LABEL_xC008;
    }

    v15 = temp_iic_data - target_iic_data;
    if ( v15 < 0 )
    {
      v15 = target_iic_data - temp_iic_data;
    }

    if ( v15 <= 1 )
    {
      break;
    }

    temp_iic_data += negate;
    if ( !set_iic_power_by_iic_data(temp_iic_data, power) )
    {
      return 0;
    }

LABEL_xC008:
    usleep(500 * sleep_ms);
  }

  ret = set_iic_power_by_iic_data(target_iic_data, power);
  if ( !ret )
  {
    return 0;
  }

  usleep(500 * sleep_ms);
  power->current_voltage = target_vola;
  power->current_iic_data = target_iic_data;
  return ret;
}
