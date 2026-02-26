void __fastcall process_version_mask(int a1, char *nptr)
{
  int v3; // r6
  unsigned int v4; // r4
  int v5; // r5
  int v6; // r3
  int v7; // r1

  if ( nptr )
  {
    v3 = 0;
    v4 = bswap32(strtol(nptr, nullptr, 16)) & 0xC000;
    v5 = 0;
    v6 = 0;
    do
    {
      v7 = 1 << v6;
      if ( ((v4 >> v6++) & 1) != 0 )
      {
        v5 |= v7;
        if ( v3 )
        {
          break;
        }

        v3 = 1;
      }
    }
    while ( v6 != 32 );

    *(_DWORD *)(a1 + 652) = v5;
    if ( (v5 & 0xC000) != 0 )
    {
      *(_BYTE *)(a1 + 644) = 1;
      *(_DWORD *)(a1 + 648) = 4;
    }
    else
    {
      process_version_mask_part_6(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 644) = 0;
    *(_DWORD *)(a1 + 648) = 1;
  }
}
