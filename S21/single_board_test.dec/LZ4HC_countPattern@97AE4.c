unsigned int __cdecl LZ4HC_countPattern(const BYTE *ip, const BYTE *const iEnd, const U32 pattern32)
{
  const BYTE *ipa; // [sp+Ch] [bp+Ch]
  reg_t diff; // [sp+14h] [bp+14h]
  char bitOffset; // [sp+20h] [bp+20h]
  U32 patternByte; // [sp+24h] [bp+24h]

  for ( ipa = ip; iEnd - 3 > ipa; ipa += 4 )
  {
    diff = pattern32 ^ LZ4_read_ARCH_0(ipa);
    if ( diff )
    {
      return &ipa[LZ4_NbCommonBytes_0(diff)] - ip;
    }
  }

  if ( LZ4_isLittleEndian_0() )
  {
    for ( patternByte = pattern32; ipa < iEnd && *ipa == (unsigned __int8)patternByte; patternByte >>= 8 )
    {
      ++ipa;
    }
  }
  else
  {
    for ( bitOffset = 24; ipa < iEnd && (unsigned __int8)(pattern32 >> bitOffset) == *ipa; bitOffset -= 8 )
    {
      ++ipa;
    }
  }

  return ipa - ip;
}
