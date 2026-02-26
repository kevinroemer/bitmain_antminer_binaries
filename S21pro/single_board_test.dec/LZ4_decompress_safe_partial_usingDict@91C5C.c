int __cdecl LZ4_decompress_safe_partial_usingDict(
        const char *source,
        char *dest,
        int compressedSize,
        int targetOutputSize,
        int dstCapacity,
        const char *dictStart,
        int dictSize)
{
  if ( !dictSize )
  {
    return LZ4_decompress_safe_partial(source, dest, compressedSize, targetOutputSize, dstCapacity);
  }

  if ( &dictStart[dictSize] != dest )
  {
    return LZ4_decompress_safe_partial_forceExtDict(
             source,
             dest,
             compressedSize,
             targetOutputSize,
             dstCapacity,
             dictStart,
             dictSize);
  }

  if ( dictSize <= 65534 )
  {
    return LZ4_decompress_safe_partial_withSmallPrefix(
             source,
             dest,
             compressedSize,
             targetOutputSize,
             dstCapacity,
             dictSize);
  }

  return LZ4_decompress_safe_partial_withPrefix64k(source, dest, compressedSize, targetOutputSize, dstCapacity);
}
