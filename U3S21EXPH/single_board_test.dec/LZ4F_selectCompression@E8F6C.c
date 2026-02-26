compressFunc_t __cdecl LZ4F_selectCompression(LZ4F_blockMode_t blockMode, int level, LZ4F_blockCompression_t compressMode)
{
  if ( compressMode == LZ4B_UNCOMPRESSED )
  {
    return (compressFunc_t)LZ4F_doNotCompressBlock;
  }

  if ( level > 2 )
  {
    if ( blockMode == LZ4F_blockIndependent )
    {
      return (compressFunc_t)LZ4F_compressBlockHC;
    }
    else
    {
      return (compressFunc_t)LZ4F_compressBlockHC_continue;
    }
  }

  else if ( blockMode == LZ4F_blockIndependent )
  {
    return (compressFunc_t)LZ4F_compressBlock;
  }
  else
  {
    return (compressFunc_t)LZ4F_compressBlock_continue;
  }
}
