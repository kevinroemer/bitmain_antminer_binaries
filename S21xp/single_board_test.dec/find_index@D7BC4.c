int32_t __fastcall find_index(uint32_t which_chain, uint8_t slave_addr)
{
  uint32_t v2; // r0
  unsigned int num; // r5
  bitmain_chain_tsensor *v4; // r4
  int32_t v5; // r3
  int v6; // r2
  unsigned int v7; // r2
  int32_t result; // r0

  if ( which_chain > 15 )
  {
    return find_index_0(which_chain, slave_addr);
  }

  v2 = which_chain;
  num = g_tsensor_state[v2].num;
  v4 = &g_tsensor_state[v2];
  if ( g_tsensor_state[v2].num )
  {
    if ( v4->bitmain_tsensor[0].slave_addr == slave_addr )
    {
      return 0;
    }

    v5 = 1;
    while ( 1 )
    {
      v7 = (unsigned __int8)v5;
      result = v5++;
      if ( num <= v7 )
      {
        break;
      }

      v6 = v4->bitmain_tsensor[1].slave_addr;
      v4 = (bitmain_chain_tsensor *)((char *)v4 + 8);
      if ( v6 == slave_addr )
      {
        return result;
      }
    }
  }

  return -2147482112;
}
