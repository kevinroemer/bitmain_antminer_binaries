int32_t __fastcall hal_chain_uart_addr(uint32_t chain_id)
{
  uint32_t v1; // r1
  const chain_conf_info *v2; // r2
  int v3; // r3

  v1 = 0;
  v2 = &chains[1];
  v3 = 0;
  while ( 1 )
  {
    ++v2;
    if ( v1 == chain_id )
    {
      break;
    }

    if ( ++v3 == 16 )
    {
      return -2;
    }

    v1 = v2[-1].chain_id;
  }

  return chains[v3].uart_index;
}
