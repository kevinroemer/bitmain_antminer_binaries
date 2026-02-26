size_t __cdecl LZ4F_compressBound(size_t srcSize, const LZ4F_preferences_t *preferencesPtr)
{
  if ( preferencesPtr && preferencesPtr->autoFlush )
  {
    return LZ4F_compressBound_internal(srcSize, preferencesPtr, 0);
  }
  else
  {
    return LZ4F_compressBound_internal(srcSize, preferencesPtr, 4294967295u);
  }
}
