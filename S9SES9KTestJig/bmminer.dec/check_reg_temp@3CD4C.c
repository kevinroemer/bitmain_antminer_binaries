unsigned int __cdecl check_reg_temp(
        unsigned __int8 device,
        unsigned int reg,
        unsigned __int8 data,
        unsigned __int8 write,
        unsigned __int8 chip_addr,
        int chain)
{
  unsigned int ret; // [sp+10h] [bp+8h]
  int fail_time; // [sp+14h] [bp+Ch]

  fail_time = 0;
  if ( write )
  {
    do
    {
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(device, reg, data, write, chip_addr, chain);
      wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(device, reg, 0, 0, chip_addr, chain);
      ret = wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      ++fail_time;
    }
    while ( (unsigned __int16)(ret & 0xFF00) >> 8 != reg && (unsigned __int8)ret != data && fail_time <= 1 );
  }
  else
  {
    do
    {
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(device, reg, data, 0, chip_addr, chain);
      cgsleep_ms(1);
      ret = wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      ++fail_time;
    }
    while ( ((unsigned __int16)(ret & 0xFF00) >> 8 != reg || (unsigned __int8)ret == 255 || (unsigned __int8)ret == 127)
         && fail_time <= 1 );
  }

  if ( fail_time == 2 )
  {
    return 0;
  }
  else
  {
    return ret;
  }
}
