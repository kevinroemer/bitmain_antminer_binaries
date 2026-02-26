void __cdecl register_parse_core_error(core_reg_status_t *core_reg_status)
{
  const char *v1; // r3
  uint32_t core_response; // [sp+10h] [bp+8h]
  core_error_t reg_value; // [sp+14h] [bp+Ch]
  FILE *pFile_2; // [sp+18h] [bp+10h]
  FILE *pFile_1; // [sp+1Ch] [bp+14h]
  FILE *pFile_0; // [sp+20h] [bp+18h]
  FILE *pFile; // [sp+24h] [bp+1Ch]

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

      fprintf(pFile, ">> core_id[%d], CORE_REG[3] = 0x%02X, Core Error, %s\n", HIBYTE(core_response), reg_value.v, v1);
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[7:5]  Reserved", reg_value.v >> 5);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(register_file_str, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%-30s = 0x%X\n", "BIT[4]    INI_NONCE_ERR", (reg_value.v & 0x10) != 0);
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(register_file_str, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%-30s = 0x%X\n", "BIT[3:0]  CMD_ERR_CNT", reg_value.v & 0xF);
      }

      fclose(pFile_2);
    }
  }
}
