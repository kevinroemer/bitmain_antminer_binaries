U32 __cdecl LZ4HC_rotatePattern(const size_t rotate, const U32 pattern)
{
  size_t bitsToRotate; // [sp+Ch] [bp+Ch]

  bitsToRotate = 8 * (rotate & 3);
  if ( bitsToRotate )
  {
    return __ROR4__(pattern, 32 - bitsToRotate);
  }
  else
  {
    return pattern;
  }
}
