void __cdecl register_build_core_command_read_one(core_command_t *core_cmd, uint32_t core_id, uint8_t reg)
{
  memset(core_cmd, 0, sizeof(core_command_t));
  core_cmd->v[0] = -1;
  core_cmd->v[1] = core_cmd->v[1] & 0xF0 | reg & 0xF;
  core_cmd->v[1] &= ~0x40u;
  core_cmd->v[1] &= ~0x80u;
  *(_WORD *)&core_cmd->v[2] = *(_WORD *)&core_cmd->v[2] & 0xFE00 | (core_id >> 1) & 0x1FF;
  core_cmd->v[3] &= ~0x80u;
}
