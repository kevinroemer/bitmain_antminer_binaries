int __cdecl get_bt8d_chip_divider(int baud)
{
  int base_clk; // [sp+Ch] [bp-8h]

  base_clk = 25000000;
  if ( baud > 3000000 )
  {
    base_clk = 400000000;
  }

  return base_clk / (8 * baud) - 1;
}
