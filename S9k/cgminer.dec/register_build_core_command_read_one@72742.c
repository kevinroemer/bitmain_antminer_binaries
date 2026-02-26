void __cdecl register_build_core_command_read_one(core_command_t *core_cmd, uint8_t core_id, uint8_t reg)
{
  memset(core_cmd, 0, sizeof(core_command_t));
  core_cmd->u._REG_WDATA = -1;
  core_cmd->v[1] = core_cmd->v[1] & 0xF8 | reg & 7;
  core_cmd->v[1] &= ~0x40u;
  core_cmd->v[1] &= ~0x80u;
  core_cmd->u._CORE_ID = core_id;
  core_cmd->v[3] &= ~0x80u;
}
