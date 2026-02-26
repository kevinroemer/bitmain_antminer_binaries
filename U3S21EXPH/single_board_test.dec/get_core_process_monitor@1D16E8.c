int32_t __fastcall get_core_process_monitor(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint8_t pm_sel)
{
  uint32_t reg_data; // r4

  reg_data = pm_sel & 3 | 0x80008F04;
  send_set_config_command(which_chain, mode, which_asic_address, 60u, reg_data);
  usleep(10000u);
  return send_set_config_command(which_chain, mode, which_asic_address, 60u, reg_data & 0xFFFF60FF | 0x1000);
}
