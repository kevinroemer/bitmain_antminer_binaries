int multi_test_based_voltage_domain()
{
  unsigned int v0; // r0
  int v1; // r0
  int TotalRate; // r0
  int v3; // r0
  unsigned int v4; // r0
  int v5; // r0
  int result; // r0
  int v7; // r0
  unsigned int v8; // r0
  FILE *v9; // [sp+Ch] [bp+4h]
  FILE *v10; // [sp+10h] [bp+8h]
  FILE *v11; // [sp+14h] [bp+Ch]
  FILE *stream; // [sp+18h] [bp+10h]
  int v13; // [sp+1Ch] [bp+14h]
  int v14; // [sp+1Ch] [bp+14h]
  double v15; // [sp+20h] [bp+18h]
  char v16; // [sp+2Fh] [bp+27h]

  v16 = 1;
  g_is_low_power_hashrate_scan = 0;
  quickly_set_to_working_voltage();
  v0 = sleep(1u);
  get_avg_voltage(v0);
  v1 = single_board_test_based_voltage_domain();
  TotalRate = GetTotalRate(v1);
  v13 = TotalRate;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: total ideal hash rate is: %d\n", "board_frq_tuning.c", 2174, v13);
    }

    TotalRate = fclose(stream);
  }

  v15 = 0.0;
  if ( v13 > 18499 )
  {
    if ( v13 > 19499 )
    {
      if ( v13 > 19999 )
      {
        if ( v13 > 20499 )
        {
          v16 = 0;
        }
        else
        {
          v15 = loc_18E68;
        }
      }
      else
      {
        v15 = loc_18E60;
      }
    }
    else
    {
      v15 = 10.75;
    }
  }
  else
  {
    v15 = *(double *)sub_18E58;
  }

  if ( v16 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v11 = fopen(log_file, "a+");
      if ( v11 )
      {
        fprintf(v11, "%s:%d: hash low, using voltage %f to scan again...\n", "board_frq_tuning.c", 2200, v15);
      }

      TotalRate = fclose(v11);
    }

    v3 = set_fixed_voltage(TotalRate);
    set_iic_power_to_working_voltage(v3);
    v4 = sleep(1u);
    get_avg_voltage(v4);
    v5 = single_board_test_based_voltage_domain();
    TotalRate = GetTotalRate(v5);
    v14 = TotalRate;
    if ( (unsigned int)log_level > 3 )
    {
      v10 = fopen(log_file, "a+");
      if ( v10 )
      {
        fprintf(v10, "%s:%d: total ideal hash rate is: %d\n", "board_frq_tuning.c", 2213, v14);
      }

      TotalRate = fclose(v10);
    }
  }

  result = is_S11(TotalRate);
  if ( result )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v9 = fopen(log_file, "a+");
      if ( v9 )
      {
        fprintf(v9, "%s:%d: scan for low power mode\n", "board_frq_tuning.c", 2223);
      }

      result = fclose(v9);
    }

    v7 = set_fixed_voltage(result);
    set_iic_power_to_working_voltage(v7);
    v8 = sleep(1u);
    get_avg_voltage(v8);
    g_is_low_power_hashrate_scan = 1;
    return single_board_test_based_voltage_domain();
  }

  return result;
}
