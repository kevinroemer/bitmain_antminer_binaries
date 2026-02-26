// local variable allocation has failed, the output may be wrong!
double __fastcall bitmain_convert_N_to_V(int32_t N)
{
  int v1; // r12
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *v2; // r4
  double *vol; // r5
  int v4; // r1
  int v5; // r1
  int v6; // r6
  int v7; // r1
  double v8; // d0
  int v9; // r1
  int32_t v10; // r3
  int32_t v11; // t1
  int v12; // r1
  int32_t v13; // r2
  int v14; // r1
  double result; // r0

  if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
  {
    if ( g_power_state.eeprom.num <= 1 )
    {
      goto LABEL_xC38;
    }

    v1 = g_power_state.eeprom.num - 1;
    v2 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
    vol = g_power_state.eeprom.vol;
    v4 = 1;
    while ( 1 )
    {
      v11 = v2->N[0];
      v2 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)v2 + 1);
      v10 = v11;
      v6 = v12;
      v13 = v2->N[0];
      if ( N < v11 )
      {
        v6 = v5;
        if ( N >= v13 )
        {
          goto LABEL_xBE0;
        }

LABEL_xC0C:
        ++v9;
        ++vol;
        if ( v1 <= v6 )
        {
          goto LABEL_xC38;
        }
      }
      else
      {
        if ( N <= v13 || N <= v10 )
        {
LABEL_xBE0:
          v8 = *vol + (*((double *)&power_mutex + v7 + 28) - *vol) / (double)(v13 - v10) * (double)(N - v10);
          goto LABEL_xC0C;
        }

        ++v14;
        ++vol;
        if ( v1 <= v6 )
        {
          goto LABEL_xC38;
        }
      }
    }
  }

  *(double *)&N = bitmain_convert_N_to_V_furmula(N);

LABEL_xC38:
  LODWORD(result) = N;
  return result;
}
