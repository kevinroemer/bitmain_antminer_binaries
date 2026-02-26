void __cdecl send_set_config_command(int chain, uint8_t mode, uint8_t chip_addr, uint8_t reg_addr, uint32_t reg_data)
{
  unsigned __int8 v5; // r0
  unsigned int bc_cmd[3]; // [sp+14h] [bp-28h] BYREF
  set_config_t set_cfg; // [sp+20h] [bp-1Ch] BYREF
  FILE *pFile; // [sp+2Ch] [bp-10h]
  unsigned int value; // [sp+30h] [bp-Ch]

  if ( dev->chain_exist[chain] )
  {
    memset(&set_cfg, 0, sizeof(set_cfg));
    set_cfg.v[0] = set_cfg.v[0] & 0xF0 | 1;
    set_cfg.v[0] = set_cfg.v[0] & 0xEF | (16 * (mode != 0));
    set_cfg.v[0] = set_cfg.v[0] & 0x1F | 0x40;
    set_cfg.u._Length = 9;
    set_cfg.u._ADDR = chip_addr;
    set_cfg.u._REGADDR = reg_addr;
    set_cfg.u._REGDATA[0] = HIBYTE(reg_data);
    set_cfg.u._REGDATA[1] = BYTE2(reg_data);
    set_cfg.u._REGDATA[2] = BYTE1(reg_data);
    set_cfg.u._REGDATA[3] = reg_data;
    v5 = CRC5((unsigned __int8 *)&set_cfg, 64u);
    set_cfg.v[8] = set_cfg.v[8] & 0xE0 | v5 & 0x1F;
    bc_cmd[0] = _byteswap_ulong(*(_DWORD *)&set_cfg.u);
    bc_cmd[1] = _byteswap_ulong(*(unsigned int *)&set_cfg.v[4]);
    bc_cmd[2] = set_cfg.v[8] << 24;
    set_BC_command_buffer(bc_cmd);
    value = (chain << 16) | get_BC_write_command() & 0xFFF0FFFF | 0x80800000;
    set_BC_write_command(value);
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Chain %d not exist.\n", "chip1391.c", 42, "send_set_config_command", chain);
    }

    fclose(pFile);
  }
}
