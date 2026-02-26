void __cdecl register_parse_hash_clock_counter(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t core_response; // [sp+14h] [bp-18h]
  hash_clock_counter_t reg_value; // [sp+18h] [bp-14h]
  FILE *pFile_1; // [sp+1Ch] [bp-10h]
  FILE *pFile_0; // [sp+20h] [bp-Ch]
  FILE *pFile; // [sp+24h] [bp-8h]

  core_response = reg_status->reg_response;
  reg_value.u._CLOCK_CNT = reg_status->reg_response;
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
        ">> core_id[%d], CORE_REG[6] = 0x%02X, Hash Clock Counter, %s\n",
        HIWORD(core_response),
        reg_value.u._CLOCK_CNT,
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[7:0]  CLOCK_CNT", reg_value.u._CLOCK_CNT);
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
