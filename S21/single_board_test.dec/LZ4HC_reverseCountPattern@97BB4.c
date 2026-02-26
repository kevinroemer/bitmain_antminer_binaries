unsigned int __cdecl LZ4HC_reverseCountPattern(const BYTE *ip, const BYTE *const iLow, U32 pattern)
{
  U32 patterna; // [sp+4h] [bp+4h] BYREF
  const BYTE *iLowa; // [sp+8h] [bp+8h]
  const BYTE *ipa; // [sp+Ch] [bp+Ch]
  const BYTE *iStart; // [sp+10h] [bp+10h]
  const BYTE *bytePtr; // [sp+14h] [bp+14h]

  ipa = ip;
  iLowa = iLow;
  patterna = pattern;
  iStart = ip;
  while ( iLowa + 4 <= ipa && LZ4_read32_0(ipa - 4) == patterna )
  {
    ipa -= 4;
  }

  for ( bytePtr = (const BYTE *)&patterna + 3; ipa > iLowa && *(ipa - 1) == *bytePtr; --bytePtr )
  {
    --ipa;
  }

  return iStart - ipa;
}
