void __cdecl register_build_core_command_write_all(core_command_t *core_cmd, uint8_t reg, uint8_t reg_data)
{
  memset(core_cmd, 0, sizeof(core_command_t));
  core_cmd->u._REG_WDATA = reg_data;
  core_cmd->v[1] = core_cmd->v[1] & 0xF8 | reg & 7;
  core_cmd->v[1] &= ~0x40u;
  core_cmd->v[1] |= 128u;
  core_cmd->u._CORE_ID = 0;
  core_cmd->v[3] |= 128u;
}
