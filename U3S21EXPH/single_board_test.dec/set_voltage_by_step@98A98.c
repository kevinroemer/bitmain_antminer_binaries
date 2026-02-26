bool __cdecl set_voltage_by_step(uint32_t pre_voltage, uint32_t target_voltage, uint8_t step_num)
{
  double v3; // r0
  double v4; // r0
  char tmp42[258]; // [sp+20h] [bp+10h] BYREF
  uint8_t step_length; // [sp+122h] [bp+112h]
  uint8_t target_N; // [sp+123h] [bp+113h]
  uint8_t pre_N; // [sp+124h] [bp+114h]
  uint8_t i; // [sp+125h] [bp+115h]
  uint8_t setting_N; // [sp+126h] [bp+116h]
  uint8_t N_gap; // [sp+127h] [bp+117h]

  N_gap = 0;
  pre_N = 0;
  target_N = 0;
  setting_N = 0;
  step_length = 0;
  i = 0;
  sub_4B58C(tmp42, 256u, "pre_voltage = %d, target_voltage = %d, step_num = %d");
  LODWORD(v3) = sub_4B504(tmp42);
  LODWORD(v4) = bitmain_convert_V_to_N(v3);
  pre_N = LOBYTE(v4);
  target_N = bitmain_convert_V_to_N(v4);
  if ( pre_N <= (unsigned int)target_N )
  {
    if ( pre_N >= (unsigned int)target_N )
    {
      strcpy(tmp42, "target_voltage = pre_voltage. Don't need do anything.");
      sub_4B504(tmp42);
      return 1;
    }

    N_gap = target_N - pre_N;
  }
  else
  {
    N_gap = pre_N - target_N;
  }

  step_length = N_gap / step_num;
  sub_4B58C(tmp42, 256u, "pre_N = %d, target_N = %d, N_gap = %d, step_length = %d");
  sub_4B504(tmp42);
  if ( step_length )
  {
    for ( i = 0; i < (unsigned int)step_num; ++i )
    {
      if ( i )
      {
        if ( pre_N <= (unsigned int)target_N )
        {
          setting_N += step_length;
        }
        else
        {
          setting_N -= step_length;
        }
      }

      else if ( pre_N <= (unsigned int)target_N )
      {
        setting_N = N_gap % step_num + step_length + pre_N;
      }
      else
      {
        setting_N = pre_N - step_length - N_gap % step_num;
      }

      if ( bitmain_set_voltage_by_n(setting_N) != setting_N && bitmain_set_voltage_by_n(setting_N) != setting_N )
      {
        sub_4B58C(tmp42, 256u, "Set APW voltage by N = %d fail");
        sub_4B504(tmp42);
        return 0;
      }
    }

    return 1;
  }

  for ( i = 0; i < (unsigned int)N_gap; ++i )
  {
    if ( pre_N <= (unsigned int)target_N )
    {
      setting_N = pre_N + 1;
    }
    else
    {
      setting_N = pre_N - 1;
    }
  }

  if ( !bitmain_set_voltage_by_n(setting_N) || !bitmain_set_voltage_by_n(setting_N) )
  {
    return 1;
  }

  strcpy(tmp42, "Set APW voltage by N fail");
  sub_4B504(tmp42);
  return 0;
}
