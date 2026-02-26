void __cdecl register_parse_clock_delay_ctrl(core_reg_status_t *core_reg_status)
{
  const char *v1; // r3
  uint32_t core_response; // [sp+14h] [bp+Ch]
  clock_delay_ctrl_t reg_value; // [sp+18h] [bp+10h]
  FILE *pFile_5; // [sp+1Ch] [bp+14h]
  FILE *pFile_4; // [sp+20h] [bp+18h]
  FILE *pFile_3; // [sp+24h] [bp+1Ch]
  FILE *pFile_2; // [sp+28h] [bp+20h]
  FILE *pFile_1; // [sp+2Ch] [bp+24h]
  FILE *pFile_0; // [sp+30h] [bp+28h]
  FILE *pFile; // [sp+34h] [bp+2Ch]

  core_response = core_reg_status->reg_response;
  reg_value.v = core_reg_status->reg_response;
  if ( log_level > 3 )
  {
    pFile = fopen(register_file_str, "a+");
    if ( pFile )
    {
      if ( core_reg_status->found )
      {
        v1 = "FOUND";
      }
      else
      {
        v1 = "NOT FOUND";
      }

      fprintf(
        pFile,
        ">> core_id[%d], CORE_REG[0] = 0x%02X, Clock Delay Ctrl, %s\n",
        HIBYTE(core_response),
        reg_value.v,
        v1);
    }

    fclose(pFile);
  }

  if ( core_reg_status->found )
  {
    if ( log_level > 3 )
    {
      pFile_0 = fopen(register_file_str, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[7:6]  CCDLY_SEL", reg_value.v >> 6);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(register_file_str, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%-30s = 0x%X\n", "BIT[5:4]  PWTH_SEL", (reg_value.v >> 4) & 3);
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(register_file_str, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%-30s = 0x%X\n", "BIT[3]    HASH_CLKEN", (reg_value.v & 8) != 0);
      }

      fclose(pFile_2);
    }

    if ( log_level > 3 )
    {
      pFile_3 = fopen(register_file_str, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%-30s = 0x%X\n", "BIT[2]    MMEN", (reg_value.v & 4) != 0);
      }

      fclose(pFile_3);
    }

    if ( log_level > 3 )
    {
      pFile_4 = fopen(register_file_str, "a+");
      if ( pFile_4 )
      {
        fprintf(pFile_4, "%-30s = 0x%X\n", "BIT[1]    Reserved", (reg_value.v & 2) != 0);
      }

      fclose(pFile_4);
    }

    if ( log_level > 3 )
    {
      pFile_5 = fopen(register_file_str, "a+");
      if ( pFile_5 )
      {
        fprintf(pFile_5, "%-30s = 0x%X\n", "BIT[0]    SWPF_MODE", reg_value.v & 1);
      }

      fclose(pFile_5);
    }
  }
}
