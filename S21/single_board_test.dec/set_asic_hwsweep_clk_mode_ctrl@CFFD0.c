int32_t __fastcall set_asic_hwsweep_clk_mode_ctrl(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint8_t core_num_dec_lock_en,
        uint8_t clk_mode_margin,
        uint8_t core_clk_mode_sel)
{
  return send_set_config_command(
           which_chain,
           0,
           which_asic_address,
           236u,
           core_clk_mode_sel & 3 | (4 * (clk_mode_margin & 1)) & 0xF7 | (8 * (core_num_dec_lock_en & 1)));
}
