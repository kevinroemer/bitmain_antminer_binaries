unsigned int __fastcall wait_iic_ok(unsigned int chip_addr, unsigned int chain, bool update)
{
  unsigned int v5; // r4

  v5 = check_asic_reg_with_addr(32u, chip_addr, chain, 1);
  if ( !v5 )
  {
    cgsleep_ms(1);
    v5 = check_asic_reg_with_addr(32u, chip_addr, chain, 1);
    if ( !v5 )
    {
      cgsleep_ms(1);
    }
  }

  return v5;
}
