int __cdecl dsPIC33EP16GS202_enable_pic_dc_dc_75j(
        unsigned __int8 which_iic,
        unsigned __int8 which_chain,
        unsigned __int8 enable)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned __int8 read_back_data[4]; // [sp+C10h] [bp+C08h]
  unsigned __int8 crc_data[4]; // [sp+C14h] [bp+C0Ch]
  unsigned __int16 crc; // [sp+C18h] [bp+C10h]
  unsigned __int8 length; // [sp+C1Bh] [bp+C13h]
  int retry_count; // [sp+C1Ch] [bp+C14h]

  length = 5;
  *(_WORD *)read_back_data = 255;
  retry_count = 0;
  crc = enable + 26;
  crc_data[0] = HIBYTE(crc);
  crc_data[1] = enable + 26;
  while ( 1 )
  {
    if ( retry_count++ > 2 )
    {
      return 0;
    }

    s11_write_vol_iic(0, 0, 0, which_iic, which_chain, 85u);
    s11_write_vol_iic(0, 0, 0, which_iic, which_chain, 170u);
    s11_write_vol_iic(0, 0, 0, which_iic, which_chain, length);
    s11_write_vol_iic(0, 0, 0, which_iic, which_chain, 21u);
    s11_write_vol_iic(0, 0, 0, which_iic, which_chain, enable);
    s11_write_vol_iic(0, 0, 0, which_iic, which_chain, crc_data[0]);
    s11_write_vol_iic(0, 0, 0, which_iic, which_chain, crc_data[1]);
    usleep(10000u);
    read_back_data[0] = s11_write_vol_iic(1, 0, 0, which_iic, which_chain, 0);
    read_back_data[1] = s11_write_vol_iic(1, 0, 0, which_iic, which_chain, 0);
    if ( read_back_data[0] == 21 && read_back_data[1] == 1 )
    {
      break;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "%s failed on Chain[%d]!\n", "dsPIC33EP16GS202_enable_pic_dc_dc_75j", which_chain);
      applog(5, tmp42, 0);
    }

    sleep(1u);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "%s [%d] ok, i2c=%d!\n", "dsPIC33EP16GS202_enable_pic_dc_dc_75j", enable, which_chain);
    applog(5, tmp42, 0);
  }

  return 1;
}
