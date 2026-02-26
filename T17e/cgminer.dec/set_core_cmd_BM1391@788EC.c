void __cdecl set_core_cmd_BM1391(core_cmd *core)
{
  unsigned int v1; // r2
  core_command_t core_cmd; // [sp+14h] [bp-8h] BYREF

  memset(&core_cmd, 0, sizeof(core_cmd));
  core_cmd.v[0] = core->reg_data;
  core_cmd.v[1] = core_cmd.v[1] & 0xF0 | core->cmd_type & 0xF;
  core_cmd.v[1] &= ~0x40u;
  core_cmd.v[1] = core_cmd.v[1] & 0x7F | ((core->rw_falg & 1) << 7);
  v1 = core->core_id & 0x1FF;
  *(_WORD *)&core_cmd.v[2] = *(_WORD *)&core_cmd.v[2] & 0xFE00 | core->core_id & 0x1FF;
  core_cmd.v[3] = core_cmd.v[3] & 0x7F | ((core->mode != 0) << 7);
  send_set_config_command(core->chain, core->mode, core->chip_addr, 60u, core_cmd.v_32);
}
