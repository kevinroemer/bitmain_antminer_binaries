int32_t __fastcall set_chain_asic_address(uint8_t which_chain, uint32_t addr_interval)
{
  uint32_t v4; // r6
  int v5; // r4
  uint32_t v6; // r5

  v4 = 256 / addr_interval;
  if ( 256 / addr_interval )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      send_set_address_command(which_chain, v6);
      ++v5;
      usleep(10000u);
      v6 += addr_interval;
    }
    while ( v5 != v4 );
  }

  return 0;
}
