void __fastcall BM1391_get_temperature_offset_value_from_asic(unsigned __int8 which_chain)
{
  int v2; // r9
  unsigned int TempSensor2; // r11
  int v4; // r4
  char *v5; // r5
  int v6; // r1
  int v7; // t1
  char v8; // r4
  unsigned int v9; // r8
  unsigned int v10; // r10
  unsigned int v11; // r0
  unsigned int v12; // r8
  unsigned int v13; // r0
  char v14; // r3
  char v15; // r2
  int v16; // r1
  char local_temp; // [sp+Ch] [bp-18h]
  char remote_temp; // [sp+10h] [bp-14h]
  unsigned int *v19; // [sp+14h] [bp-10h] BYREF
  unsigned __int8 offset_value[12]; // [sp+18h] [bp-Ch] BYREF

  v19 = &gBM1391_MISC_CONTROL_reg;
  remote_temp = 0;
  v2 = 0;
  local_temp = 0;
  memset(offset_value, 0, 8);
  printf("\n--- %s\n", "BM1391_get_temperature_offset_value_from_asic");
  do
  {
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        TempSensor2 = Conf.TempSensor2;
      }
      else
      {
        TempSensor2 = Conf.TempSensor3;
      }
    }
    else
    {
      TempSensor2 = Conf.TempSensor1;
    }

    if ( TempSensor2 )
    {
      v8 = TempSensor2 - 1;
      v9 = 0;
      BM1391_set_config(which_chain, gChain_Asic_Interval * (TempSensor2 - 1), 24u, *v19 | 0x4030, 0);
      check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * (TempSensor2 - 1), 24u, 0);
      do
      {
        ++v9;
      }
      while ( (check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v8, 28u, 0) & 0xC0000000) != 0 && v9 < 2 );

      v10 = 0;
      BM1391_set_config(
        which_chain,
        gChain_Asic_Interval * v8,
        28u,
        gSensor_i2c_addr_high_4_bit & 0xFEFEFEFF | 0x1000100,
        0);
      do
      {
        ++v10;
        v11 = check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v8, 28u, 0);
        if ( (v11 & 0xC0000000) == 0 )
        {
          remote_temp = v11 - 64;
          printf("\nASIC temperature is %d\n", (unsigned __int8)v11 - 64);
          goto LABEL_x428;
        }
      }
      while ( v10 < 2 );

      gNotReadOutTemp = 1;
      printf("%s: Can't read out ASIC TEMP. ret = 0x%08x\n", "BM1391_get_temperature_offset_value_from_asic", v11);

LABEL_x428:
      v12 = 0;
      BM1391_set_config(
        which_chain,
        gChain_Asic_Interval * v8,
        28u,
        gSensor_i2c_addr_high_4_bit & 0xFEFEFFFF | 0x1000000,
        0);
      do
      {
        ++v12;
        v13 = check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v8, 28u, 0);
        if ( (v13 & 0xC0000000) == 0 )
        {
          local_temp = v13 - 64;
          printf("\nPCB temperature is %d\n", (unsigned __int8)v13 - 64);
          goto LABEL_x488;
        }
      }
      while ( v12 < 2 );

      gNotReadOutTemp = 1;
      printf("%s: Can't read out HASH BOARD TEMP. ret = 0x%08x\n", "BM1391_get_temperature_offset_value_from_asic", v13);

LABEL_x488:
      if ( gNotReadOutTemp )
      {
        v16 = 0;
        v15 = 0;
        v14 = 0;
      }
      else
      {
        v14 = local_temp - remote_temp;
        v15 = local_temp - remote_temp;
        v16 = (char)(local_temp - remote_temp);
      }

      if ( v2 )
      {
        if ( v2 == 1 )
        {
          offset_value[2] = TempSensor2;
          gT2_offset_value = v15;
          cgpu.T2_offset_value += v14;
          offset_value[3] = cgpu.T2_offset_value;
        }
        else
        {
          offset_value[4] = TempSensor2;
          gT3_offset_value = v15;
          cgpu.T3_offset_value += v14;
          offset_value[5] = cgpu.T3_offset_value;
        }
      }
      else
      {
        offset_value[0] = TempSensor2;
        gT1_offset_value = v15;
        cgpu.T1_offset_value += v14;
        offset_value[1] = cgpu.T1_offset_value;
      }

      printf("\ntemp_offset_value = %d\n", v16);
    }

    ++v2;
  }
  while ( v2 != 3 );

  v4 = 0;
  v5 = (char *)&v19 + 3;
  offset_value[7] = 0;
  offset_value[6] = LOBYTE(Conf.sensor_model) | 0x20;
  putchar(10);
  do
  {
    v6 = v4;
    v7 = (unsigned __int8)*++v5;
    ++v4;
    printf("offset_value[%d] = %d\n", v6, v7);
  }
  while ( v4 != 8 );

  if ( !pattern_test_time && Conf.AsicNum != 1 )
  {
    if ( gHashBoard_BHB91601P || gHashBoard_BHB91601S )
    {
      AT24C02_save_offset_value(gI2c, gChain, offset_value);
    }
    else
    {
      set_temperature_offset_value(gI2c, gChain, offset_value);
    }
  }
}
