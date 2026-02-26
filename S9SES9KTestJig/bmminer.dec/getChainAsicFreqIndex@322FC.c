int __cdecl getChainAsicFreqIndex(int chainIndex, int asicIndex)
{
  return last_freq[chainIndex][2 * asicIndex + 3];
}
