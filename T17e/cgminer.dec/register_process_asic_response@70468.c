bool __cdecl register_process_asic_response(int chain, uint8_t asic, uint8_t reg, uint32_t *response)
{
  FILE *pFile; // [sp+20h] [bp-24h]
  FILE *pFile_0; // [sp+24h] [bp-20h]
  uint8_t asic_from_reg; // [sp+2Ah] [bp-1Ah]
  uint8_t chain_number; // [sp+2Bh] [bp-19h]
  uint32_t reg_value_num; // [sp+34h] [bp-10h]
  uint32_t i; // [sp+38h] [bp-Ch]
  bool found; // [sp+3Fh] [bp-5h]

  found = 0;
  reg_value_num = reg_value_buf.reg_value_num;
  for ( i = 0; i < reg_value_num && !found; ++i )
  {
    chain_number = reg_value_buf.reg_buffer[reg_value_buf.p_rd].chain_number;
    asic_from_reg = reg_value_buf.reg_buffer[reg_value_buf.p_rd].chip_address / dev->addrInterval;
    if ( reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_address == reg )
    {
      if ( chain == chain_number && asic_from_reg == asic )
      {
        *response = reg_value_buf.reg_buffer[reg_value_buf.p_rd].reg_value;
      }

      else if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Get another asic response: chain = %d, asic = %d\n",
            "register.c",
            923,
            "register_process_asic_response",
            chain_number,
            asic_from_reg);
        }

        fclose(pFile);
      }

      found = 1;
    }

    else if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: Get another register: 0x%X\n",
          "register.c",
          930,
          "register_process_asic_response",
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
