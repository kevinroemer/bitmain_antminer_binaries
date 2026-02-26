// runtime.mergeSummaries
unsigned __int64 __gostk runtime_mergeSummaries(_slice_runtime_pallocSum sums, uint logMaxPagesPerSum)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  int v5; // r3
  unsigned int v6; // r4
  int v7; // r1
  int i; // r6
  int v9; // r7
  unsigned int v10; // r8
  int v11; // r8
  unsigned int v12; // r9
  int v13; // r7
  int v14; // r9
  int v15; // r12
  unsigned int v16; // r8
  int v17; // r8
  unsigned __int64 v18; // r0

  v3 = *(_DWORD *)(v2 + 8);
  if ( !sums.len )
  {
    runtime_panicIndex();
  }

  v4 = *((_DWORD *)sums.array + 1);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)sums.array & 0x3FFFF;
    v6 = ((__int64)*sums.array >> 18) & 0x3FFFF;
    v7 = ((unsigned int)v4 >> 4) & 0x3FFFF;
  }
  else
  {
    v5 = 262144;
    v6 = 262144;
    v7 = 262144;
  }

  for ( i = 1; sums.len > i; ++i )
  {
    v9 = HIDWORD(sums.array[i]);
    v10 = sums.array[i];
    if ( v9 >= 0 )
    {
      v14 = (v10 >> 18) | (v9 << 14);
      v11 = v10 & 0x3FFFF;
      v12 = v14 & 0x3FFFF;
      v13 = ((unsigned int)v9 >> 4) & 0x3FFFF;
    }
    else
    {
      v11 = 262144;
      v12 = 262144;
      v13 = 262144;
    }

    v15 = i << logMaxPagesPerSum;
    if ( logMaxPagesPerSum >= 256 )
    {
      v15 = 0;
    }

    if ( v5 == v15 )
    {
      v5 += v11;
    }

    v16 = v7 + v11;
    if ( v6 >= v16 )
    {
      v16 = v6;
    }

    if ( v16 >= v12 )
    {
      v12 = v16;
    }

    v17 = 1 << logMaxPagesPerSum;
    if ( logMaxPagesPerSum >= 256 )
    {
      v17 = 0;
    }

    if ( v13 == v17 )
    {
      v13 = v17 + v7;
    }

    v6 = v12;
    v7 = v13;
  }

  if ( v6 == 262144 )
  {
    return -9223372036854775808LL;
  }

  LODWORD(v18) = v5 & 0x3FFFF | (v6 << 18);
  HIDWORD(v18) = ((v6 & 0x3FFFF) >> 14) | (16 * (v7 & 0x3FFFF));
  return v18;
}
