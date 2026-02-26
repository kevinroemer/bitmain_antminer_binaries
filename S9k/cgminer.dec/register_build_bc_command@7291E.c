void __cdecl register_build_bc_command(uint32_t *bc_cmd, set_config_t *set_cfg)
{
  memset(bc_cmd, 0, 12u);
  *bc_cmd = _byteswap_ulong(*(_DWORD *)&set_cfg->u);
  bc_cmd[1] = _byteswap_ulong(*(_DWORD *)&set_cfg->v[4]);
  bc_cmd[2] = set_cfg->v[8] << 24;
}
