int32_t __fastcall set_clock_select_control_by_coreId(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint32_t which_core,
        uint8_t clk_sel)
{
  return send_set_config_command(
           which_chain,
           0,
           which_asic_address,
           60u,
           (unsigned __int8)(2 * (clk_sel & 3)) | 0x8B00 | ((unsigned __int8)which_core << 16) & 0x7FFFFFFF);
}
