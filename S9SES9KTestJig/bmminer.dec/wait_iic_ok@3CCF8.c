unsigned int __cdecl wait_iic_ok(unsigned int chip_addr, unsigned int chain, bool update)
{
  unsigned __int8 chip_addra; // [sp+Ch] [bp+Ch]
  unsigned int ret; // [sp+10h] [bp+10h]
  int fail_time; // [sp+14h] [bp+14h]

  chip_addra = chip_addr;
  for ( fail_time = 0; fail_time <= 1; ++fail_time )
  {
    ret = check_asic_reg_with_addr(28u, chip_addra, chain, 1);
    if ( ret )
    {
      return ret;
    }

    cgsleep_ms(1);
  }

  return 0;
}
