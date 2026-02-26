void __cdecl register_parse_pll2_parameter(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t reg_value; // [sp+Ch] [bp-38h]
  FILE *pFile_10; // [sp+10h] [bp-34h]
  FILE *pFile_9; // [sp+14h] [bp-30h]
  FILE *pFile_8; // [sp+18h] [bp-2Ch]
  FILE *pFile_7; // [sp+1Ch] [bp-28h]
  FILE *pFile_6; // [sp+20h] [bp-24h]
  FILE *pFile_5; // [sp+24h] [bp-20h]
  FILE *pFile_4; // [sp+28h] [bp-1Ch]
  FILE *pFile_3; // [sp+2Ch] [bp-18h]
  FILE *pFile_2; // [sp+30h] [bp-14h]
  FILE *pFile_1; // [sp+34h] [bp-10h]
  FILE *pFile_0; // [sp+38h] [bp-Ch]
  FILE *pFile; // [sp+3Ch] [bp-8h]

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

      fprintf(pFile, ">> ASIC_REG[0x64] = 0x%08X, PLL2 Parameter, %s\n", reg_status->reg_response, v1);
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[31]     LOCKED", HIBYTE(reg_value) >> 7);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%-30s = 0x%X\n", "BIT[30]     PLLEN", (reg_value & 0x40000000) != 0);
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%-30s = 0x%X\n", "BIT[29:28]  Reserved", (HIBYTE(reg_value) >> 4) & 3);
      }

      fclose(pFile_2);
    }

    if ( log_level > 3 )
    {
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%-30s = 0x%X\n", "BIT[27:16]  FBDIV", HIWORD(reg_value) & 0xFFF);
      }

      fclose(pFile_3);
    }

    if ( log_level > 3 )
    {
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(pFile_4, "%-30s = 0x%X\n", "BIT[15:14]  Reserved", BYTE1(reg_value) >> 6);
      }

      fclose(pFile_4);
    }

    if ( log_level > 3 )
    {
      pFile_5 = fopen(log_file, "a+");
      if ( pFile_5 )
      {
        fprintf(pFile_5, "%-30s = 0x%X\n", "BIT[13:8]   REFDIV", BYTE1(reg_value) & 0x3F);
      }

      fclose(pFile_5);
    }

    if ( log_level > 3 )
    {
      pFile_6 = fopen(log_file, "a+");
      if ( pFile_6 )
      {
        fprintf(pFile_6, "%-30s = 0x%X\n", "BIT[7]      Reserved", (unsigned __int8)reg_value >> 7);
      }

      fclose(pFile_6);
    }

    if ( log_level > 3 )
    {
      pFile_7 = fopen(log_file, "a+");
      if ( pFile_7 )
      {
        fprintf(pFile_7, "%-30s = 0x%X\n", "BIT[6:4]    POSTDIV1", ((unsigned __int8)reg_value >> 4) & 7);
      }

      fclose(pFile_7);
    }

    if ( log_level > 3 )
    {
      pFile_8 = fopen(log_file, "a+");
      if ( pFile_8 )
      {
        fprintf(pFile_8, "%-30s = 0x%X\n", "BIT[3]      Reserved", (reg_value & 8) != 0);
      }

      fclose(pFile_8);
    }

    if ( log_level > 3 )
    {
      pFile_9 = fopen(log_file, "a+");
      if ( pFile_9 )
      {
        fprintf(pFile_9, "%-30s = 0x%X\n", "BIT[2:0]    POSTDIV2", reg_value & 7);
      }

      fclose(pFile_9);
    }
  }

  if ( log_level > 3 )
  {
    pFile_10 = fopen(log_file, "a+");
    if ( pFile_10 )
    {
      fputc(10, pFile_10);
    }

    fclose(pFile_10);
  }
}
