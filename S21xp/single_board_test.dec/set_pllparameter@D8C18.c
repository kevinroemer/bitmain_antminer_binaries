// Alternative name is 'set_pllparameter.isra.3'
int32_t __fastcall set_pllparameter(uint8_t which_chain, uint8_t mode, uint32_t which_asic_address, uint8_t which_pll)
{
  uint32_t v4; // r3
  double v5; // d7
  char v7; // [sp+14h] [bp+14h]
  uint32_t v8; // [sp+14h] [bp+14h]
  unsigned __int8 v9; // [sp+18h] [bp+18h]
  unsigned __int8 v10; // [sp+1Ch] [bp+1Ch]
  unsigned __int16 v11; // [sp+20h] [bp+20h]

  if ( which_pll <= 2u )
  {
    v4 = pllparameter_register_array[which_pll];
    v5 = (float)((float)(25.0 / (float)v10) * (float)v11);
    if ( v5 >= 1600.0 && v5 < 2400.0 )
    {
      v8 = (v9 - 1) & 7
         | 0x40000000
         | (unsigned __int8)(16 * ((v7 - 1) & 7))
         | ((v10 & 0x3F) << 8)
         | ((v11 & 0xFFF) << 16) & 0xEFFFFFFF;
      return send_set_config_command(which_chain, mode, which_asic_address, v4, v8);
    }

    if ( v5 >= 2400.0 && v5 <= 3200.0 )
    {
      v8 = (v9 - 1) & 7
         | 0x40000000
         | (unsigned __int8)(16 * ((v7 - 1) & 7))
         | ((v10 & 0x3F) << 8)
         | ((v11 & 0xFFF) << 16)
         | 0x10000000;
      return send_set_config_command(which_chain, mode, which_asic_address, v4, v8);
    }
  }

  return -1;
}
