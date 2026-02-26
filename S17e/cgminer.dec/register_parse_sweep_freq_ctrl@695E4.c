void __cdecl register_parse_sweep_freq_ctrl(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t core_response; // [sp+10h] [bp-24h]
  sweep_freq_ctrl_t reg_value; // [sp+14h] [bp-20h]
  FILE *pFile_4; // [sp+18h] [bp-1Ch]
  FILE *pFile_3; // [sp+1Ch] [bp-18h]
  FILE *pFile_2; // [sp+20h] [bp-14h]
  FILE *pFile_1; // [sp+24h] [bp-10h]
  FILE *pFile_0; // [sp+28h] [bp-Ch]
  FILE *pFile; // [sp+2Ch] [bp-8h]

  core_response = reg_status->reg_response;
  reg_value.v = reg_status->reg_response;
  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      if ( reg_status->found )
      {
        v1 = "FOUND";
      }
      else
      {
        v1 = "NOT FOUND";
      }

      fprintf(
        pFile,
        ">> core_id[%d], CORE_REG[7] = 0x%04X, Sweep Clock Control, %s\n",
        HIWORD(core_response),
        reg_value.v,
        v1);
    }

    fclose(pFile);
  }

  if ( reg_status->found )
  {
    if ( log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[15:8] Reserved", reg_value.u._RSVD1);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%-30s = 0x%X\n", "BIT[7]    SWPF_MODE", *(_BYTE *)&reg_value.u >> 7);
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%-30s = 0x%X\n", "BIT[6:4]  Reserved", (*(_BYTE *)&reg_value.u >> 4) & 7);
      }

      fclose(pFile_2);
    }

    if ( log_level > 3 )
    {
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%-30s = 0x%X\n", "BIT[3:0]  CLK_SEL", *(_BYTE *)&reg_value.u & 0xF);
      }

      fclose(pFile_3);
    }
  }

  if ( log_level > 3 )
  {
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fputc(10, pFile_4);
    }

    fclose(pFile_4);
  }
}
