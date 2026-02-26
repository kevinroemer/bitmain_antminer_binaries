int get_ideal_rate_from_eeprom()
{
  int asic_num_per_chain; // r0
  _BYTE v2[4]; // [sp+4h] [bp+4h] BYREF
  int v3; // [sp+8h] [bp+8h] BYREF
  int v4; // [sp+Ch] [bp+Ch] BYREF
  int board_index_S9_Hydro; // [sp+10h] [bp+10h]
  int v6; // [sp+14h] [bp+14h]
  int v7; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]

  v7 = 0;
  asic_num_per_chain = get_asic_num_per_chain();
  v6 = asic_num_per_chain;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( is_S9_Hydro(asic_num_per_chain) )
      {
        board_index_S9_Hydro = get_board_index_S9_Hydro(i, &v4);
        asic_num_per_chain = getPICChainIndexOffset(board_index_S9_Hydro, &v3, v2);
        v7 += *(_DWORD *)(v6 + 4 * v4 + 2 + (v3 << 7) + 27524028);
      }
      else
      {
        asic_num_per_chain = is_S9i();
        if ( asic_num_per_chain )
        {
          v7 += (unsigned __int16)((unsigned __int8)byte_1A3FBD8[128 * i + 6] << 12)
              | byte_1A3FBD8[128 * i] & 0xF
              | (unsigned __int8)(16 * byte_1A3FBD8[128 * i + 2])
              | ((byte_1A3FBD8[128 * i + 4] & 0xF) << 8);
        }
        else
        {
          v7 += *(_DWORD *)(v6 + 2 + (i << 7) + 27524028);
        }
      }
    }
  }

  return v7;
}
