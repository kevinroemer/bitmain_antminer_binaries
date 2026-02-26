void __fastcall BM1397_read_asic_temperature_local(unsigned __int8 which_chain)
{
  int v1; // r7
  int v2; // r8
  unsigned int TempSensor2; // r10
  char v4; // r5
  unsigned int v5; // r4
  unsigned int v6; // r4
  unsigned int v7; // r0
  int v8; // r4
  int v9; // r3
  int v10; // r3
  int v11; // r3
  unsigned int v12; // r3
  unsigned int *v13; // [sp+Ch] [bp-10h]
  bool *v14; // [sp+10h] [bp-Ch]

  v13 = gSensor_read_ok_counter[which_chain];
  v1 = which_chain;
  v2 = 0;
  v14 = gSensor_OK[which_chain];
  do
  {
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        TempSensor2 = Conf.TempSensor2;
      }

      else if ( v2 == 2 )
      {
        TempSensor2 = Conf.TempSensor3;
      }
      else
      {
        TempSensor2 = Conf.TempSensor4;
      }
    }
    else
    {
      TempSensor2 = Conf.TempSensor1;
    }

    if ( !TempSensor2 )
    {
      goto LABEL_x4FA;
    }

    v4 = TempSensor2 - 1;
    v5 = 0;
    BM1397_set_config(v1, gChain_Asic_Interval * (TempSensor2 - 1), 24u, gBM1397_MISC_CONTROL_reg | 0x4030, 0);
    check_BM1397_asic_reg(v1, gChain_Asic_Interval * (TempSensor2 - 1), 24u, 0);
    do
    {
      ++v5;
    }
    while ( (check_BM1397_asic_reg(v1, gChain_Asic_Interval * v4, 28u, 0) & 0xC0000000) != 0 && v5 < 2 );

    v6 = 0;
    BM1397_set_config(v1, gChain_Asic_Interval * v4, 28u, gSensor_i2c_addr_high_4_bit & 0xFEFEFFFF | 0x1000000, 0);
    while ( 1 )
    {
      ++v6;
      v7 = check_BM1397_asic_reg(v1, gChain_Asic_Interval * v4, 28u, 0);
      if ( (v7 & 0xC0000000) == 0 )
      {
        break;
      }

      if ( v6 >= 2 )
      {
        printf(
          "%s: do not read out ASIC %d Hash Boardtemperature. ret = 0x%08x\n\n",
          "BM1397_read_asic_temperature_local",
          TempSensor2,
          v7);
        gNotReadOutTemp = 1;
        goto LABEL_x4FA;
      }
    }

    v8 = (unsigned __int8)v7 - 64;
    if ( v8 > highest_temp )
    {
      highest_temp = (unsigned __int8)v7 - 64;
    }

    switch ( v2 )
    {
      case 0:
        if ( (_BYTE)v7 )
        {
          Sensor1_temp = (unsigned __int8)v7 - 64;
          v10 = *v13 + 1;
          gSensor_OK[v1][0] = 1;
          *v13 = v10;
          goto LABEL_x61E;
        }

        goto LABEL_x6CE;

      case 1:
        if ( (_BYTE)v7 )
        {
          Sensor2_temp = (unsigned __int8)v7 - 64;
          v12 = v13[1];
          v14[1] = 1;
          v13[1] = v12 + 1;

LABEL_x61E:
          printf("\nASIC %d Hash Board temperature is %d\n", TempSensor2, v8);
          if ( TempSensor2 != Conf.StartSensor )
          {
            goto LABEL_x4FA;
          }

          goto LABEL_x638;
        }

LABEL_x6CE:
        v8 = 0;
        goto LABEL_x61E;

      case 2:
        if ( (_BYTE)v7 )
        {
          Sensor3_temp = (unsigned __int8)v7 - 64;
          v11 = v13[2] + 1;
          v14[2] = 1;
          v13[2] = v11;
          goto LABEL_x61E;
        }

        goto LABEL_x6CE;
    }

    if ( (_BYTE)v7 )
    {
      Sensor4_temp = (unsigned __int8)v7 - 64;
      v9 = v13[3] + 1;
      v14[3] = 1;
      v13[3] = v9;
      goto LABEL_x61E;
    }

    printf("\nASIC %d Hash Board temperature is %d\n", TempSensor2, 0);
    if ( TempSensor2 != Conf.StartSensor )
    {
      break;
    }

    v8 = 0;

LABEL_x638:
    if ( Conf.StartTemp > v8 )
    {
      if ( !gStartTest )
      {
        printf(
          "\nASIC %d Hash Board temperature is %d, waiting it raise to start temperature %d\n\n",
          TempSensor2,
          v8,
          Conf.StartTemp);
      }
    }
    else
    {
      if ( !gStartTest )
      {
        printf("\nBegin test!!! Start sensor is %d, Hash Board temperature is %d\n\n", TempSensor2, v8);
      }

      gStartTest = 1;
    }

LABEL_x4FA:
    ++v2;
  }
  while ( v2 != 4 );
}
