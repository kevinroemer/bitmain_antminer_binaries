int32_t __fastcall set_core_enable(
        uint8_t which_chain,
        uint8_t chip_mode,
        uint8_t core_mode,
        uint32_t which_asic_address,
        uint32_t which_core)
{
  return send_set_config_command(
           which_chain,
           chip_mode,
           which_asic_address,
           60u,
           ((unsigned __int8)which_core << 16) & 0x7FFF7D55 | 0x82AA | (core_mode << 31));
}
