void __cdecl register_parse_frequency_sweep_control(reg_status_t *reg_status)
{
  const char *v1; // r3
  uint32_t reg_value; // [sp+8h] [bp-4Ch]
  FILE *pFile_15; // [sp+Ch] [bp-48h]
  FILE *pFile_14; // [sp+10h] [bp-44h]
  FILE *pFile_13; // [sp+14h] [bp-40h]
  FILE *pFile_12; // [sp+18h] [bp-3Ch]
  FILE *pFile_11; // [sp+1Ch] [bp-38h]
  FILE *pFile_10; // [sp+20h] [bp-34h]
  FILE *pFile_9; // [sp+24h] [bp-30h]
  FILE *pFile_8; // [sp+28h] [bp-2Ch]
  FILE *pFile_7; // [sp+2Ch] [bp-28h]
  FILE *pFile_6; // [sp+30h] [bp-24h]
  FILE *pFile_5; // [sp+34h] [bp-20h]
  FILE *pFile_4; // [sp+38h] [bp-1Ch]
  FILE *pFile_3; // [sp+3Ch] [bp-18h]
  FILE *pFile_2; // [sp+40h] [bp-14h]
  FILE *pFile_1; // [sp+44h] [bp-10h]
  FILE *pFile_0; // [sp+48h] [bp-Ch]
  FILE *pFile; // [sp+4Ch] [bp-8h]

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

      fprintf(pFile, ">> ASIC_REG[0x90] = 0x%08X, Frequency Sweep Control1, %s\n", reg_status->reg_response, v1);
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
        fprintf(pFile_0, "%-30s = 0x%X\n", "BIT[31:27]  Reserved", HIBYTE(reg_value) >> 3);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%-30s = 0x%X\n", "BIT[26:24]  SWEEP_STATE", HIBYTE(reg_value) & 7);
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "%-30s = 0x%X\n", "BIT[23:21]  Reserved", BYTE2(reg_value) >> 5);
      }

      fclose(pFile_2);
    }

    if ( log_level > 3 )
    {
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(pFile_3, "%-30s = 0x%X\n", "BIT[20:16]  SWEEP_ST_ADDR", BYTE2(reg_value) & 0x1F);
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
        fprintf(pFile_5, "%-30s = 0x%X\n", "BIT[13]     ALL_CORE_CLK_SEL_CHANGE_ST", (reg_value & 0x2000) != 0);
      }

      fclose(pFile_5);
    }

    if ( log_level > 3 )
    {
      pFile_6 = fopen(log_file, "a+");
      if ( pFile_6 )
      {
        fprintf(pFile_6, "%-30s = 0x%X\n", "BIT[12]     SWEEP_FAIL_LOCK_EN", (reg_value & 0x1000) != 0);
      }

      fclose(pFile_6);
    }

    if ( log_level > 3 )
    {
      pFile_7 = fopen(log_file, "a+");
      if ( pFile_7 )
      {
        fprintf(pFile_7, "%-30s = 0x%X\n", "BIT[11]     SWEEP_RESET", (reg_value & 0x800) != 0);
      }

      fclose(pFile_7);
    }

    if ( log_level > 3 )
    {
      pFile_8 = fopen(log_file, "a+");
      if ( pFile_8 )
      {
        fprintf(pFile_8, "%-30s = 0x%X\n", "BIT[10:8]   CURR_PAT_ADDR", BYTE1(reg_value) & 7);
      }

      fclose(pFile_8);
    }

    if ( log_level > 3 )
    {
      pFile_9 = fopen(log_file, "a+");
      if ( pFile_9 )
      {
        fprintf(pFile_9, "%-30s = 0x%X\n", "BIT[7]      SWP_ONE_PAT_DONE", (unsigned __int8)reg_value >> 7);
      }

      fclose(pFile_9);
    }

    if ( log_level > 3 )
    {
      pFile_10 = fopen(log_file, "a+");
      if ( pFile_10 )
      {
        fprintf(pFile_10, "%-30s = 0x%X\n", "BIT[6:4]    SWP_PAD_ADDR", ((unsigned __int8)reg_value >> 4) & 7);
      }

      fclose(pFile_10);
    }

    if ( log_level > 3 )
    {
      pFile_11 = fopen(log_file, "a+");
      if ( pFile_11 )
      {
        fprintf(pFile_11, "%-30s = 0x%X\n", "BIT[3]      SWP_DONE_ALL", (reg_value & 8) != 0);
      }

      fclose(pFile_11);
    }

    if ( log_level > 3 )
    {
      pFile_12 = fopen(log_file, "a+");
      if ( pFile_12 )
      {
        fprintf(pFile_12, "%-30s = 0x%X\n", "BIT[2]      SWP_ONGOING", (reg_value & 4) != 0);
      }

      fclose(pFile_12);
    }

    if ( log_level > 3 )
    {
      pFile_13 = fopen(log_file, "a+");
      if ( pFile_13 )
      {
        fprintf(pFile_13, "%-30s = 0x%X\n", "BIT[1]      SWP_TRIG", (reg_value & 2) != 0);
      }

      fclose(pFile_13);
    }

    if ( log_level > 3 )
    {
      pFile_14 = fopen(log_file, "a+");
      if ( pFile_14 )
      {
        fprintf(pFile_14, "%-30s = 0x%X\n", "BIT[0]      SWP_EN", reg_value & 1);
      }

      fclose(pFile_14);
    }
  }

  if ( log_level > 3 )
  {
    pFile_15 = fopen(log_file, "a+");
    if ( pFile_15 )
    {
      fputc(10, pFile_15);
    }

    fclose(pFile_15);
  }
}
