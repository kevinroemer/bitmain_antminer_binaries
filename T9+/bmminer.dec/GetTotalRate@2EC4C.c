int GetTotalRate()
{
  int *v0; // r9
  int v1; // r7
  int v2; // r10
  char *v3; // r6
  int v4; // r5
  int v5; // r4
  _DWORD *v6; // r3
  int v7; // r2
  int v8; // r1
  char *v9; // r7
  unsigned int v10; // r6
  int v11; // r0
  int v12; // r2
  int v13; // r0
  int v14; // r0
  int v15; // r2
  char *v17; // [sp+0h] [bp-14h]
  unsigned __int8 *v18; // [sp+4h] [bp-10h]
  int v19; // [sp+8h] [bp-Ch]

  v0 = chain_badcore_num[0];
  v1 = 0;
  v17 = (char *)&CSWTCH_824;
  v2 = 0;
  v3 = (char *)&CSWTCH_825;
  do
  {
    if ( dev->chain_exist[v1] == 1 )
    {
      v4 = 0;
      v19 = v1;
      v5 = 0;
      v6 = (_DWORD *)(v1 - 1);
      v7 = 3 * (v1 / 3);
      v8 = v1 % 3;
      v9 = v3;
      v10 = (unsigned int)v6;
      v18 = &chain_pic_buf[v7][31 * v8];
      do
      {
        if ( fpga_version > 13 )
        {
          v11 = 11;
          if ( v10 <= 12 )
          {
            v6 = v17;
          }

          v12 = 0;
          if ( v10 <= 12 )
          {
            v12 = *(v6 - 1);
            v11 = 31 * *((_DWORD *)v9 - 1) + 11;
          }

          v13 = *((unsigned __int8 *)&h + 128 * v12 + v5 + v11 + 212);
        }
        else
        {
          v13 = v18[v5 + 11];
        }

        ++v5;
        v14 = strtol(*(const char **)&_PRETTY_FUNCTION___14401[16 * v13 + 56], nullptr, 10);
        v15 = v0[v4++];
        v2 += v14 * (114 - v15);
      }
      while ( v5 != 18 );

      v3 = v9;
      v1 = v19;
    }

    ++v1;
    v0 += 256;
    v3 += 4;
    v17 += 4;
  }
  while ( v1 != 16 );

  return v2 / 1000;
}
