void __cdecl set_baud(int baud, int no_use)
{
  int chain; // [sp+Ch] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    set_baud_one_chain(baud, 0, chain);
  }

  cgsleep_us(50000);
  set_baud_fpga(baud);
  dev->baud = baud;
}
