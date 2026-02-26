void __cdecl do_dump_core_hash_clock_counter(int chain, uint8_t asic, uint32_t core)
{
  core_reg_status_t core_regs; // [sp+24h] [bp+14h] BYREF
  FILE *pFile_0; // [sp+2Ch] [bp+1Ch]
  FILE *pFile_1; // [sp+30h] [bp+20h]
  FILE *pFile; // [sp+34h] [bp+24h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(register_file_str, 3u);
    pFile = fopen(register_file_str, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: chain[%d] asic[%02d] core[%03d]: ",
        "register.c",
        445,
        "do_dump_core_hash_clock_counter",
        chain,
        asic,
        core);
    }

    fclose(pFile);
  }

  if ( !register_is_param_valid(chain, asic, core) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(register_file_str, 3u);
      pFile_0 = fopen(register_file_str, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: register is invalid.\n", "register.c", 449, "do_dump_core_hash_clock_counter");
      }

      fclose(pFile_0);
    }
  }
  else
  {
    memset(&core_regs, 0, sizeof(core_regs));
    pthread_mutex_lock(&reopen_core);
    is_reading_core_reg = 1;
    register_send_core_cmd_write_all(chain, asic, 5u, 1u);
    register_send_cmd_read_one(chain, asic, core, 5u);
    register_receive_core_response(chain, asic, &core_regs);
    register_send_cmd_read_one(chain, asic, core, 6u);
    register_receive_core_response(chain, asic, &core_regs);
    register_dump_core_reg(6u, &core_regs);
    register_send_core_cmd_write_all(chain, asic, 5u, 0);
    is_reading_core_reg = 0;
    pthread_mutex_unlock(&reopen_core);
    if ( log_level > 4 )
    {
      print_crt_time_to_file(register_file_str, 4u);
      pFile_1 = fopen(register_file_str, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: Dump core hash clock register done.\n",
          "register.c",
          478,
          "do_dump_core_hash_clock_counter");
      }

      fclose(pFile_1);
    }
  }
}
