int __fastcall dump_mem(int result, int a2, int a3)
{
  int v3; // r3
  int v4; // r3
  int v5; // r3
  const char *v7; // [sp+Ch] [bp+Ch]
  char v8[20]; // [sp+14h] [bp+14h] BYREF
  FILE *v9; // [sp+28h] [bp+28h]
  FILE *s; // [sp+2Ch] [bp+2Ch]
  FILE *v11; // [sp+30h] [bp+30h]
  FILE *v12; // [sp+34h] [bp+34h]
  FILE *v13; // [sp+38h] [bp+38h]
  FILE *stream; // [sp+3Ch] [bp+3Ch]
  int v15; // [sp+40h] [bp+40h]
  int i; // [sp+44h] [bp+44h]
  _BYTE vars0[8]; // [sp+48h] [bp+48h] BYREF

  v7 = (const char *)result;
  v15 = a2;
  if ( result )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:\n", v7);
      }

      result = fclose(stream);
    }
  }

  for ( i = 0; i < a3; ++i )
  {
    if ( (i & 0xF) == 0 )
    {
      if ( i )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v13 = fopen(log_file, "a+");
          if ( v13 )
          {
            fprintf(v13, "  %s\n", v8);
          }

          result = fclose(v13);
        }
      }

      if ( (unsigned int)log_level > 3 )
      {
        v12 = fopen(log_file, "a+");
        if ( v12 )
        {
          fprintf(v12, "  %04x ", i);
        }

        result = fclose(v12);
      }
    }

    if ( (unsigned int)log_level > 3 )
    {
      v11 = fopen(log_file, "a+");
      if ( v11 )
      {
        fprintf(v11, " %02x", *(unsigned __int8 *)(i + v15));
      }

      result = fclose(v11);
    }

    if ( *(unsigned __int8 *)(i + v15) > 31u && *(unsigned __int8 *)(i + v15) <= 126u )
    {
      v4 = i & 0xF;
      if ( i <= 0 )
      {
        v4 = -(-i & 0xF);
      }

      vars0[v4 - 52] = *(_BYTE *)(i + v15);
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
    if ( (unsigned int)log_level > 3 )
    {
      s = fopen(log_file, "a+");
      if ( s )
      {
        fwrite("   ", 1u, 3u, s);
      }

      result = fclose(s);
    }

    ++i;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v9 = fopen(log_file, "a+");
    if ( v9 )
    {
      fprintf(v9, "  %s\n", v8);
    }

    return fclose(v9);
  }

  return result;
}
