// local variable allocation has failed, the output may be wrong!
void __cdecl calc_power_iic_data_by_chain(power_info_t *power, double target_vol)
{
  double v2; // d0
  double current_voltage; // d0
  double v4; // r0
  int v5; // r3
  int v6; // r3
  int v7; // r3
  double target_vola; // [sp+0h] [bp+0h]
  uint8_t threshold_iic_data; // [sp+14h] [bp+14h]
  uint8_t target_iic_data; // [sp+15h] [bp+15h]
  uint8_t diff_iic_data; // [sp+16h] [bp+16h]
  uint8_t data; // [sp+17h] [bp+17h]
  int negate; // [sp+18h] [bp+18h]
  int index; // [sp+1Ch] [bp+1Ch]

  target_vola = v2;
  index = 0;
  current_voltage = power->current_voltage;
  LODWORD(v4) = get_power_iic_value_from_voltage(*(double *)&power);
  data = LOBYTE(v4);
  target_iic_data = get_power_iic_value_from_voltage(v4);
  threshold_iic_data = (char)abs32(data - target_iic_data) / 6;
  if ( target_vola > power->current_voltage )
  {
    negate = -1;
  }
  else
  {
    negate = 1;
  }

  if ( negate == -1 )
  {
    power->iic_data[0] = target_iic_data;
    power->iic_data_index = 0;
  }
  else
  {
    while ( index <= 4 )
    {
      data += threshold_iic_data * negate;
      power->iic_data[index] = data;
      power->iic_data_index = index;
      if ( !threshold_iic_data )
      {
        break;
      }

      ++index;
    }

    while ( 1 )
    {
      while ( 1 )
      {
        v5 = data - target_iic_data;
        if ( v5 < 0 )
        {
          LOBYTE(v5) = target_iic_data - data;
        }

        if ( (unsigned __int8)v5 <= 32u )
        {
          diff_iic_data = (unsigned __int8)v5 <= 16u ? 2 : 8;
        }
        else
        {
          diff_iic_data = 16;
        }

        v6 = data - target_iic_data;
        if ( v6 < 0 )
        {
          v6 = target_iic_data - data;
        }

        if ( v6 <= 2 )
        {
          break;
        }

        data += diff_iic_data * negate;
        power->iic_data[index] = data;
        power->iic_data_index = index++;
      }

      v7 = data - target_iic_data;
      if ( v7 < 0 )
      {
        v7 = target_iic_data - data;
      }

      if ( v7 <= 1 )
      {
        break;
      }

      data += negate;
      power->iic_data[index] = data;
      power->iic_data_index = index++;
    }

    power->iic_data[index] = target_iic_data;
    power->iic_data_index = index;
  }
}
