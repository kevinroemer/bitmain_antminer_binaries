void __cdecl register_send_asic_cmd_read_one(int chain, uint8_t asic, uint8_t asic_reg)
{
  unsigned int bc_cmd[3]; // [sp+Ch] [bp-20h] BYREF
  get_status_t get_st; // [sp+18h] [bp-14h] BYREF
  unsigned int value; // [sp+20h] [bp-Ch]

  clear_register_value_buf();
  register_build_get_status_command(&get_st, asic, asic_reg);
  register_build_bc_command(bc_cmd, (uint8_t *)&get_st, 5);
  set_BC_command_buffer(bc_cmd);
  value = (chain << 16) | get_BC_write_command() & 0xFFF0FFFF | 0x80800000;
  set_BC_write_command(value);
}
