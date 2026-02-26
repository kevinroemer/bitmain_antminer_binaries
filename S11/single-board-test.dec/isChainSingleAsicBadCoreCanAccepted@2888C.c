bool __fastcall isChainSingleAsicBadCoreCanAccepted(int a1, int a2)
{
  FILE *stream; // [sp+18h] [bp+8h]
  int ChainAsicBadCoreNum; // [sp+1Ch] [bp+Ch]

  ChainAsicBadCoreNum = getChainAsicBadCoreNum(a1, a2);
  if ( ChainAsicBadCoreNum > 0 && (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: Chain[%d] Chip[%d] has %d bad cores.\n", "main.c", 2891, a1, a2, ChainAsicBadCoreNum);
    }

    fclose(stream);
  }

  return ChainAsicBadCoreNum <= 14;
}
