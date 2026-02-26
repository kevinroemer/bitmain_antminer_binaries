int32_t __fastcall set_chain_asic_address_ex(uint8_t which_chain, uint32_t addr_interval, uint32_t asic_num)
{
  int v3; // r4
  uint32_t v7; // r5

  if ( !asic_num )
  {
    return 0;
  }

  v3 = 0;
  v7 = 0;
  do
  {
    send_set_address_command(which_chain, v7);
    ++v3;
    usleep(10000u);
    v7 += addr_interval;
  }
  while ( v3 != asic_num );

  return 0;
}
