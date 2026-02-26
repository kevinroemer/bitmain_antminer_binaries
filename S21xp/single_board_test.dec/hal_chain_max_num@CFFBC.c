int32_t hal_chain_max_num()
{
  const chain_conf_info *v0; // r3
  int32_t result; // r0

  v0 = chains;
  result = 0;
  do
  {
    while ( v0->chain_id != 255 || v0->uart_index != 255 || v0->plug != 255 )
    {
      ++v0;
      ++result;
      if ( v0 == (const chain_conf_info *)fans )
      {
        return 16;
      }
    }

    if ( v0->reset == 255 )
    {
      return result;
    }

    ++v0;
    ++result;
  }
  while ( v0 != (const chain_conf_info *)fans );

  return 16;
}
