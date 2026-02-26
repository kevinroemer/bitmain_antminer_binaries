int __fastcall getChainAsicFreqIndex(int chainIndex, int asicIndex)
{
  int v2; // r2
  const char *v3; // r3
  unsigned int v4; // r0
  bool v5; // cc
  const char *v6; // r0
  int v7; // r2

  v3 = (const char *)fpga_version;
  if ( fpga_version <= 13 )
  {
    return *((unsigned __int8 *)&h + 384 * (chainIndex / 3) + 31 * (chainIndex % 3) + asicIndex + 223);
  }

  v4 = chainIndex - 1;
  v5 = v4 > 12;
  if ( v4 > 12 )
  {
    v4 = 0;
    v2 = 11;
  }
  else
  {
    v3 = "bitmain_c5_detect";
  }

  if ( !v5 )
  {
    v6 = &v3[4 * v4];
    v7 = *((_DWORD *)v6 + 635);
    v4 = *((_DWORD *)v6 + 622);
    v2 = 31 * v7 + 11;
  }

  return *((unsigned __int8 *)&h + 128 * v4 + v2 + asicIndex + 212);
}
