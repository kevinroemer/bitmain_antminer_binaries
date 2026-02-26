int __fastcall wait_iic_ok(int a1, unsigned __int8 a2)
{
  int v4; // r4

  v4 = check_asic_reg_with_addr(32, a1, a2);
  if ( !v4 )
  {
    cgsleep_ms(1);
    v4 = check_asic_reg_with_addr(32, a1, a2);
    if ( !v4 )
    {
      cgsleep_ms(1);
    }
  }

  return v4;
}
