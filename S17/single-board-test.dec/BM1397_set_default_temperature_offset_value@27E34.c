void __fastcall BM1397_set_default_temperature_offset_value(unsigned __int8 which_chain)
{
  int v2; // r11
  int v3; // r9
  unsigned int v4; // r10
  char v5; // r4
  unsigned int v6; // r8
  unsigned int v7; // r8
  unsigned int v8; // r8
  unsigned int v9; // r0
  unsigned int v10; // r3
  unsigned int TempSensor2; // r1
  unsigned __int8 v12; // r2
  unsigned int which_sensor; // [sp+8h] [bp-1Ch]
  int v14; // [sp+10h] [bp-14h]

  printf("\n--- %s\n", "BM1397_set_default_temperature_offset_value");
  v2 = 1;
  v3 = 0;
  v14 = 0;
  which_sensor = 0;
  while ( 1 )
  {
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        if ( v3 == 2 )
        {
          which_sensor = Conf.TempSensor3;
          v14 = gT3_offset_value;
          v4 = gSensor_i2c_addr_high_4_bit | 0x1011100 | (unsigned __int8)gT3_offset_value;
        }
        else
        {
          v4 = 0;
        }

        goto LABEL_x27EB6;
      }

      v12 = gT2_offset_value;
      v10 = gSensor_i2c_addr_high_4_bit;
      TempSensor2 = Conf.TempSensor2;
      v14 = gT2_offset_value;
    }
    else
    {
      v10 = gSensor_i2c_addr_high_4_bit;
      TempSensor2 = Conf.TempSensor1;
      v12 = gT1_offset_value;
      v14 = gT1_offset_value;
    }

    which_sensor = TempSensor2;
    v4 = v10 | 0x1011100 | v12;

LABEL_x27EB6:
    if ( which_sensor )
    {
      v5 = which_sensor - 1;
      v6 = 0;
      BM1397_set_config(
        which_chain,
        gChain_Asic_Interval * (which_sensor - 1),
        24u,
        gBM1397_MISC_CONTROL_reg | 0x4030,
        0);
      check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * (which_sensor - 1), 24u, 0);
      do
      {
        ++v6;
      }
      while ( (check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v5, 28u, 0) & 0xC0000000) != 0 && v6 < 2 );

      v7 = 0;
      BM1397_set_config(which_chain, gChain_Asic_Interval * v5, 28u, v4, 0);
      do
      {
        ++v7;
      }
      while ( (check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v5, 28u, 0) & 0xC0000000) != 0 && v7 < 2 );

      v8 = 0;
      BM1397_set_config(
        which_chain,
        gChain_Asic_Interval * v5,
        28u,
        gSensor_i2c_addr_high_4_bit & 0xFEFEEEFF | 0x1001100,
        0);
      do
      {
        ++v8;
        v9 = check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v5, 28u, 0);
      }
      while ( (v9 & 0xC0000000) != 0 && v8 < 2 );

      if ( v14 != (char)v9 )
      {
        if ( !v3 )
        {
          Sensor1_OK = 0;
          puts("!!! sensor1 is error!\n");
          goto LABEL_x27EBA;
        }

        if ( v3 == 1 )
        {
          Sensor2_OK = 0;
          puts("!!! sensor2 is error!\n");
          goto LABEL_x27EC0;
        }

        if ( v3 == 2 )
        {
          break;
        }
      }
    }

LABEL_x27EBA:
    if ( v2 == 3 )
    {
      return;
    }

LABEL_x27EC0:
    ++v3;
    ++v2;
  }

  Sensor3_OK = 0;
  j_puts("!!! sensor3 is error!\n");
}
