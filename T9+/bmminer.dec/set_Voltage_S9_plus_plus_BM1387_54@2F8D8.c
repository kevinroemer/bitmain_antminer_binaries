int __fastcall set_Voltage_S9_plus_plus_BM1387_54(unsigned __int8 which_iic, unsigned __int8 pic_voltage)
{
  int data; // r7
  int v3; // r4
  int v4; // r6
  int v5; // r8
  int v6; // r12
  char logstr[260]; // [sp+10h] [bp-104h] BYREF

  data = pic_voltage;
  v3 = which_iic;
  printf("voltage1 = %d\n", pic_voltage);
  if ( (data & 0x80) != 0 )
  {
    printf(aSVoltage1D127, "set_Voltage_S9_plus_plus_BM1387_54", data);
    return 0;
  }
  else
  {
    v4 = 3;
    while ( 1 )
    {
      T9_plus_write_pic_iic(0, 0, 0, v3, 85u);
      T9_plus_write_pic_iic(0, 0, 0, v3, 170u);
      T9_plus_write_pic_iic(0, 0, 0, v3, 7u);
      T9_plus_write_pic_iic(0, 0, 0, v3, 16u);
      T9_plus_write_pic_iic(0, 0, 0, v3, data);
      T9_plus_write_pic_iic(0, 0, 0, v3, 0);
      T9_plus_write_pic_iic(0, 0, 0, v3, 0);
      T9_plus_write_pic_iic(0, 0, 0, v3, (unsigned __int16)(data + 23) >> 8);
      T9_plus_write_pic_iic(0, 0, 0, v3, data + 23);
      usleep(100000u);
      v5 = T9_plus_write_pic_iic(1, 0, 0, v3, 0);
      v6 = T9_plus_write_pic_iic(1, 0, 0, v3, 0);
      if ( v5 == 16 && v6 == 1 )
      {
        break;
      }

      sprintf(logstr, "%s failed on Chain[%d]!\n\n", "set_Voltage_S9_plus_plus_BM1387_54", v3);
      writeInitLogFile(logstr);
      sleep(1u);
      if ( !--v4 )
      {
        return 0;
      }
    }

    printf("\n--- %s ok!\n\n", "set_Voltage_S9_plus_plus_BM1387_54");
    AT24C02_save_voltage(v3, data);
    return 1;
  }
}
