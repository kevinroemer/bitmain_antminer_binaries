void __fastcall BM1397_read_asic_temperature_local_remote(unsigned __int8 which_chain)
{
  int i; // r9
  unsigned int TempSensor3; // r10
  int v4; // r4
  int v5; // r5
  int v6; // r7
  int *v7; // r1
  int v8; // r3
  bool v9; // cc
  char v10; // r2
  bool v11; // cc
  int v12; // r2
  unsigned int v13; // r4
  char v14; // r4
  unsigned int v15; // r8
  unsigned int v16; // r8
  unsigned int v17; // r0
  int v18; // r8
  int *v19; // r3
  unsigned int v20; // r8
  unsigned int v21; // r0
  bool *v22; // [sp+8h] [bp-24h]

  v22 = gSensor_OK[3];
  for ( i = 0; i != 4; ++i )
  {
    switch ( i )
    {
      case 2:
        TempSensor3 = Conf.TempSensor3;
        break;

      case 3:
        TempSensor3 = Conf.TempSensor4;
        break;

      case 1:
        TempSensor3 = Conf.TempSensor2;
        break;

      default:
        TempSensor3 = Conf.TempSensor1;
        break;
    }

    if ( TempSensor3 )
    {
      v14 = TempSensor3 - 1;
      v15 = 0;
      BM1397_set_config(
        which_chain,
        gChain_Asic_Interval * (TempSensor3 - 1),
        24u,
        gBM1397_MISC_CONTROL_reg | 0x4030,
        0);
      check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * (TempSensor3 - 1), 24u, 0);
      do
      {
        ++v15;
      }
      while ( (check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v14, 28u, 0) & 0xC0000000) != 0 && v15 < 2 );

      v16 = 0;
      BM1397_set_config(
        which_chain,
        gChain_Asic_Interval * v14,
        28u,
        gSensor_i2c_addr_high_4_bit & 0xFEFEFEFF | 0x1000100,
        0);
      while ( 1 )
      {
        ++v16;
        v17 = check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v14, 28u, 0);
        if ( (v17 & 0xC0000000) == 0 )
        {
          break;
        }

        if ( v16 >= 2 )
        {
          printf(
            "\n!!! %s: do not read out ASIC %d temperature\n\n",
            "BM1397_read_asic_temperature_local_remote",
            TempSensor3);
          gNotReadOutTemp = 1;
          *v22 = 0;
          goto LABEL_x376;
        }
      }

      v18 = (unsigned __int8)v17 - 64;
      printf("\nASIC %d TEMP is : %d\n", TempSensor3, v18);
      if ( i )
      {
        if ( i == 1 )
        {
          Sensor2_temp = v18;
        }
        else
        {
          if ( i == 2 )
          {
            v19 = &Sensor3_temp;
          }
          else
          {
            v19 = &Sensor4_temp;
          }

          *v19 = v18;
        }
      }
      else
      {
        Sensor1_temp = v18;
      }

      if ( TempSensor3 == Conf.StartSensor )
      {
        if ( v18 < Conf.StartTemp )
        {
          if ( !gStartTest )
          {
            printf(
              "\nASIC %d temperature is %d, waiting it raise to start temperature %d\n\n",
              TempSensor3,
              v18,
              Conf.StartTemp);
          }
        }
        else
        {
          if ( !gStartTest )
          {
            printf("\nBegin test!!! Start sensor is %d, ASIC temperature is %d\n\n", TempSensor3, v18);
          }

          gStartTest = 1;
        }
      }

LABEL_x376:
      v20 = 0;
      BM1397_set_config(
        which_chain,
        gChain_Asic_Interval * v14,
        28u,
        gSensor_i2c_addr_high_4_bit & 0xFEFEFFFF | 0x1000000,
        0);
      do
      {
        ++v20;
        v21 = check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v14, 28u, 0);
        if ( (v21 & 0xC0000000) == 0 )
        {
          printf("\nASIC %d Hash Board temperature is %d\n\n", TempSensor3, (unsigned __int8)v21 - 64);
          goto LABEL_x12E;
        }
      }
      while ( v20 < 2 );

      printf(
        "\n!!! %s: do not read out ASIC %d Hash Board temperature\n\n",
        "BM1397_read_asic_temperature_local_remote",
        TempSensor3);
      gNotReadOutTemp = 1;
      *v22 = 0;
    }

LABEL_x12E:
    ++v22;
  }

  v4 = Sensor1_temp;
  v5 = Sensor3_temp;
  v6 = Sensor4_temp;
  temp_change = (Sensor1_temp
               + Sensor2_temp
               + Sensor3_temp
               + Sensor4_temp
               - last_Sensor1_temp
               - last_Sensor2_temp
               - last_Sensor3_temp
               - last_Sensor4_temp)
              / gSensor_number;
  if ( temp_change )
  {
    last_Sensor1_temp = Sensor1_temp;
    last_Sensor2_temp = Sensor2_temp;
    last_Sensor3_temp = Sensor3_temp;
    last_Sensor4_temp = Sensor4_temp;
  }

  LOWORD(v7) = (unsigned __int16)&lowest_temp;
  v8 = highest_temp;
  if ( Sensor1_temp > highest_temp )
  {
    v8 = Sensor1_temp;
    highest_temp = Sensor1_temp;
  }

  if ( Sensor2_temp > v8 )
  {
    v8 = Sensor2_temp;
    highest_temp = Sensor2_temp;
  }

  if ( Sensor3_temp > v8 )
  {
    v8 = Sensor3_temp;
    highest_temp = Sensor3_temp;
  }

  if ( Sensor4_temp > v8 )
  {
    highest_temp = Sensor4_temp;
    v8 = Sensor4_temp;
  }

  v9 = Sensor2_temp <= 0;
  if ( Sensor2_temp )
  {
    v9 = Sensor1_temp <= Sensor2_temp;
  }

  if ( v9 )
  {
    HIWORD(v7) = (unsigned int)&lowest_temp >> 16;
  }
  else
  {
    HIWORD(v7) = 35;
    v4 = Sensor2_temp;
  }

  if ( v9 )
  {
    *v7 = v4;
  }
  else
  {
    *v7 = Sensor2_temp;
  }

  v10 = v5;
  if ( v5 )
  {
    v10 = 1;
  }

  v11 = v5 < 0;
  if ( v5 )
  {
    v11 = v5 < v4;
  }

  if ( v11 )
  {
    v4 = v5;
    *v7 = v5;
  }

  if ( v6 < v4 )
  {
    v12 = v10 & 1;
  }
  else
  {
    v12 = 0;
  }

  if ( v12 )
  {
    v4 = v6;
    *v7 = v6;
  }

  v13 = v8 - v4;
  if ( gGlobalHighestTemp < v8 )
  {
    gGlobalHighestTemp = v8;
  }

  if ( Conf.AlarmTemp < v8 )
  {
    gHigherThanAlarmTemp = 1;
  }

  if ( Conf.MaxTempGap < v13 )
  {
    gHigherThanMaxTempGap = 1;
    if ( (int)v13 > gMaxTempGap_value )
    {
      gMaxTempGap_value = v13;
      j_printf("gMaxTempGap_value is %d\n\n", v13);
    }
  }
}
