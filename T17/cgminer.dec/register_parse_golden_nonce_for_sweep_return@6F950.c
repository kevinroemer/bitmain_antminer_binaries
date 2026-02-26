void __cdecl register_parse_golden_nonce_for_sweep_return(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t reg_value; // [sp+8h] [bp-14h]
  FILE *pFile_1; // [sp+Ch] [bp-10h]
  FILE *pFile_0; // [sp+10h] [bp-Ch]
  FILE *pFile; // [sp+14h] [bp-8h]

  reg_value = reg_status->reg_response;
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

      fprintf(pFile, ">> ASIC_REG[0x94] = 0x%08X, Golden Nonce For Sweep Return, %s\n", reg_status->reg_response, v1);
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[31:0]  GNOSWR", reg_value);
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
