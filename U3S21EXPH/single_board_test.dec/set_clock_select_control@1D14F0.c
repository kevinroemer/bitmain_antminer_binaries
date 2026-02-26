// Alternative name is 'set_clock_select_control.isra.4'
int32_t __fastcall set_clock_select_control(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint8_t pulse_mode,
        uint8_t clk_sel)
{
  return send_set_config_command(
           which_chain,
           mode,
           which_asic_address,
           60u,
           (unsigned __int8)(2 * (pulse_mode & 3)) | 0x80008B00);
}
