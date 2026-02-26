uint8_t __cdecl check_reg_temp(uint8_t reg, uint8_t data, uint8_t write, uint8_t chip_addr, int chain)
{
  __int16 ret; // [sp+10h] [bp-Ch]
  int fail_time; // [sp+14h] [bp-8h]

  fail_time = 0;
  if ( write )
  {
    do
    {
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(152u, reg, data, write, chip_addr, chain);
      wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(152u, reg, 0, 0, chip_addr, chain);
      ret = wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      ++fail_time;
    }
    while ( HIBYTE(ret) != reg && (unsigned __int8)ret != data && fail_time <= 1 );
  }
  else
  {
    do
    {
      wait_iic_ok(chip_addr, chain, 0);
      read_temp(152u, reg, data, 0, chip_addr, chain);
      cgsleep_ms(1);
      ret = wait_iic_ok(chip_addr, chain, 1);
      cgsleep_ms(1);
      ++fail_time;
    }
    while ( HIBYTE(ret) != reg && fail_time <= 1 );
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
