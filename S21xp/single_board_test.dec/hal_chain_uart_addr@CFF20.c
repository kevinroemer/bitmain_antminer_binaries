int32_t __fastcall hal_chain_uart_addr(uint32_t chain_id)
{
  int v1; // r3
  int v2; // r1

  v1 = 0;
  while ( 1 )
  {
    v2 = v1++;
    if ( chains[v2].chain_id == chain_id )
    {
      break;
    }

    if ( v1 == 16 )
    {
      return -2;
    }
  }

  return chains[v2].uart_index;
}
