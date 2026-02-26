int __fastcall checkBoardState(int a1, int a2)
{
  int BoardLowestHashrateByVoltage; // r0
  FILE *stream; // [sp+20h] [bp+8h]
  int BoardRateByTempResult; // [sp+24h] [bp+Ch]
  int v8; // [sp+2Ch] [bp+14h]
  int v9; // [sp+30h] [bp+18h]
  int i; // [sp+34h] [bp+1Ch]

  v9 = 0;
  v8 = 0;
  for ( i = 0; i <= 83; ++i )
  {
    if ( getChainAsicTempBadCoreNum(a1, i) > 14 )
    {
      ++v9;
    }
  }

  BoardRateByTempResult = getBoardRateByTempResult(a1, a2);
  if ( v9 > 4 )
  {
    return 1;
  }

  if ( getBoardLowestHashrateByVoltage(chain_Test_Level[a1]) <= BoardRateByTempResult )
  {
    v8 = 2;
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      BoardLowestHashrateByVoltage = getBoardLowestHashrateByVoltage(chain_Test_Level[a1]);
      fprintf(
        stream,
        "%s:%d: checkBoardState chain[%d] rate=%d bad_chip_num=%d lowest rate=%d ret=%d\n",
        "main.c",
        2525,
        a1,
        BoardRateByTempResult,
        v9,
        BoardLowestHashrateByVoltage,
        v8);
    }

    fclose(stream);
  }

  return v8;
}
