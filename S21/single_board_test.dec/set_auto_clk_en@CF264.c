// Alternative name is 'set_auto_clk_en.constprop.6'
int32_t __fastcall set_auto_clk_en(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        int mode_mask,
        bool auto_clk_en)
{
  return send_set_config_command(
           which_chain,
           1u,
           mode,
           60u,
           (unsigned __int8)((mode_mask != 0) | (32 * (which_asic_address & 3))) | 0x80008800);
}
