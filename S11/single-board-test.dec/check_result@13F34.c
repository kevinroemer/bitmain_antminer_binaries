int __fastcall check_result(int a1, int a2)
{
  FILE *v6; // [sp+1Ch] [bp+Ch]
  int BoardRate; // [sp+20h] [bp+10h]
  FILE *v8; // [sp+24h] [bp+14h]
  FILE *stream; // [sp+28h] [bp+18h]
  int i; // [sp+2Ch] [bp+1Ch]
  int j; // [sp+2Ch] [bp+1Ch]
  int v12; // [sp+30h] [bp+20h]
  int ChainAsicTempBadCoreNum; // [sp+34h] [bp+24h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: check_result enter\n", "board_frq_tuning.c", 536);
    }

    fclose(stream);
  }

  ChainAsicTempBadCoreNum = 0;
  v12 = 0;
  for ( i = 0; i <= 83; ++i )
  {
    ChainAsicTempBadCoreNum = getChainAsicTempBadCoreNum(a1, i);
    if ( ChainAsicTempBadCoreNum > 14 )
    {
      ++v12;
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v8 = fopen(log_file, "a+");
    if ( v8 )
    {
      fprintf(
        v8,
        "%s:%d: bad_core_num, bad_chip_num : %d, %d\n",
        "board_frq_tuning.c",
        549,
        ChainAsicTempBadCoreNum,
        v12);
    }

    fclose(v8);
  }

  if ( v12 > 4 )
  {
    return 1;
  }

  for ( j = 0; j <= 83; ++j )
  {
    last_success_freq[256 * a1 + j] = last_freq[256 * a1 + j];
  }

  BoardRate = GetBoardRate(a1);
  if ( (unsigned int)log_level > 3 )
  {
    v6 = fopen(log_file, "a+");
    if ( v6 )
    {
      fprintf(v6, "%s:%d: current board [%d] rate : %d, excepted : %d\n", "board_frq_tuning.c", 564, a1, BoardRate, a2);
    }

    fclose(v6);
  }

  if ( BoardRate >= a2 )
  {
    return 0;
  }
  else
  {
    return 2;
  }
}
