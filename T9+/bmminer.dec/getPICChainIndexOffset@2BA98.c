void __fastcall getPICChainIndexOffset(int chainIndex, int *pChain, int *pOffset)
{
  unsigned int v3; // r0
  const char *v4; // r3
  int v5; // r4
  const char *v6; // r0

  v3 = chainIndex - 1;
  if ( v3 <= 12 )
  {
    v4 = "bitmain_c5_detect";
  }
  else
  {
    v4 = nullptr;
  }

  if ( v3 <= 12 )
  {
    v6 = &v4[4 * v3];
    v5 = *((_DWORD *)v6 + 622);
    v4 = *((const char **)v6 + 635);
  }
  else
  {
    v5 = (int)v4;
  }

  *pChain = v5;
  *pOffset = (int)v4;
}
