bool __cdecl access_temp_synopsys_reg(uint32_t chain)
{
  uint8_t chaina; // [sp+Ch] [bp+4h]

  chaina = chain;
  set_chain_asic_synopsys_temp(chain, 0, 1, 0, 0, 0);
  usleep(10000u);
  set_chain_asic_synopsys_temp(chaina, 0, 1, 1, 0, 0);
  usleep(10000u);
  set_chain_asic_synopsys_temp(chaina, 0, 1, 0, 1, 0);
  usleep(10000u);
  get_register_value(0, 180u, 1, Local_Config_Information->Hash_Board.Asic_Type);
  return 1;
}
