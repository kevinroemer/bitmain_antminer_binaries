void __cdecl register_parse_core_enable(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t core_response; // [sp+14h] [bp-18h]
  core_enable_t reg_value; // [sp+18h] [bp-14h]
  FILE *pFile_1; // [sp+1Ch] [bp-10h]
  FILE *pFile_0; // [sp+20h] [bp-Ch]
  FILE *pFile; // [sp+24h] [bp-8h]

  core_response = reg_status->reg_response;
  reg_value.u._CORE_EN_I = reg_status->reg_response;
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
        ">> core_id[%d], CORE_REG[4] = 0x%04X, Core Enable, %s\n",
        HIWORD(core_response),
        reg_value.u._CORE_EN_I,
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[7:0]  CORE_EN_I", reg_value.u._CORE_EN_I);
      }

      fclose(pFile_0);
    }
  }

  if ( log_level > 3 )
  {
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fputc(10, pFile_1);
    }

    fclose(pFile_1);
  }
}
