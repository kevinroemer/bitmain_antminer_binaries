int __fastcall crc32_combine_(int result, int a2, __int64 a3)
{
  unsigned int v4; // r6
  int v5; // r5
  int *v6; // r4
  int i; // r8
  unsigned int v8; // r4
  _BYTE *v9; // r5
  int v10; // r7
  int j; // r8
  unsigned int v12; // r4
  _BYTE *v13; // r5
  int v14; // r7
  int v15; // r6
  int k; // r10
  unsigned int v17; // r7
  _BYTE *v18; // r8
  int v19; // r6
  int v20; // r1
  int v21; // r6
  unsigned int v22; // r7
  _BYTE *v23; // r8
  __int64 v24; // r2
  int m; // r10
  unsigned int v26; // r7
  _BYTE *v27; // r8
  int v28; // r6
  int v29; // r1
  int v30; // r6
  unsigned int v31; // r7
  _BYTE *v32; // r8
  _BYTE v33[4]; // [sp+0h] [bp-104h]
  _BYTE v34[124]; // [sp+4h] [bp-100h] BYREF
  int v35; // [sp+80h] [bp-84h] BYREF
  _BYTE v36[120]; // [sp+84h] [bp-80h] BYREF
  char v37; // [sp+FCh] [bp-8h] BYREF

  if ( a3 >= 1 )
  {
    v4 = (unsigned int)&v37;
    v35 = -306674912;
    v5 = 1;
    v6 = &v35;
    do
    {
      v6[1] = v5;
      ++v6;
      v5 *= 2;
    }
    while ( v6 != (int *)&v37 );

    for ( i = 0; i != 128; i += 4 )
    {
      while ( 1 )
      {
        v8 = *(_DWORD *)&v36[i - 4];
        if ( v8 )
        {
          break;
        }

        *(_DWORD *)&v33[i] = 0;
        i += 4;
        if ( i == 128 )
        {
          goto LABEL_x5F48;
        }
      }

      v9 = v36;
      v10 = 0;
      do
      {
        if ( (v8 & 1) != 0 )
        {
          v4 = *((_DWORD *)v9 - 1);
        }

        v9 += 4;
        if ( (v8 & 1) != 0 )
        {
          v10 ^= v4;
        }

        v8 >>= 1;
      }
      while ( v8 );

      *(_DWORD *)&v33[i] = v10;
    }

LABEL_x5F48:
    for ( j = 0; j != 128; j += 4 )
    {
      while ( 1 )
      {
        v12 = *(_DWORD *)&v33[j];
        if ( v12 )
        {
          break;
        }

        *(_DWORD *)&v36[j - 4] = 0;
        j += 4;
        if ( j == 128 )
        {
          goto LABEL_x5F80;
        }
      }

      v13 = v34;
      v14 = 0;
      do
      {
        v15 = v12 << 31;
        if ( (v12 & 1) != 0 )
        {
          v15 = *((_DWORD *)v13 - 1);
        }

        v13 += 4;
        if ( (v12 & 1) != 0 )
        {
          v14 ^= v15;
        }

        v12 >>= 1;
      }
      while ( v12 );

      *(_DWORD *)&v36[j - 4] = v14;
    }

    do
    {
LABEL_x5F80:
      for ( k = 0; k != 128; k += 4 )
      {
        while ( 1 )
        {
          v17 = *(_DWORD *)&v36[k - 4];
          if ( v17 )
          {
            break;
          }

          *(_DWORD *)&v33[k] = 0;
          k += 4;
          if ( k == 128 )
          {
            goto LABEL_x5FB4;
          }
        }

        v18 = v36;
        v19 = 0;
        do
        {
          v20 = v17 << 31;
          if ( (v17 & 1) != 0 )
          {
            v20 = *((_DWORD *)v18 - 1);
          }

          v18 += 4;
          if ( (v17 & 1) != 0 )
          {
            v19 ^= v20;
          }

          v17 >>= 1;
        }
        while ( v17 );

        *(_DWORD *)&v33[k] = v19;
      }

LABEL_x5FB4:
      v21 = a3 & 1;
      if ( (a3 & 1) != 0 )
      {
        if ( result )
        {
          v22 = result;
          v23 = v34;
          result = 0;
          do
          {
            if ( (v22 & 1) != 0 )
            {
              v21 = *((_DWORD *)v23 - 1);
            }

            v23 += 4;
            if ( (v22 & 1) != 0 )
            {
              result ^= v21;
            }

            v22 >>= 1;
          }
          while ( v22 );
        }
      }

      v24 = a3 >> 1;
      if ( !v24 )
      {
        break;
      }

      for ( m = 0; m != 128; m += 4 )
      {
        while ( 1 )
        {
          v26 = *(_DWORD *)&v33[m];
          if ( v26 )
          {
            break;
          }

          *(_DWORD *)&v36[m - 4] = 0;
          m += 4;
          if ( m == 128 )
          {
            goto LABEL_x6020;
          }
        }

        v27 = v34;
        v28 = 0;
        do
        {
          v29 = v26 << 31;
          if ( (v26 & 1) != 0 )
          {
            v29 = *((_DWORD *)v27 - 1);
          }

          v27 += 4;
          if ( (v26 & 1) != 0 )
          {
            v28 ^= v29;
          }

          v26 >>= 1;
        }
        while ( v26 );

        *(_DWORD *)&v36[m - 4] = v28;
      }

LABEL_x6020:
      v30 = v24 & 1;
      if ( (v24 & 1) != 0 )
      {
        if ( result )
        {
          v31 = result;
          v32 = v36;
          result = 0;
          do
          {
            if ( (v31 & 1) != 0 )
            {
              v30 = *((_DWORD *)v32 - 1);
            }

            v32 += 4;
            if ( (v31 & 1) != 0 )
            {
              result ^= v30;
            }

            v31 >>= 1;
          }
          while ( v31 );
        }
      }

      a3 = v24 >> 1;
    }
    while ( a3 );

    return result ^ a2;
  }

  return result;
}
