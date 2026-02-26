int __fastcall getChainAsicBadCoreNum(int a1, int a2)
{
  FILE *v6; // [sp+14h] [bp+Ch]
  FILE *v7; // [sp+18h] [bp+10h]
  FILE *stream; // [sp+1Ch] [bp+14h]
  int v9; // [sp+20h] [bp+18h]
  int i; // [sp+24h] [bp+1Ch]

  v9 = 0;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: chainIndex, asicIndex %d, %d\n", "main.c", 2716, a1, a2);
    }

    fclose(stream);
  }

  if ( a2 > 83 )
  {
    return 0;
  }

  for ( i = 0; i <= 113; ++i )
  {
    if ( asic_core_enabled_flag[256 * (a2 + (a1 << 8)) + i] <= 0 )
    {
      ++v9;
    }
  }

  if ( v9 > 14 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v7 = fopen(log_file, "a+");
      if ( v7 )
      {
        fprintf(v7, "%s:%d: Detect a BAD chip=%d on chain[%d]\n", "main.c", 2732, a2, a1);
      }

      fclose(v7);
    }

    v9 = 15;
  }

  if ( (unsigned int)log_level > 5 )
  {
    v6 = fopen(log_file, "a+");
    if ( v6 )
    {
      fprintf(v6, "%s:%d: badcore %d\n", "main.c", 2738, v9);
    }

    fclose(v6);
  }

  return v9;
}
