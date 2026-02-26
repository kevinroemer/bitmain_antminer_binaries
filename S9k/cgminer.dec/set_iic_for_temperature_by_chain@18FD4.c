void __cdecl set_iic_for_temperature_by_chain(int chain)
{
  int j; // [sp+Ch] [bp+Ch]

  for ( j = 0; j < dev->chain_asic_temp_num[chain]; ++j )
  {
    set_misc_control(chain, 0, dev->TempChipAddr[chain][j], 1);
  }
}
