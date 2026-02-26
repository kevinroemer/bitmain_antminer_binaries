void __cdecl register_send_core_cmd_read_one(int chain, uint8_t asic, uint32_t core_id, uint8_t core_reg)
{
  unsigned int bc_cmd[3]; // [sp+14h] [bp-28h] BYREF
  set_config_t set_cfg; // [sp+20h] [bp-1Ch] BYREF
  core_command_t core_cmd; // [sp+2Ch] [bp-10h] BYREF
  unsigned int value; // [sp+30h] [bp-Ch]

  clear_register_value_buf();
  register_build_core_command_read_one(&core_cmd, core_id, core_reg);
  register_build_set_config_command(&set_cfg, asic, &core_cmd);
  register_build_bc_command(bc_cmd, (uint8_t *)&set_cfg, 9);
  set_BC_command_buffer(bc_cmd);
  value = (chain << 16) | get_BC_write_command() & 0xFFF0FFFF | 0x80800000;
  set_BC_write_command(value);
}
