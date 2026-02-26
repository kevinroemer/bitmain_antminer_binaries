void __fastcall BM1397_enable_extended_mode_of_temperature_sensor(unsigned __int8 which_chain)
{
  int v2; // r9
  unsigned int TempSensor2; // r4
  char v4; // r4
  unsigned int v5; // r5
  unsigned int v6; // r0
  unsigned int v7; // r5
  unsigned int v8; // r5
  unsigned int v9; // r0

  v2 = 0;
  printf("\n--- %s\n", "BM1397_enable_extended_mode_of_temperature_sensor");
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

    if ( TempSensor2 )
    {
      v4 = TempSensor2 - 1;
      v5 = 0;
      BM1397_set_config(which_chain, gChain_Asic_Interval * v4, 24u, gBM1397_MISC_CONTROL_reg | 0x4030, 0);
      check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v4, 24u, 0);
      while ( 1 )
      {
        ++v5;
        v6 = check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v4, 28u, 0);
        if ( (v6 & 0xC0000000) == 0 )
        {
          break;
        }

        if ( v5 >= 2 )
        {
          gNotReadOutTemp = 1;
          printf(
            "\n!!! %s: Can't read out GENERAL_I2C_COMMAND. ret = 0x%08x\n",
            "BM1397_enable_extended_mode_of_temperature_sensor",
            v6);
          goto LABEL_x9DC;
        }
      }

      v7 = 0;
      BM1397_set_config(which_chain, gChain_Asic_Interval * v4, 28u, gSensor_i2c_addr_high_4_bit | 0x1010904, 0);
      do
      {
        ++v7;
      }
      while ( (check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v4, 28u, 0) & 0xC0000000) != 0 && v7 < 2 );

      usleep(10000u);
      v8 = 0;
      BM1397_set_config(
        which_chain,
        gChain_Asic_Interval * v4,
        28u,
        gSensor_i2c_addr_high_4_bit & 0xFEFEFCFF | 0x1000300,
        0);
      do
      {
        ++v8;
        v9 = check_BM1397_asic_reg(which_chain, gChain_Asic_Interval * v4, 28u, 0);
      }
      while ( (v9 & 0xC0000000) != 0 && v8 < 2 );

      if ( (v9 & 0xC0000004) != 4 )
      {
        gNotReadOutTemp = 1;
        printf(
          "\n!!! %s: Can't set extended mode. ret = 0x%08x\n",
          "BM1397_enable_extended_mode_of_temperature_sensor",
          v9);
      }
    }

LABEL_x9DC:
    ++v2;
  }
  while ( v2 != 4 );
}
