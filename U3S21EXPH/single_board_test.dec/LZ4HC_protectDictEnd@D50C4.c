int __cdecl LZ4HC_protectDictEnd(const U32 dictLimit, const U32 matchIndex)
{
  return dictLimit - matchIndex - 1 > 2;
}
