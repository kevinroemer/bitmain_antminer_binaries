int __fastcall isChainAsicBadCoreCanAccepted(int a1)
{
  FILE *stream; // [sp+18h] [bp+8h]
  int ChainAsicBadCoreNum; // [sp+1Ch] [bp+Ch]
  unsigned __int8 v5; // [sp+23h] [bp+13h]
  int i; // [sp+24h] [bp+14h]

  v5 = 1;
  for ( i = 0; i <= 83; ++i )
  {
    ChainAsicBadCoreNum = getChainAsicBadCoreNum(a1, i);
    if ( ChainAsicBadCoreNum > 0 && (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: Chain[%d] Chip[%d] has %d bad cores.\n", "main.c", 2873, a1, i, ChainAsicBadCoreNum);
      }

      fclose(stream);
    }

    if ( ChainAsicBadCoreNum > 14 )
    {
      v5 = 0;
    }
  }

  return v5;
}
