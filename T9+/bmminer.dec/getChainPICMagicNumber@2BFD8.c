int __fastcall getChainPICMagicNumber(int chainIndex)
{
  int v1; // r2
  const char *v2; // r3
  unsigned int v3; // r0
  bool v4; // cc

  v2 = (const char *)fpga_version;
  if ( fpga_version <= 13 )
  {
    return *((unsigned __int8 *)&h + 384 * (chainIndex / 3) + 212);
  }

  v3 = chainIndex - 1;
  v4 = v3 > 12;
  if ( v3 > 12 )
  {
    v1 = 0;
  }
  else
  {
    v2 = "bitmain_c5_detect";
  }

  if ( v3 <= 12 )
  {
    v3 = (unsigned int)&v2[4 * v3];
  }

  if ( !v4 )
  {
    v1 = *(_DWORD *)(v3 + 2488);
  }

  return *((unsigned __int8 *)&h + 128 * v1 + 212);
}
