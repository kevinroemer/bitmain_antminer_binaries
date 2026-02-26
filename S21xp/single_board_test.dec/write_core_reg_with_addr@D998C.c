int32_t __fastcall write_core_reg_with_addr(uint8_t chain, uint32_t asic, uint32_t corereg, uint32_t data)
{
  return send_set_config_command(
           chain,
           0,
           asic,
           60u,
           (unsigned __int8)data | ((corereg & 0x1F) << 8) & 0x7FFF | 0x80008000);
}
