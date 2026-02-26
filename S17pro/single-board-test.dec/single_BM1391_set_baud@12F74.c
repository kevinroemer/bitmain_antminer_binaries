void __fastcall single_BM1391_set_baud(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned __int8 asic_baud,
        bool mode)
{
  gBM1391_MISC_CONTROL_reg = gBM1391_MISC_CONTROL_reg & 0xFFFFE0FF | (asic_baud << 8);
  BM1391_set_config(which_chain, chip_addr, 24u, gBM1391_MISC_CONTROL_reg, mode);
}
