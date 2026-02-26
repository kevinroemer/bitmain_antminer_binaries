int32_t __fastcall find_index(uint32_t which_chain, uint8_t slave_addr)
{
  unsigned int num; // r5
  bitmain_chain_tsensor *v3; // r3
  int32_t v4; // r2
  int v5; // r4
  unsigned int v6; // r4
  int32_t result; // r0

  if ( which_chain > 15 )
  {
    return find_index_0(which_chain, slave_addr);
  }

  num = g_tsensor_state[which_chain].num;
  v3 = &g_tsensor_state[which_chain];
  if ( v3->num )
  {
    if ( v3->bitmain_tsensor[0].slave_addr == slave_addr )
    {
      return 0;
    }

    v4 = 1;
    while ( 1 )
    {
      v6 = (unsigned __int8)v4;
      result = v4++;
      if ( num <= v6 )
      {
        break;
      }

      v5 = v3->bitmain_tsensor[1].slave_addr;
      v3 = (bitmain_chain_tsensor *)((char *)v3 + 8);
      if ( v5 == slave_addr )
      {
        return result;
      }
    }
  }

  return -2147482112;
}
