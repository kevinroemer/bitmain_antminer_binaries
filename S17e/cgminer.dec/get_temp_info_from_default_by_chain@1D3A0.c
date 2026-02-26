void __cdecl get_temp_info_from_default_by_chain(uint32_t chain)
{
  FILE *pFile_1; // [sp+8h] [bp-24h]
  FILE *pFile_4; // [sp+Ch] [bp-20h]
  FILE *pFile_5; // [sp+10h] [bp-1Ch]
  FILE *pFile_3; // [sp+14h] [bp-18h]
  FILE *pFile_2; // [sp+18h] [bp-14h]
  FILE *pFile_0; // [sp+1Ch] [bp-10h]
  FILE *pFile; // [sp+20h] [bp-Ch]
  int i; // [sp+24h] [bp-8h]
  int ia; // [sp+24h] [bp-8h]

  temp_info[chain].type = TMP451;
  temp_info[chain].num = 4;
  temp_info[chain].pos[0] = 12;
  temp_info[chain].pos[1] = 9;
  temp_info[chain].pos[2] = 37;
  temp_info[chain].pos[3] = 40;
  temp_info[chain].offset[0] = 0;
  temp_info[chain].offset[1] = 0;
  temp_info[chain].offset[2] = 0;
  temp_info[chain].offset[3] = 0;
  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "sensor type = %d,sensor num = %d\n", temp_info[chain].type, temp_info[chain].num);
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fwrite("sensor pos:", 1u, 11u, pFile_0);
    }

    fclose(pFile_0);
  }

  for ( i = 0; i <= 7; ++i )
  {
    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, " %d ", (unsigned __int8)temp_info[chain].pos[i]);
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

  if ( log_level > 3 )
  {
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fwrite("sensor offset:", 1u, 14u, pFile_3);
    }

    fclose(pFile_3);
  }

  for ( ia = 0; ia <= 7; ++ia )
  {
    if ( log_level > 3 )
    {
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(pFile_4, " %d ", (unsigned __int8)temp_info[chain].offset[ia]);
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
