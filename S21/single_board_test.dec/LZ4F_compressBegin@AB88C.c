size_t __cdecl LZ4F_compressBegin(
        LZ4F_cctx *cctxPtr,
        void *dstBuffer,
        size_t dstCapacity,
        const LZ4F_preferences_t *preferencesPtr)
{
  return LZ4F_compressBegin_usingCDict(cctxPtr, dstBuffer, dstCapacity, nullptr, preferencesPtr);
}
