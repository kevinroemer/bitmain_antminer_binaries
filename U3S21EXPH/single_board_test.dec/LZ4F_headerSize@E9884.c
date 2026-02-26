size_t __cdecl LZ4F_headerSize(const void *src, size_t srcSize)
{
  int v3; // r3
  int v4; // r2
  int v5; // r3
  BYTE FLG; // [sp+17h] [bp+17h]

  if ( !src )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_srcPtr_wrong);
  }

  if ( srcSize <= 4 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_frameHeader_incomplete);
  }

  if ( (LZ4F_readLE32(src) & 0xFFFFFFF0) == 407710288 )
  {
    return 8;
  }

  if ( LZ4F_readLE32(src) != 407708164 )
  {
    return LZ4F_returnErrorCode(LZ4F_ERROR_frameType_unknown);
  }

  FLG = *((_BYTE *)src + 4);
  if ( ((FLG >> 3) & 1) != 0 )
  {
    v3 = 8;
  }
  else
  {
    v3 = 0;
  }

  v4 = v3 + 7;
  if ( (FLG & 1) != 0 )
  {
    v5 = 4;
  }
  else
  {
    v5 = 0;
  }

  return v5 + v4;
}
