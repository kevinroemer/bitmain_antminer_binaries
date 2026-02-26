void __cdecl register_parse_hash_clock_ctrl(core_reg_status_t *core_reg_status)
{
  const char *v1; // r3
  uint32_t core_response; // [sp+10h] [bp+8h]
  hash_clock_ctrl_t reg_value; // [sp+14h] [bp+Ch]
  FILE *pFile_0; // [sp+18h] [bp+10h]
  FILE *pFile; // [sp+1Ch] [bp+14h]

  core_response = core_reg_status->reg_response;
  reg_value._CLOCK_CTRL = core_reg_status->reg_response;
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
        ">> core_id[%d], CORE_REG[5] = 0x%02X, Hash Clock Control, %s\n",
        HIBYTE(core_response),
        reg_value._CLOCK_CTRL,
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[7:0]  CLOCK_CTRL\n", reg_value._CLOCK_CTRL);
      }

      fclose(pFile_0);
    }
  }
}
