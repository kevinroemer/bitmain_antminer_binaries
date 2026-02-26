int32_t hal_chain_max_num()
{
  const chain_conf_info *v0; // r3
  int32_t result; // r0
  uint32_t chain_id; // t1

  v0 = chains;
  result = 0;
  while ( ++result != 16 )
  {
    chain_id = v0[1].chain_id;
    ++v0;
    if ( chain_id == 255 && v0->uart_index == 255 && v0->plug == 255 && v0->reset == 255 )
    {
      break;
    }
  }

  return result;
}
