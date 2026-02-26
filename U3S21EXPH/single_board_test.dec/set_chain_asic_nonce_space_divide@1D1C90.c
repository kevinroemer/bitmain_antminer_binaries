int32_t __fastcall set_chain_asic_nonce_space_divide(uint8_t which_chain, uint32_t addr_interval, uint32_t asic_num)
{
  uint32_t v3; // r4
  uint32_t v7; // r6
  int v8; // r5
  int32_t v9; // r9
  int32_t v10; // r0

  if ( !asic_num )
  {
    return 0;
  }

  v3 = 0;
  v7 = asic_num - 1;
  v8 = 0;
  v9 = 0;
  do
  {
    ++v8;
    v10 = send_set_config_command(which_chain, 0, v3, 12u, (unsigned __int16)(v7 / asic_num) | 0x80000000);
    v7 += 65536;
    v3 += addr_interval;
    v9 |= v10;
  }
  while ( asic_num != v8 );

  return v9;
}
