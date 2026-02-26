int32_t __fastcall set_chain_asic_address(uint8_t which_chain, uint32_t addr_interval)
{
  int v4; // r4
  uint32_t v5; // r6
  uint32_t v6; // r5

  if ( 256 / addr_interval )
  {
    v4 = 0;
    v5 = 256 / addr_interval;
    v6 = 0;
    do
    {
      send_set_address_command(which_chain, v6);
      ++v4;
      usleep(10000u);
      v6 += addr_interval;
    }
    while ( v4 != v5 );
  }

  return 0;
}
