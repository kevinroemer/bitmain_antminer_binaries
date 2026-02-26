int __fastcall isChainAsicLastBadCoreCanAccepted(int a1)
{
  FILE *stream; // [sp+18h] [bp+8h]
  int ChainAsicLastBadCoreNum; // [sp+1Ch] [bp+Ch]
  unsigned __int8 v6; // [sp+23h] [bp+13h]
  int i; // [sp+24h] [bp+14h]

  v6 = 1;
  if ( (int)Fmax[a1] > 85 && (int)chain_vol_value[a1] <= 889 )
  {
    return 0;
  }

  for ( i = 0; i <= 83; ++i )
  {
    ChainAsicLastBadCoreNum = getChainAsicLastBadCoreNum(a1, i);
    if ( ChainAsicLastBadCoreNum > 0 && (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: Chain[%d] Chip[%d] has %d bad cores.\n", "main.c", 2825, a1, i, ChainAsicLastBadCoreNum);
      }

      fclose(stream);
    }

    if ( ChainAsicLastBadCoreNum > 14 )
    {
      v6 = 0;
    }
  }

  return v6;
}
