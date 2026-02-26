int __fastcall CheckRateAndSaveHighestRateRecord(int a1, int a2)
{
  int result; // r0
  FILE *stream; // [sp+24h] [bp+Ch]
  int v6; // [sp+28h] [bp+10h]
  int BoardRateByHighestRateRecord; // [sp+2Ch] [bp+14h]

  BoardRateByHighestRateRecord = getBoardRateByHighestRateRecord(a1);
  result = getBoardRateByTempResult(a1, a2);
  v6 = result;
  if ( result > BoardRateByHighestRateRecord )
  {
    highest_rate_freq[a1] = a2;
    highest_rate_voltage_value[a1] = chain_vol_value[a1];
    result = SaveAsicCoreEnabledFlagByResultToHighestRateRecord(a1);
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: Detect Higher Rate = %d > %d on chain[%d] freq=%s voltage=%d\n",
          "main.c",
          2666,
          v6,
          BoardRateByHighestRateRecord,
          a1,
          (&freq_pll_1385)[4 * highest_rate_freq[a1]],
          highest_rate_voltage_value[a1]);
      }

      return fclose(stream);
    }
  }

  return result;
}
