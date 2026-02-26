void __cdecl enable_core_clock_BM1391(unsigned int core_id, unsigned __int8 mode, unsigned __int8 chain)
{
  __int16 core_ida; // [sp+Ch] [bp-10h]
  core_command_t core_cmd; // [sp+14h] [bp-8h] BYREF

  core_ida = core_id;
  memset(&core_cmd, 0, sizeof(core_cmd));
  core_cmd.v[0] = -86;
  core_cmd.v[1] = core_cmd.v[1] & 0xF0 | 4;
  core_cmd.v[1] &= ~0x40u;
  core_cmd.v[1] |= 128u;
  *(_WORD *)&core_cmd.v[2] = *(_WORD *)&core_cmd.v[2] & 0xFE00 | core_ida & 0x1FF;
  core_cmd.v[3] &= ~0x80u;
  send_set_config_command(chain, mode, 0, 60u, core_cmd.v_32);
}
