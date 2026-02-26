void __cdecl do_dump_asic_reg(int chain, uint8_t asic)
{
  reg_status_t status; // [sp+1Ch] [bp-38h] BYREF
  uint8_t asic_regs[31]; // [sp+24h] [bp-30h]
  FILE *pFile_0; // [sp+44h] [bp-10h]
  FILE *pFile; // [sp+48h] [bp-Ch]
  uint32_t i; // [sp+4Ch] [bp-8h]

  *(_DWORD *)asic_regs = 201851904;
  *(_DWORD *)&asic_regs[4] = 538448912;
  *(_DWORD *)&asic_regs[8] = 1279804472;
  *(_DWORD *)&asic_regs[12] = 1549292624;
  *(_DWORD *)&asic_regs[16] = 1818780768;
  *(_DWORD *)&asic_regs[20] = 2088268912;
  *(_DWORD *)&asic_regs[24] = -1802468224;
  *(_WORD *)&asic_regs[28] = -25448;
  asic_regs[30] = -96;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: Dump asic register start. chain = %d, asic = %d\n",
        "register.c",
        1299,
        "do_dump_asic_reg",
        chain,
        asic);
    }

    fclose(pFile);
  }

  pthread_mutex_lock(&reopen_core);
  if ( register_is_param_valid(chain, asic, 0) )
  {
    for ( i = 0; i <= 30; ++i )
    {
      memset(&status, 0, sizeof(status));
      register_send_asic_cmd_read_one(chain, asic, asic_regs[i]);
      register_receive_asic_response(chain, asic, asic_regs[i], &status);
      register_dump_asic_reg(asic_regs[i], &status);
    }
  }

  pthread_mutex_unlock(&reopen_core);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: Dump asic register done.\n", "register.c", 1318, "do_dump_asic_reg");
    }

    fclose(pFile_0);
  }
}
