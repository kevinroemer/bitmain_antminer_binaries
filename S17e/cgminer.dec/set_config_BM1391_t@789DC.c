void __cdecl set_config_BM1391_t(
        unsigned __int8 which_chain,
        unsigned __int8 chip_addr,
        unsigned __int8 mode,
        unsigned __int8 reg,
        unsigned int reg_data)
{
  send_set_config_command(which_chain, mode, chip_addr, reg, reg_data);
}
