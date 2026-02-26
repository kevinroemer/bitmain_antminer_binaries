void __cdecl register_parse_hash_clock_counter(core_reg_status_t *core_reg_status)
{
  const char *v1; // r3
  uint32_t core_response; // [sp+10h] [bp+8h]
  hash_clock_counter_t reg_value; // [sp+14h] [bp+Ch]
  FILE *pFile_0; // [sp+18h] [bp+10h]
  FILE *pFile; // [sp+1Ch] [bp+14h]

  core_response = core_reg_status->reg_response;
  reg_value._CLOCK_CNT = (unsigned __int8)core_reg_status->reg_response;
  if ( log_level > 4 )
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
        ">> core_id[%d], CORE_REG[6] = 0x%02X, Hash Clock Counter, %s\n",
        HIBYTE(core_response),
        reg_value._CLOCK_CNT,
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
        fprintf(
          pFile_0,
          "CLOCK_CNT = 0x%08x freq = %.2f\n",
          reg_value._CLOCK_CNT,
          (float)((float)(2 * reg_value._CLOCK_CNT) * 6.25));
      }

      fclose(pFile_0);
    }
  }
}
