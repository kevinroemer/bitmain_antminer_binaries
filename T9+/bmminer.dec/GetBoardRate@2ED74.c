int __fastcall GetBoardRate(int chainIndex)
{
  unsigned int v2; // r8
  int v3; // r5
  int *v4; // r11
  const char *v5; // r10
  int v6; // r6
  int v7; // r4
  int v8; // r0
  int v9; // r2
  int v10; // r0
  int v11; // r0
  int v12; // r2
  unsigned __int8 *v13; // [sp+4h] [bp-8h]

  if ( dev->chain_exist[chainIndex] != 1 )
  {
    return 0;
  }

  v2 = chainIndex - 1;
  v3 = 0;
  v4 = chain_badcore_num[chainIndex];
  v5 = &_PRETTY_FUNCTION___14401[4 * chainIndex - 4];
  v6 = 0;
  v7 = 0;
  v13 = &chain_pic_buf[3 * (chainIndex / 3)][31 * (chainIndex % 3)];
  do
  {
    if ( fpga_version > 13 )
    {
      v8 = 11;
      v9 = 0;
      if ( v2 <= 12 )
      {
        v9 = *((_DWORD *)v5 + 622);
        v8 = 31 * *((_DWORD *)v5 + 635) + 11;
      }

      v10 = *((unsigned __int8 *)&h + 128 * v9 + v7 + v8 + 212);
    }
    else
    {
      v10 = v13[v7 + 11];
    }

    ++v7;
    v11 = strtol(*(const char **)&_PRETTY_FUNCTION___14401[16 * v10 + 56], nullptr, 10);
    v12 = v4[v3++];
    v6 += v11 * (114 - v12);
  }
  while ( v7 != 18 );

  return v6 / 1000;
}
