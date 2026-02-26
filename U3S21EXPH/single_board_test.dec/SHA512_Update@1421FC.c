int __fastcall SHA512_Update(int a1, unsigned __int8 *a2, size_t a3)
{
  size_t v3; // r9
  unsigned __int8 *v5; // r10
  unsigned __int64 v6; // r6
  __int64 v7; // r4
  unsigned __int64 v8; // r4
  int v9; // r3
  unsigned __int8 *v10; // r4
  unsigned int v11; // r5
  size_t v12; // r3
  int v14; // r4
  void *v15; // r0
  unsigned __int8 *v16; // r1
  int v17; // r2
  unsigned __int8 *v18; // r10

  v3 = a3;
  v5 = a2;
  if ( !a3 )
  {
    return 1;
  }

  v6 = *(_QWORD *)(a1 + 64);
  LODWORD(v7) = 8 * a3;
  HIDWORD(v7) = a3 >> 29;
  v8 = v7 + v6;
  if ( v8 < v6 )
  {
    ++*(_QWORD *)(a1 + 72);
  }

  v9 = *(_DWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 64) = v8;
  if ( !v9 )
  {
LABEL_x23C:
    if ( v3 > 127 )
    {
      if ( ((unsigned __int8)v5 & 7) == 0 )
      {
        v16 = v5;
        v17 = v3 >> 7;
        v18 = &v5[v3];
        v3 &= 127u;
        sha512_block_data_order((__int64 *)a1, v16, v17);
        v5 = &v18[-v3];
        if ( !v3 )
        {
          return 1;
        }

LABEL_x2B2:
        sub_4B2D8((void *)(a1 + 80), v5, v3);
        *(_DWORD *)(a1 + 208) = v3;
        return 1;
      }

      v10 = v5;
      v11 = v3;
      do
      {
        v11 -= 128;
        sub_4B2D8((void *)(a1 + 80), v10, 128u);
        v10 += 128;
        sha512_block_data_order((__int64 *)a1, (unsigned __int8 *)(a1 + 80), 1);
      }
      while ( v11 > 127 );

      v12 = v3 - 128;
      v3 &= 127u;
      v5 += (v12 & 0xFFFFFF80) + 128;
    }

    if ( !v3 )
    {
      return 1;
    }

    goto LABEL_x2B2;
  }

  v14 = 128 - v9;
  v15 = (void *)(v9 + 80 + a1);
  if ( a3 >= 128 - v9 )
  {
    v3 = a3 - v14;
    sub_4B2D8(v15, a2, 128 - v9);
    *(_DWORD *)(a1 + 208) = 0;
    v5 += v14;
    sha512_block_data_order((__int64 *)a1, (unsigned __int8 *)(a1 + 80), 1);
    goto LABEL_x23C;
  }

  sub_4B2D8(v15, a2, a3);
  *(_DWORD *)(a1 + 208) += v3;
  return 1;
}
