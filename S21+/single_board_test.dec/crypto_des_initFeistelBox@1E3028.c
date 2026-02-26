// crypto/des.initFeistelBox
void __gostk crypto_des_initFeistelBox()
{
  int v0; // r10
  int v1; // r1
  int k; // r0
  int m; // r1
  int n; // r2
  unsigned int v5; // r4
  unsigned int v6; // r5
  unsigned int v7; // r6
  int v8; // r8
  unsigned int v9; // r4
  int v10; // r4
  int v11; // r5
  unsigned int v12; // r7
  int v13; // r8
  unsigned int v14; // r4
  unsigned int v15; // r12
  unsigned int v16; // lr
  int v17; // r3
  unsigned int v18; // r2
  unsigned int v19; // r1
  int v20; // r12
  int s; // [sp+Ch] [bp-Ch]
  int j; // [sp+10h] [bp-8h]
  int i; // [sp+14h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  for ( k = 0; k < 8; ++k )
  {
    s = k;
    for ( m = 0; m < 4; ++m )
    {
      i = m;
      for ( n = 0; n < 16; ++n )
      {
        j = n;
        v5 = crypto_des_sBoxes[64 * k + 16 * m + n];
        v6 = 4 * (7 - k);
        v7 = v5 << v6;
        v8 = v5 << (v6 - 32);
        v9 = v5 >> (32 - v6);
        if ( v6 >= 256 )
        {
          v7 = 0;
        }

        if ( v6 - 32 >= 256 )
        {
          v8 = 0;
        }

        if ( 32 - v6 >= 256 )
        {
          v9 = 0;
        }

        v10 = v8 | v9;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        while ( v11 < 32 )
        {
          v15 = (__PAIR64__(v10, v7) >> crypto_des_permutationFunction[v11]) & 1;
          v16 = -1 - v11;
          v17 = v15 << (-1 - v11);
          v18 = v15 >> (v11 + 1);
          v19 = 31 - v11;
          v20 = v15 << (31 - v11++);
          if ( (unsigned int)v11 >= 256 )
          {
            v18 = 0;
          }

          if ( v16 >= 256 )
          {
            v17 = 0;
          }

          v13 |= v17 | v18;
          if ( v19 >= 256 )
          {
            v20 = 0;
          }

          v12 |= v20;
          k = s;
          m = i;
          n = j;
        }

        v14 = m & 1 | (unsigned __int8)(16 * (m & 2)) | (unsigned __int8)(2 * n);
        if ( v14 >= 64 )
        {
          runtime_panicIndex();
        }

        crypto_des_feistelBox[k][v14] = (v12 >> 31) | (2 * v13) | (2 * v12);
      }
    }
  }
}
