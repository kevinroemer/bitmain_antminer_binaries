void __cdecl dump_mem(char *desc, void *addr, int len)
{
  int v3; // r3
  int v4; // r3
  int v5; // r3
  char buff[20]; // [sp+14h] [bp+14h] BYREF
  FILE *pFile_2; // [sp+28h] [bp+28h]
  FILE *pFile_1; // [sp+2Ch] [bp+2Ch]
  FILE *pFile_0; // [sp+30h] [bp+30h]
  FILE *pFile_3; // [sp+34h] [bp+34h]
  FILE *pFile_4; // [sp+38h] [bp+38h]
  FILE *pFile; // [sp+3Ch] [bp+3Ch]
  unsigned __int8 *pc; // [sp+40h] [bp+40h]
  int i; // [sp+44h] [bp+44h]
  _BYTE vars0[8]; // [sp+48h] [bp+48h] BYREF

  pc = (unsigned __int8 *)addr;
  if ( desc )
  {
    if ( log_level > 3 )
    {
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:\n", desc);
      }

      fclose(pFile);
    }
  }

  for ( i = 0; i < len; ++i )
  {
    if ( (i & 0xF) == 0 )
    {
      if ( i )
      {
        if ( log_level > 3 )
        {
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "  %s\n", buff);
          }

          fclose(pFile_0);
        }
      }

      if ( log_level > 3 )
      {
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "  %04x ", i);
        }

        fclose(pFile_1);
      }
    }

    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, " %02x", pc[i]);
      }

      fclose(pFile_2);
    }

    if ( pc[i] > 31u && pc[i] <= 126u )
    {
      v4 = i & 0xF;
      if ( i <= 0 )
      {
        v4 = -(-i & 0xF);
      }

      vars0[v4 - 52] = pc[i];
    }
    else
    {
      v3 = i & 0xF;
      if ( i <= 0 )
      {
        v3 = -(-i & 0xF);
      }

      vars0[v3 - 52] = 46;
    }

    v5 = i & 0xF;
    if ( i <= 0 )
    {
      v5 = -(-i & 0xF);
    }

    vars0[v5 - 51] = 0;
  }

  while ( (i & 0xF) != 0 )
  {
    if ( log_level > 3 )
    {
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fwrite("   ", 1u, 3u, pFile_3);
      }

      fclose(pFile_3);
    }

    ++i;
  }

  if ( log_level > 3 )
  {
    pFile_4 = fopen(log_file, "a+");
    if ( pFile_4 )
    {
      fprintf(pFile_4, "  %s\n", buff);
    }

    fclose(pFile_4);
  }
}
