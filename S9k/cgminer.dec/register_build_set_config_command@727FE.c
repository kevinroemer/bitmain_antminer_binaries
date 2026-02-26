void __cdecl register_build_set_config_command(set_config_t *set_cfg, uint8_t asic, core_command_t *core_cmd)
{
  FILE *pFile; // [sp+1Ch] [bp+14h]

  if ( set_cfg && core_cmd )
  {
    memset(set_cfg, 0, sizeof(set_config_t));
    set_cfg->v[0] = set_cfg->v[0] & 0xF0 | 1;
    set_cfg->v[0] &= ~0x10u;
    set_cfg->v[0] = set_cfg->v[0] & 0x1F | 0x40;
    set_cfg->u._Length = 9;
    set_cfg->u._ADDR = asic * dev->addrInterval;
    set_cfg->u._REGADDR = 60;
    set_cfg->u._REGDATA[0] = core_cmd->v[3];
    set_cfg->u._REGDATA[1] = core_cmd->u._CORE_ID;
    set_cfg->u._REGDATA[2] = core_cmd->v[1];
    set_cfg->u._REGDATA[3] = core_cmd->u._REG_WDATA;
    set_cfg->v[8] = set_cfg->v[8] & 0xE0 | CRC5((unsigned __int8 *)set_cfg, 64u) & 0x1F;
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(register_file_str, 3u);
    pFile = fopen(register_file_str, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Invalid parameter.\n", "register.c", 192, "register_build_set_config_command");
    }

    fclose(pFile);
  }
}
