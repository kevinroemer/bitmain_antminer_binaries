int __cdecl set_voltage_s11_into_PIC(unsigned __int8 which_chain, unsigned int pic_voltage)
{
  unsigned __int8 data[4]; // [sp+4h] [bp-Ch]
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  unsigned __int8 read_back_data[2]; // [sp+C1Ch] [bp+C0Ch]
  unsigned __int8 crc_data[2]; // [sp+C20h] [bp+C10h]
  int retry_count; // [sp+C24h] [bp+C14h]
  unsigned __int8 voltage3; // [sp+C29h] [bp+C19h]
  unsigned __int8 voltage2; // [sp+C2Ah] [bp+C1Ah]
  unsigned __int8 voltage1; // [sp+C2Bh] [bp+C1Bh]
  unsigned __int16 crc; // [sp+C2Ch] [bp+C1Ch]
  unsigned __int8 length; // [sp+C2Fh] [bp+C1Fh]
  double temp_voltage; // [sp+C30h] [bp+C20h]

  length = 7;
  *(_WORD *)crc_data = 255;
  *(_WORD *)read_back_data = 255;
  crc = 0;
  voltage1 = 0;
  voltage2 = 0;
  voltage3 = 0;
  retry_count = 0;
  dsPIC33EP16GS202_enable_pic_dc_dc(which_chain, 0);
  cgsleep_ms(500);
  temp_voltage = 1718.45913 - (double)pic_voltage * 85.509875 / 100.0;
  if ( temp_voltage < 0.0 )
  {
    temp_voltage = 0.0;
  }

  voltage1 = (unsigned int)temp_voltage;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "%s,pic vol = %d ,temp vol = %d", "set_voltage_s11_into_PIC", pic_voltage, *(_DWORD *)data);
    applog(5, tmp42, 0);
  }

  s11_write_vol_iic(0, 1, 2u, 1u, 0, voltage1);
  usleep(100000u);
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(
      tmp42,
      2048u,
      "\n--- %s chain[%d]ok! pic-vol=%d; vol index=%d\n\n",
      "set_voltage_s11_into_PIC",
      which_chain,
      pic_voltage,
      voltage1);
    applog(5, tmp42, 0);
  }

  cgsleep_ms(500);
  dsPIC33EP16GS202_enable_pic_dc_dc(which_chain, 1u);
  sleep(1u);
  return 1;
}
