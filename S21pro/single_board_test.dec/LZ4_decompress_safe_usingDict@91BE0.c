int __cdecl LZ4_decompress_safe_usingDict(
        const char *source,
        char *dest,
        int compressedSize,
        int maxOutputSize,
        const char *dictStart,
        int dictSize)
{
  if ( !dictSize )
  {
    return LZ4_decompress_safe(source, dest, compressedSize, maxOutputSize);
  }

  if ( &dictStart[dictSize] != dest )
  {
    return LZ4_decompress_safe_forceExtDict(source, dest, compressedSize, maxOutputSize, dictStart, dictSize);
  }

  if ( dictSize <= 65534 )
  {
    return LZ4_decompress_safe_withSmallPrefix(source, dest, compressedSize, maxOutputSize, dictSize);
  }

  return LZ4_decompress_safe_withPrefix64k(source, dest, compressedSize, maxOutputSize);
}
