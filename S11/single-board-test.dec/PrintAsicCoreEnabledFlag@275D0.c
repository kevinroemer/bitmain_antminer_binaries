int __fastcall PrintAsicCoreEnabledFlag(int result)
{
  int v1; // [sp+Ch] [bp+4h]
  FILE *v2; // [sp+14h] [bp+Ch]
  FILE *v3; // [sp+18h] [bp+10h]
  FILE *stream; // [sp+1Ch] [bp+14h]
  int j; // [sp+20h] [bp+18h]
  int i; // [sp+24h] [bp+1Ch]

  v1 = result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: Chain[%d] Bad Core info:\n", "main.c", 2276, v1);
    }

    result = fclose(stream);
  }

  for ( i = 0; i <= 83; ++i )
  {
    for ( j = 0; j <= 113; ++j )
    {
      if ( asic_core_enabled_flag[256 * (i + (v1 << 8)) + j] <= 0 )
      {
        result = isDisabledChipCore(v1, i, j);
        if ( (unsigned __int8)result != 1 && (unsigned int)log_level > 3 )
        {
          v3 = fopen(log_file, "a+");
          if ( v3 )
          {
            fprintf(v3, "%s:%d: ASIC[%d] Core[%d] is bad!\n", "main.c", 2284, i, j);
          }

          result = fclose(v3);
        }
      }
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v2 = fopen(log_file, "a+");
    if ( v2 )
    {
      fprintf(v2, "%s:%d: \n", "main.c", 2288);
    }

    return fclose(v2);
  }

  return result;
}
