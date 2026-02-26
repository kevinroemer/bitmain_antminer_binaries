void __fastcall BM1391_read_asic_temperature_local_remote(unsigned __int8 which_chain)
{
  bool *v1; // r10
  int i; // r9
  unsigned int TempSensor2; // r3
  int v5; // r4
  int v6; // r5
  int v7; // r3
  int *v8; // r2
  bool v9; // cc
  bool v10; // cc
  unsigned int v11; // r3
  char v12; // r4
  unsigned int v13; // r8
  unsigned int v14; // r8
  unsigned int v15; // r0
  int *v16; // r3
  unsigned int v17; // r8
  unsigned int v18; // r0
  int v19; // r4
  unsigned int TempSensor1; // [sp+Ch] [bp-20h]
  int remote_temp; // [sp+18h] [bp-14h]

  v1 = gSensor_OK[3];
  LOBYTE(remote_temp) = 0;
  for ( i = 0; i != 3; ++i )
  {
    if ( i )
    {
      if ( i == 1 )
      {
        TempSensor2 = Conf.TempSensor2;
      }
      else
      {
        TempSensor2 = Conf.TempSensor3;
      }

      TempSensor1 = TempSensor2;
    }
    else
    {
      TempSensor1 = Conf.TempSensor1;
    }

    if ( TempSensor1 )
    {
      v12 = TempSensor1 - 1;
      v13 = 0;
      BM1391_set_config(
        which_chain,
        gChain_Asic_Interval * (TempSensor1 - 1),
        24u,
        gBM1391_MISC_CONTROL_reg | 0x4030,
        0);
      check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * (TempSensor1 - 1), 24u, 0);
      do
      {
        ++v13;
      }
      while ( (check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v12, 28u, 0) & 0xC0000000) != 0 && v13 < 2 );

      v14 = 0;
      BM1391_set_config(
        which_chain,
        gChain_Asic_Interval * v12,
        28u,
        gSensor_i2c_addr_high_4_bit & 0xFEFEFEFF | 0x1000100,
        0);
      while ( 1 )
      {
        ++v14;
        v15 = check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v12, 28u, 0);
        if ( (v15 & 0xC0000000) == 0 )
        {
          break;
        }

        if ( v14 >= 2 )
        {
          printf(
            "\n!!! %s: do not read out ASIC %d temperature\n\n",
            "BM1391_read_asic_temperature_local_remote",
            TempSensor1);
          gNotReadOutTemp = 1;
          *v1 = 0;
          goto LABEL_xA70;
        }
      }

      remote_temp = (unsigned __int8)v15 - 64;
      printf("\nASIC %d TEMP is : %d\n", TempSensor1, remote_temp);
      if ( i )
      {
        if ( i == 1 )
        {
          v16 = &Sensor2_temp;
        }
        else
        {
          v16 = &Sensor3_temp;
        }

        *v16 = remote_temp;
      }
      else
      {
        Sensor1_temp = remote_temp;
      }

      if ( TempSensor1 == Conf.StartSensor )
      {
        if ( remote_temp < Conf.StartTemp )
        {
          if ( !gStartTest )
          {
            printf(
              "\nASIC %d temperature is %d, waiting it raise to start temperature %d\n\n",
              TempSensor1,
              remote_temp,
              Conf.StartTemp);
          }
        }
        else
        {
          if ( !gStartTest )
          {
            printf("\nBegin test!!! Start sensor is %d, ASIC temperature is %d\n\n", TempSensor1, remote_temp);
          }

          gStartTest = 1;
        }
      }

LABEL_xA70:
      v17 = 0;
      BM1391_set_config(
        which_chain,
        gChain_Asic_Interval * v12,
        28u,
        gSensor_i2c_addr_high_4_bit & 0xFEFEFFFF | 0x1000000,
        0);
      do
      {
        ++v17;
        v18 = check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v12, 28u, 0);
        if ( (v18 & 0xC0000000) == 0 )
        {
          v19 = (unsigned __int8)v18 - 64;
          printf("\nASIC %d Hash Board temperature is %d\n\n", TempSensor1, v19);
          printf("temp_offset_value = %d\n\n", (char)(v19 - remote_temp));
          goto LABEL_x86E;
        }
      }
      while ( v17 < 2 );

      printf(
        "\n!!! %s: do not read out ASIC %d Hash Board temperature\n\n",
        "BM1391_read_asic_temperature_local_remote",
        TempSensor1);
      gNotReadOutTemp = 1;
      *v1 = 0;
    }

LABEL_x86E:
    ++v1;
  }

  v5 = Sensor1_temp;
  v6 = Sensor3_temp;
  temp_change = (Sensor1_temp + Sensor2_temp + Sensor3_temp - last_Sensor1_temp - last_Sensor2_temp - last_Sensor3_temp)
              / gSensor_number;
  if ( temp_change )
  {
    last_Sensor1_temp = Sensor1_temp;
    last_Sensor2_temp = Sensor2_temp;
    last_Sensor3_temp = Sensor3_temp;
  }

  v7 = highest_temp;
  if ( Sensor1_temp > highest_temp )
  {
    v7 = Sensor1_temp;
    highest_temp = Sensor1_temp;
  }

  if ( Sensor2_temp > v7 )
  {
    v7 = Sensor2_temp;
    highest_temp = Sensor2_temp;
  }

  if ( Sensor3_temp > v7 )
  {
    highest_temp = Sensor3_temp;
    v7 = Sensor3_temp;
  }

  LOWORD(v8) = (unsigned __int16)&lowest_temp;
  v9 = Sensor2_temp <= 0;
  if ( Sensor2_temp )
  {
    v9 = Sensor1_temp <= Sensor2_temp;
  }

  if ( v9 )
  {
    HIWORD(v8) = (unsigned int)&lowest_temp >> 16;
  }
  else
  {
    HIWORD(v8) = 35;
    v5 = Sensor2_temp;
  }

  if ( v9 )
  {
    *v8 = v5;
  }
  else
  {
    *v8 = Sensor2_temp;
  }

  v10 = v6 < 0;
  if ( v6 )
  {
    v10 = v6 < v5;
  }

  if ( v10 )
  {
    *v8 = v6;
    v5 = v6;
  }

  if ( gGlobalHighestTemp < v7 )
  {
    gGlobalHighestTemp = v7;
  }

  v9 = Conf.AlarmTemp < v7;
  v11 = v7 - v5;
  if ( v9 )
  {
    gHigherThanAlarmTemp = 1;
  }

  if ( Conf.MaxTempGap < v11 )
  {
    gHigherThanMaxTempGap = 1;
    if ( (int)v11 > gMaxTempGap_value )
    {
      gMaxTempGap_value = v11;
      j_printf("gMaxTempGap_value is %d\n\n", v11);
    }
  }
}
