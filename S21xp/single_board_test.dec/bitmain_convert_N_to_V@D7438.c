// local variable allocation has failed, the output may be wrong!
double __fastcall bitmain_convert_N_to_V(int32_t N)
{
  int v1; // lr
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *v2; // r4
  double *vol; // r5
  int v4; // r1
  int v5; // r1
  double v6; // d0
  int v7; // r1
  int32_t v8; // r3
  int32_t v9; // t1
  int v10; // r1
  int32_t v11; // r2
  int v12; // r1
  double result; // r0

  if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
  {
    if ( g_power_state.eeprom.num <= 1 )
    {
      goto LABEL_x4C2;
    }

    v1 = g_power_state.eeprom.num - 1;
    v2 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
    vol = g_power_state.eeprom.vol;
    v4 = 0;
    while ( 1 )
    {
      v9 = v2->N[0];
      v2 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)v2 + 1);
      v8 = v9;
      ++v10;
      v11 = v2->N[0];
      if ( N < v9 )
      {
        if ( N >= v11 )
        {
          goto LABEL_x472;
        }

LABEL_x49E:
        ++vol;
        if ( v7 >= v1 )
        {
          goto LABEL_x4C2;
        }
      }
      else
      {
        if ( N <= v11 || N <= v8 )
        {
LABEL_x472:
          v6 = *vol + (g_power_state.eeprom.vol[v5] - *vol) / (double)(v11 - v8) * (double)(N - v8);
          goto LABEL_x49E;
        }

        ++vol;
        if ( v12 >= v1 )
        {
          goto LABEL_x4C2;
        }
      }
    }
  }

  *(double *)&N = bitmain_convert_N_to_V_furmula(N);

LABEL_x4C2:
  LODWORD(result) = N;
  return result;
}
