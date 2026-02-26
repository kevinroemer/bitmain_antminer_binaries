void __cdecl set_frequency_with_addr_plldatai(
        int pllindex,
        unsigned __int8 mode,
        unsigned __int8 addr,
        unsigned __int8 chain)
{
  char v4; // r4
  char v5; // r4
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+914h] [bp+90Ch] BYREF
  unsigned __int8 buf[9]; // [sp+920h] [bp+918h] BYREF
  unsigned int value; // [sp+92Ch] [bp+924h]
  unsigned int ret; // [sp+930h] [bp+928h]
  int i; // [sp+934h] [bp+92Ch]
  int chipIndex; // [sp+938h] [bp+930h]
  unsigned int reg_data_vil; // [sp+93Ch] [bp+934h]
  uint16_t reg_data_pll2; // [sp+942h] [bp+93Ah]
  unsigned int reg_data_pll; // [sp+944h] [bp+93Ch]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  reg_data_pll = 0;
  reg_data_pll2 = 0;
  reg_data_vil = 0;
  chipIndex = (unsigned __int8)(addr / dev->addrInterval);
  if ( chain_badcore_num[chain][chipIndex] > 14 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Detect a bad chip=%d on chain[%d], fixed to 400M\n", chipIndex, chain);
      applog(5, tmp42, 0);
    }

    pllindex = 12;
  }

  i = chain;
  reg_data_vil = freq_pll_1393_0[pllindex].vilpll;
  if ( opt_multi_version )
  {
    memset(buf, 0, sizeof(buf));
    memset(cmd_buf, 0, sizeof(cmd_buf));
    if ( mode )
    {
      buf[0] = 81;
    }
    else
    {
      buf[0] = 65;
    }

    buf[1] = 9;
    buf[2] = addr;
    buf[3] = 8;
    buf[4] = HIBYTE(reg_data_vil);
    buf[5] = BYTE2(reg_data_vil);
    buf[6] = BYTE1(reg_data_vil);
    buf[7] = reg_data_vil;
    buf[8] = CRC5(buf, 64u);
    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    cmd_buf[1] = _byteswap_ulong(*(unsigned int *)&buf[4]);
    cmd_buf[2] = buf[8] << 24;
    while ( 1 )
    {
      ret = get_BC_write_command();
      if ( (ret & 2147483648) == 0 )
      {
        break;
      }

      cgsleep_us(500);
    }

    set_BC_command_buffer(cmd_buf);
    value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
    set_BC_write_command(value);
    cgsleep_us(10000);
  }
  else
  {
    memset(buf, 0, sizeof(buf));
    memset(cmd_buf, 0, sizeof(cmd_buf));
    buf[0] = 7;
    buf[1] = BYTE2(reg_data_pll);
    buf[2] = BYTE1(reg_data_pll);
    buf[3] = reg_data_pll;
    v4 = reg_data_pll;
    buf[3] = CRC5(buf, 27u) | v4;
    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    set_BC_command_buffer(cmd_buf);
    ret = get_BC_write_command();
    value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
    set_BC_write_command(value);
    cgsleep_us(3000);
    memset(buf, 0, sizeof(buf));
    memset(cmd_buf, 0, sizeof(cmd_buf));
    buf[0] = -126;
    buf[1] = 0;
    buf[2] = HIBYTE(reg_data_pll2);
    buf[3] = reg_data_pll2;
    v5 = reg_data_pll2;
    buf[3] = CRC5(buf, 27u) | v5;
    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    set_BC_command_buffer(cmd_buf);
    ret = get_BC_write_command();
    value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
    set_BC_write_command(value);
    cgsleep_us(5000);
  }
}
