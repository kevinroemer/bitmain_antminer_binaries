void __cdecl do_dump_core_reg(int chain, uint8_t asic, uint32_t core)
{
  reg_status_t core_regs[8]; // [sp+24h] [bp-50h] BYREF
  FILE *pFile_0; // [sp+64h] [bp-10h]
  FILE *pFile; // [sp+68h] [bp-Ch]
  uint8_t core_reg; // [sp+6Fh] [bp-5h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: Dump core register start. chain = %d, asic = %d, core = %d\n",
        "register.c",
        1232,
        "do_dump_core_reg",
        chain,
        asic,
        core);
    }

    fclose(pFile);
  }

  memset(core_regs, 0, sizeof(core_regs));
  pthread_mutex_lock(&reopen_core);
  is_reading_core_reg = 1;
  if ( register_is_param_valid(chain, asic, core) )
  {
    for ( core_reg = 0; core_reg <= 7u; ++core_reg )
    {
      register_send_core_cmd_read_one(chain, asic, core, core_reg);
      register_receive_asic_response(chain, asic, 64u, &core_regs[core_reg]);
      register_dump_core_reg(core_reg, &core_regs[core_reg]);
    }
  }

  is_reading_core_reg = 0;
  pthread_mutex_unlock(&reopen_core);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: Dump core register done.\n", "register.c", 1255, "do_dump_core_reg");
    }

    fclose(pFile_0);
  }
}
