void __cdecl register_build_get_status_command(get_status_t *get_st, uint8_t asic, uint8_t reg)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  if ( get_st )
  {
    memset(get_st, 0, sizeof(get_status_t));
    get_st->v[0] = get_st->v[0] & 0xF0 | 2;
    get_st->v[0] &= ~0x10u;
    get_st->v[0] = get_st->v[0] & 0x1F | 0x40;
    get_st->u._Length = 5;
    get_st->u._ADDR = asic * dev->addrInterval;
    get_st->u._REGADDR = reg;
    get_st->v[4] = get_st->v[4] & 0xE0 | CRC5((unsigned __int8 *)get_st, 32u) & 0x1F;
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Invalid parameter.\n", "register.c", 826, "register_build_get_status_command");
    }

    fclose(pFile);
  }
}
