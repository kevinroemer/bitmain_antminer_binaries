void __fastcall BM1391_enable_read_temperature_from_asic(unsigned __int8 which_chain, unsigned __int8 asic_addr)
{
  BM1391_set_config(which_chain, asic_addr, 24u, gBM1391_MISC_CONTROL_reg | 0x4030, 0);
}
