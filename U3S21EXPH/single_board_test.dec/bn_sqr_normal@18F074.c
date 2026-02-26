int __fastcall bn_sqr_normal(unsigned int *a1, unsigned int *a2, int a3, unsigned int *a4)
{
  int v4; // r9
  unsigned int *v5; // r4
  unsigned int *v6; // r11
  int v7; // r6
  int v8; // r10
  int *v9; // r7
  unsigned int *v10; // r8
  unsigned int *v11; // r5
  unsigned int v12; // r3
  unsigned int v13; // r3
  int v14; // r2
  int v15; // r0
  unsigned int *v16; // r1
  unsigned int v17; // t1
  int v18; // r5
  int *v19; // r7
  unsigned int v20; // t1
  unsigned int *v21; // r0
  int v22; // r3
  int v26; // [sp+Ch] [bp-10h]

  v26 = 2 * a3;
  a1[2 * a3 - 1] = 0;
  v4 = a3 - 1;
  *a1 = 0;
  v5 = a1 + 1;
  if ( a3 - 1 > 0 )
  {
    v6 = a2 + 1;
    v5[v4] = bn_mul_words(v5, a2 + 1, v4, *a2);
    v5 = a1 + 3;
  }
  else
  {
    v6 = a2;
  }

  v7 = a3 - 2;
  if ( a3 - 2 > 0 )
  {
    v8 = a3 - 3;
    if ( a3 > 10 )
    {
      v9 = (int *)&v5[a3];
      v10 = v6 - 1;
      v11 = v6 + 8;
      do
      {
        *(v9 - 2) = bn_mul_add_words(v5, v11 - 7, v7, v10[1]);
        v4 = v7 - 7;
        *(v9 - 1) = bn_mul_add_words(v5 + 2, v11 - 6, v8, v10[2]);
        v8 -= 8;
        *v9 = bn_mul_add_words(v5 + 4, v11 - 5, v7 - 2, v10[3]);
        v12 = v10[4];
        __pld(v11);
        v9[1] = bn_mul_add_words(v5 + 6, v11 - 4, v7 - 3, v12);
        v13 = v10[5];
        __pld(v9 + 6);
        v9[2] = bn_mul_add_words(v5 + 8, v11 - 3, v7 - 4, v13);
        v6 = v11;
        v9[3] = bn_mul_add_words(v5 + 10, v11 - 2, v7 - 5, v10[6]);
        v14 = v7 - 6;
        v7 -= 8;
        v15 = bn_mul_add_words(v5 + 12, v11 - 1, v14, v10[7]);
        v16 = v11;
        v9[4] = v15;
        v17 = v10[8];
        v10 += 8;
        v11 += 8;
        v9[5] = bn_mul_add_words(v5 + 14, v16, v4, v17);
        v5 += 16;
        v9 += 8;
      }
      while ( v8 > 7 );
    }

    v18 = v4 - 1;
    v19 = (int *)&v5[v4 - 1];
    do
    {
      v20 = *v6++;
      v21 = v5;
      v5 += 2;
      *v19++ = bn_mul_add_words(v21, v6, v18, v20);
      v22 = v7 + v18-- - v4;
    }
    while ( v22 > 0 );
  }

  bn_add_words(a1, a1, a1, v26);
  bn_sqr_words(a4, a2, a3);
  return bn_add_words(a1, a1, a4, v26);
}
