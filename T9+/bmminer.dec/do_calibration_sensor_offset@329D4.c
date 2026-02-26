int8_t __fastcall do_calibration_sensor_offset(
        unsigned __int8 device,
        unsigned __int8 chip_addr,
        int chain,
        int temp_chip_index)
{
  int v5; // r5
  unsigned __int8 v8; // r0
  char v9; // r2
  unsigned __int8 *v10; // r3
  unsigned __int8 *v11; // r7
  int v12; // r8
  int v13; // r7
  float v14; // s14
  int v15; // s14
  char logstr[256]; // [sp+10h] [bp-100h] BYREF

  v5 = chip_addr;
  v8 = check_reg_temp(device, 254u, 0, 0, chip_addr, chain);
  if ( v8 == 26 )
  {
    v9 = 1;
  }

  v10 = (unsigned __int8 *)dev + 8 * chain;
  v11 = &v10[temp_chip_index];
  if ( v8 == 26 )
  {
    v10 = &show_last_freq[2][68];
  }

  v11[1128] = v8;
  if ( v8 == 26 )
  {
    v10[3608] = v9;
  }

  check_reg_temp(device, 9u, 4u, 1u, v5, chain);
  check_reg_temp(device, 17u, 0, 1u, v5, chain);
  v12 = (char)(check_reg_temp(device, 0, 0, 0, v5, chain) - 64);
  v13 = (char)(check_reg_temp(device, 1u, 0, 0, v5, chain) & 0xBF);
  v14 = (double)v13 - ((double)v12 + 273.15) * 0.101190476 - (double)v12;
  v15 = (int)(float)(0.0 - v14);
  check_reg_temp(device, 17u, v15, 1u, v5, chain);
  sprintf(logstr, "New offset Chain[%d] chip[%d] local:%hhd remote:%hhd offset:%hhd \n", chain, v5, v12, v13, (char)v15);
  writeInitLogFile(logstr);
  return v15;
}
