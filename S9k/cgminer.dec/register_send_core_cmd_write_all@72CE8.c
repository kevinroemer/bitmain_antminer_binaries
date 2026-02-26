void __cdecl register_send_core_cmd_write_all(int chain, uint8_t asic, uint8_t core_reg, uint8_t core_reg_data)
{
  uint32_t bc_cmd[3]; // [sp+Ch] [bp+Ch] BYREF
  set_config_t set_cfg; // [sp+18h] [bp+18h] BYREF
  core_command_t core_cmd; // [sp+24h] [bp+24h] BYREF
  uint32_t value; // [sp+28h] [bp+28h]

  clear_register_value_buf();
  register_build_core_command_write_all(&core_cmd, core_reg, core_reg_data);
  register_build_set_config_command(&set_cfg, asic, &core_cmd);
  register_build_bc_command(bc_cmd, &set_cfg);
  set_BC_command_buffer(bc_cmd);
  value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
  set_BC_write_command(value);
}
