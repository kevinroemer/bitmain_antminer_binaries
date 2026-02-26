void __cdecl register_parse_nonce_returned_timeout(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t reg_value; // [sp+Ch] [bp-18h]
  FILE *pFile_2; // [sp+10h] [bp-14h]
  FILE *pFile_1; // [sp+14h] [bp-10h]
  FILE *pFile_0; // [sp+18h] [bp-Ch]
  FILE *pFile; // [sp+1Ch] [bp-8h]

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

      fprintf(pFile, ">> ASIC_REG[0x9C] = 0x%08X, Nonce Returned Timeout, %s\n", reg_status->reg_response, v1);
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[31:16]  Reserved", HIWORD(reg_value));
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%-30s = 0x%X\n", "BIT[15:0]   SWEEP_TIMEOUT", (unsigned __int16)reg_value);
      }

      fclose(pFile_1);
    }
  }

  if ( log_level > 3 )
  {
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fputc(10, pFile_2);
    }

    fclose(pFile_2);
  }
}
