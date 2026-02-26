void DownFreqAccordingToHashrate()
{
  int v0; // r4
  int BoardRate; // r0
  int v2; // r4
  int v3; // r0
  FILE *v4; // [sp+10h] [bp+0h]
  FILE *stream; // [sp+14h] [bp+4h]
  int BoardLimitedHashrateByVoltage; // [sp+18h] [bp+8h]
  int i; // [sp+1Ch] [bp+Ch]

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) == 1 )
    {
      BoardLimitedHashrateByVoltage = getBoardLimitedHashrateByVoltage(i);
      if ( GetBoardRate(i) >= BoardLimitedHashrateByVoltage )
      {
        if ( (unsigned int)log_level > 3 )
        {
          stream = fopen(log_file, "a+");
          if ( stream )
          {
            v0 = chain_vol_value[i];
            BoardRate = GetBoardRate(i);
            fprintf(
              stream,
              "%s:%d: chain[%d] voltage value=%d hashrate=%d >= %d need down freq!\n",
              "main.c",
              13778,
              i,
              v0,
              BoardRate,
              BoardLimitedHashrateByVoltage);
          }

          fclose(stream);
        }

        ProcessFixBoardFreqForChips(i, BoardLimitedHashrateByVoltage);
        if ( (unsigned int)log_level > 3 )
        {
          v4 = fopen(log_file, "a+");
          if ( v4 )
          {
            v2 = chain_vol_value[i];
            v3 = GetBoardRate(i);
            fprintf(v4, "%s:%d: chain[%d] voltage value=%d fixed hashrate=%d\n", "main.c", 13782, i, v2, v3);
          }

          fclose(v4);
        }
      }
    }
  }
}
