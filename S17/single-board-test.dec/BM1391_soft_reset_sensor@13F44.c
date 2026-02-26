void __fastcall BM1391_soft_reset_sensor(unsigned __int8 which_chain)
{
  int v2; // r7
  unsigned int TempSensor2; // r5
  char v4; // r5
  unsigned int v5; // r4
  unsigned int v6; // r0
  unsigned int v7; // r4

  v2 = 0;
  printf("\n--- %s\n", "BM1391_soft_reset_sensor");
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
      BM1391_set_config(which_chain, gChain_Asic_Interval * v4, 24u, gBM1391_MISC_CONTROL_reg | 0x4030, 0);
      check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v4, 24u, 0);
      while ( 1 )
      {
        ++v5;
        v6 = check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v4, 28u, 0);
        if ( (v6 & 0xC0000000) == 0 )
        {
          break;
        }

        if ( v5 >= 2 )
        {
          gNotReadOutTemp = 1;
          printf("%s: Can't read out GENERAL_I2C_COMMAND. ret = 0x%08x\n", "BM1391_soft_reset_sensor", v6);
          goto LABEL_x3F94;
        }
      }

      v7 = 0;
      BM1391_set_config(which_chain, gChain_Asic_Interval * v4, 28u, 65542u, 0);
      do
      {
        ++v7;
      }
      while ( (check_BM1391_asic_reg(which_chain, gChain_Asic_Interval * v4, 28u, 0) & 0xC0000000) != 0 && v7 < 2 );
    }

LABEL_x3F94:
    ++v2;
  }
  while ( v2 != 4 );

  j_usleep(300000u);
}
