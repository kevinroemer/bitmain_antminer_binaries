void __cdecl register_parse_ordered_clock_monitor(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t reg_value; // [sp+8h] [bp-24h]
  FILE *pFile_5; // [sp+Ch] [bp-20h]
  FILE *pFile_4; // [sp+10h] [bp-1Ch]
  FILE *pFile_3; // [sp+14h] [bp-18h]
  FILE *pFile_2; // [sp+18h] [bp-14h]
  FILE *pFile_1; // [sp+1Ch] [bp-10h]
  FILE *pFile_0; // [sp+20h] [bp-Ch]
  FILE *pFile; // [sp+24h] [bp-8h]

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

      fprintf(pFile, ">> ASIC_REG[0x6C] = 0x%08X, Ordered Clock Monitor, %s\n", reg_status->reg_response, v1);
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[31]     START", HIBYTE(reg_value) >> 7);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%-30s = 0x%X\n", "BIT[30:28]  Reserved", (HIBYTE(reg_value) >> 4) & 7);
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%-30s = 0x%X\n", "BIT[27:24]  CLK_SEL", HIBYTE(reg_value) & 0xF);
      }

      fclose(pFile_2);
    }

    if ( log_level > 3 )
    {
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%-30s = 0x%X\n", "BIT[23:16]  Reserved", BYTE2(reg_value));
      }

      fclose(pFile_3);
    }

    if ( log_level > 3 )
    {
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(pFile_4, "%-30s = 0x%X\n", "BIT[15:0]   CLK_COUNT", (unsigned __int16)reg_value);
      }

      fclose(pFile_4);
    }
  }

  if ( log_level > 3 )
  {
    pFile_5 = fopen(log_file, "a+");
    if ( pFile_5 )
    {
      fputc(10, pFile_5);
    }

    fclose(pFile_5);
  }
}
