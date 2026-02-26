void __cdecl eeprom_dump_raw(uint8_t *buf, int len)
{
  int v2; // r3
  int v3; // r3
  FILE *pFile_2; // [sp+Ch] [bp-18h]
  FILE *pFile_1; // [sp+10h] [bp-14h]
  FILE *pFile_0; // [sp+14h] [bp-10h]
  FILE *pFile; // [sp+18h] [bp-Ch]
  int i; // [sp+1Ch] [bp-8h]

  for ( i = 0; i < len; ++i )
  {
    if ( (i & 0xF) == 0 && log_level > 3 )
    {
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "0x%04X ", i);
      }

      fclose(pFile);
    }

    v2 = i & 0xF;
    if ( i <= 0 )
    {
      v2 = -(-i & 0xF);
    }

    if ( v2 == 8 && log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fwrite("  ", 1u, 2u, pFile_0);
      }

      fclose(pFile_0);
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%02X ", buf[i]);
      }

      fclose(pFile_1);
    }

    v3 = i & 0xF;
    if ( i <= 0 )
    {
      v3 = -(-i & 0xF);
    }

    if ( v3 == 15 && log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fputc(10, pFile_2);
      }

      fclose(pFile_2);
    }
  }
}
