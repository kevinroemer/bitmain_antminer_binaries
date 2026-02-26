unsigned __int8 __cdecl getHighestVoltagePIC(int chainIndex)
{
  int v1; // r2
  unsigned __int8 minVolPIC; // [sp+13h] [bp+13h]
  int i; // [sp+14h] [bp+14h]
  int ia; // [sp+14h] [bp+14h]
  int ib; // [sp+14h] [bp+14h]
  int ic; // [sp+14h] [bp+14h]

  if ( fpga_version <= 13 && fpga_major_version <= 197 )
  {
    minVolPIC = chain_voltage_pic[chainIndex];
    for ( ic = 3 * (chainIndex / 3); 3 * (chainIndex / 3) + 3 > ic; ++ic )
    {
      if ( minVolPIC > (unsigned int)chain_voltage_pic[ic] )
      {
        minVolPIC = chain_voltage_pic[ic];
      }
    }
  }
  else
  {
    if ( (unsigned int)chainIndex > 13 )
    {
      return 0;
    }

    v1 = 1 << chainIndex;
    if ( ((1 << chainIndex) & 0x3008) != 0 )
    {
      minVolPIC = chain_voltage_pic[3];
      for ( ib = 12; ib <= 13; ++ib )
      {
        if ( minVolPIC > (unsigned int)chain_voltage_pic[ib] )
        {
          minVolPIC = chain_voltage_pic[ib];
        }
      }
    }
    else
    {
      if ( (v1 & 0xC04) == 0 )
      {
        if ( (v1 & 0x302) != 0 )
        {
          minVolPIC = chain_voltage_pic[1];
          for ( i = 8; i <= 9; ++i )
          {
            if ( minVolPIC > (unsigned int)chain_voltage_pic[i] )
            {
              minVolPIC = chain_voltage_pic[i];
            }
          }

          return minVolPIC;
        }

        return 0;
      }

      minVolPIC = chain_voltage_pic[2];
      for ( ia = 10; ia <= 11; ++ia )
      {
        if ( minVolPIC > (unsigned int)chain_voltage_pic[ia] )
        {
          minVolPIC = chain_voltage_pic[ia];
        }
      }
    }
  }

  return minVolPIC;
}
