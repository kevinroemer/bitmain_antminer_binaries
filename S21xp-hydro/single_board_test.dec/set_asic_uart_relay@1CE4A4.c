int32_t __fastcall set_asic_uart_relay(
        uint8_t which_chain,
        uint32_t which_asic_address,
        uint32_t gap_cnt,
        bool is_ro_relay,
        bool is_co_relay)
{
  return send_set_config_command(
           which_chain,
           0,
           which_asic_address,
           44u,
           (unsigned __int16)(is_co_relay | (unsigned __int16)(2 * is_ro_relay)) | ((unsigned __int16)gap_cnt << 16));
}
