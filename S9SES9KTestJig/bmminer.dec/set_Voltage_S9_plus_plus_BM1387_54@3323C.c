int __cdecl set_Voltage_S9_plus_plus_BM1387_54(unsigned __int8 which_iic, unsigned __int8 pic_voltage)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned __int8 read_back_data[4]; // [sp+C10h] [bp+C08h]
  unsigned __int8 crc_data[5]; // [sp+C14h] [bp+C0Ch]
  unsigned __int8 voltage3; // [sp+C19h] [bp+C11h]
  unsigned __int8 voltage2; // [sp+C1Ah] [bp+C12h]
  unsigned __int8 voltage1; // [sp+C1Bh] [bp+C13h]
  unsigned __int16 crc; // [sp+C1Ch] [bp+C14h]
  unsigned __int8 length; // [sp+C1Fh] [bp+C17h]
  double temp_voltage; // [sp+C20h] [bp+C18h]
  int retry_count; // [sp+C2Ch] [bp+C24h]

  temp_voltage = 0.0;
  length = 7;
  *(_WORD *)crc_data = 255;
  *(_WORD *)read_back_data = 255;
  crc = 0;
  voltage1 = pic_voltage;
  voltage2 = 0;
  voltage3 = 0;
  retry_count = 0;
  dsPIC33EP16GS202_enable_pic_dc_dc(which_iic, 0);
  cgsleep_ms(500);
  if ( (voltage1 & 128u) != 0 || (voltage2 & 128u) != 0 || (voltage3 & 128u) != 0 )
  {
    return 0;
  }

  crc = length + voltage1 + voltage2 + voltage3 + 16;
  crc_data[0] = HIBYTE(crc);
  crc_data[1] = length + voltage1 + voltage2 + voltage3 + 16;
  while ( retry_count++ <= 2 )
  {
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 85u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 170u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, length);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 16u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, voltage1);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, voltage2);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, voltage3);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, crc_data[0]);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, crc_data[1]);
    usleep(100000u);
    read_back_data[0] = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    read_back_data[1] = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    if ( read_back_data[0] == 16 && read_back_data[1] == 1 )
    {
      printf("\n--- %s ok!\n\n", "set_Voltage_S9_plus_plus_BM1387_54");
      cgsleep_ms(500);
      dsPIC33EP16GS202_enable_pic_dc_dc(which_iic, 1u);
      sleep(1u);
      return 1;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "%s failed on Chain[%d]!\n\n", "set_Voltage_S9_plus_plus_BM1387_54", which_iic);
      applog(5, tmp42, 0);
    }

    sleep(1u);
  }

  return 0;
}
