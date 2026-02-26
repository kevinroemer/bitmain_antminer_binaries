int __cdecl set_frequency_with_addr(
        unsigned int frequency,
        unsigned __int8 mode,
        unsigned __int8 addr,
        unsigned __int8 chain)
{
  char v4; // r4
  char v5; // r4
  int frequencya; // [sp+Ch] [bp+4h]
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned int reg_data_vil; // [sp+810h] [bp+808h] BYREF
  uint16_t reg_data_pll2; // [sp+816h] [bp+80Eh] BYREF
  unsigned int reg_data_pll; // [sp+818h] [bp+810h] BYREF
  unsigned int cmd_buf[3]; // [sp+81Ch] [bp+814h] BYREF
  unsigned __int8 buf[9]; // [sp+828h] [bp+820h] BYREF
  unsigned int value; // [sp+834h] [bp+82Ch]
  unsigned int ret; // [sp+838h] [bp+830h]
  int i; // [sp+83Ch] [bp+834h]
  unsigned int pll_index; // [sp+840h] [bp+838h]
  unsigned int pll; // [sp+844h] [bp+83Ch]
  unsigned __int8 divider; // [sp+84Bh] [bp+843h]
  int high_index; // [sp+84Ch] [bp+844h]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  reg_data_pll = 0;
  reg_data_pll2 = 0;
  reg_data_vil = 0;
  divider = 2;
  pll = 0;
  pll_index = 0;
  i = chain;
  high_index = get_index_from_high_pll(frequency);
  divider = freq_high_pll_1393_0[high_index].divider;
  pll = freq_high_pll_1393_0[high_index].pll_out;
  pll_index = 0;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "set freq %d, pll_out %d\n", freq_high_pll_1393_0[high_index].freq, pll);
    applog(5, tmp42, 0);
  }

  pll_index = get_pll_index(pll);
  frequencya = freq_high_pll_1393_0[high_index].freq;
  get_plldata(1393, frequencya, &reg_data_pll, &reg_data_pll2, &reg_data_vil);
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
    set_BC_command_buffer(cmd_buf);
    ret = get_BC_write_command();
    value = ret & 0xFFF0FFFF | (i << 16) | 0x80800000;
    set_BC_write_command(value);
    dev->freq[i] = frequencya;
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
    dev->freq[i] = frequencya;
    cgsleep_us(5000);
  }

  return divider;
}
