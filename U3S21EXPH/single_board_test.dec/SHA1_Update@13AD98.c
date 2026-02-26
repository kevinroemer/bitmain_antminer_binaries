int __fastcall SHA1_Update(int *a1, char *a2, size_t a3)
{
  size_t v3; // r4
  unsigned int v6; // r3
  int v7; // r1
  int v8; // r0
  unsigned int v9; // r2
  _DWORD *v10; // r7
  int v11; // r8
  int v13; // r2
  size_t v14; // r7

  v3 = a3;
  if ( !a3 )
  {
    return 1;
  }

  v6 = a1[5];
  v7 = a1[6];
  v8 = a1[23];
  v9 = v6 + 8 * a3;
  a1[5] = v9;
  if ( v6 > v9 )
  {
    ++v7;
  }

  a1[6] = v7 + (v3 >> 29);
  if ( v8 )
  {
    v10 = a1 + 7;
    if ( v3 <= 63 && v3 + v8 <= 63 )
    {
      sub_4B2D8((char *)v10 + v8, a2, v3);
      a1[23] += v3;
      return 1;
    }

    v11 = 64 - v8;
    sub_4B2D8((char *)v10 + v8, a2, 64 - v8);
    v3 -= v11;
    sha1_block_data_order(a1, (unsigned int *)a1 + 7, 1);
    a1[23] = 0;
    a2 += v11;
    memset(a1 + 7, 0, 64u);
  }

  if ( v3 >> 6 )
  {
    v13 = v3 >> 6;
    v14 = v3 >> 6 << 6;
    v3 -= v14;
    sha1_block_data_order(a1, (unsigned int *)a2, v13);
    a2 += v14;
    if ( !v3 )
    {
      return 1;
    }
  }

  else if ( !v3 )
  {
    return 1;
  }

  a1[23] = v3;
  sub_4B2D8(a1 + 7, a2, v3);
  return 1;
}
