bool __cdecl register_process_core_response(int chain, uint8_t asic, core_reg_status_t *core_reg_status)
{
  FILE *pFile; // [sp+20h] [bp+10h]
  FILE *pFile_0; // [sp+24h] [bp+14h]
  uint8_t asic_from_reg; // [sp+2Bh] [bp+1Bh]
  uint8_t reg; // [sp+33h] [bp+23h]
  uint32_t reg_value_num; // [sp+34h] [bp+24h]
  unsigned int i; // [sp+38h] [bp+28h]
  bool found; // [sp+3Fh] [bp+2Fh]

  found = 0;
  reg_value_num = reg_value_buf.reg_value_num;
  for ( i = 0; reg_value_num > i && !found; ++i )
  {
    reg = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_address;
    asic_from_reg = reg_value_buf.reg_buffer[reg_value_buf.p_rd].chip_address / dev->addrInterval;
    if ( reg == 64 )
    {
      if ( chain == reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number && asic_from_reg == asic )
      {
        core_reg_status->reg_response = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
      }

      else if ( log_level > 3 )
      {
        print_crt_time_to_file(register_file_str, 3u);
        pFile = fopen(register_file_str, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Get another core response: chain = %d, asic = %d\n",
            "register.c",
            256,
            "register_process_core_response",
            reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number,
            asic_from_reg);
        }

        fclose(pFile);
      }

      found = 1;
    }

    else if ( log_level > 3 )
    {
      print_crt_time_to_file(register_file_str, 3u);
      pFile_0 = fopen(register_file_str, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: Get another register: 0x%X\n",
          "register.c",
          263,
          "register_process_core_response",
          reg);
      }

      fclose(pFile_0);
    }

    ++reg_value_buf.p_rd;
    --reg_value_buf.reg_value_num;
    if ( reg_value_buf.p_rd > 510 )
    {
      reg_value_buf.p_rd = 0;
    }
  }

  return found;
}
