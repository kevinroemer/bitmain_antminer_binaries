int __fastcall long_i2c(int *a1, int a2, _UNKNOWN **a3, int a4)
{
  char *v4; // r6
  int v5; // r7
  unsigned int v6; // r5
  int v7; // r0
  bool v8; // zf
  int v9; // r0
  int v10; // r8
  int v11; // r4
  char *v12; // r3
  unsigned int v13; // r12
  unsigned int v14; // r7
  unsigned int v15; // r1
  char v17; // r3
  char *v18; // r6
  int v19; // [sp+4h] [bp-4h]

  v4 = (char *)a2;
  v19 = *a1;
  v5 = *a1;
  if ( *(_DWORD *)(a4 + 20) == *a1 )
  {
    return -1;
  }

  v6 = ~v19;
  if ( v19 >= ~v19 )
  {
    v6 = *a1;
  }

  v7 = BN_num_bits_word(v6, a2, a3);
  v8 = (v7 & 7) == 0;
  v9 = (v7 + 7) >> 3;
  v10 = v8;
  if ( v4 )
  {
    if ( v10 )
    {
      if ( v5 >= 0 )
      {
        v17 = 0;
      }
      else
      {
        v17 = -1;
      }

      *v4++ = v17;
    }

    v11 = v9 - 1;
    if ( v9 - 1 >= 0 )
    {
      if ( v5 < 0 )
      {
        v18 = &v4[v9];
        do
        {
          --v11;
          *--v18 = ~(_BYTE)v6;
          v6 >>= 8;
        }
        while ( v11 != -1 );
      }
      else
      {
        if ( v9 > 32 )
        {
          v12 = &v4[v9];
          do
          {
            __pld(&v4[v11 - 34]);
            v11 -= 32;
            v13 = v6 >> 8;
            v14 = HIWORD(v6);
            v15 = HIBYTE(v6);
            *(v12 - 1) = v6;
            *(v12 - 5) = 0;
            *(v12 - 6) = 0;
            v6 = 0;
            *(v12 - 7) = 0;
            *(v12 - 8) = 0;
            *(v12 - 9) = 0;
            *(v12 - 10) = 0;
            *(v12 - 11) = 0;
            *(v12 - 12) = 0;
            *(v12 - 13) = 0;
            *(v12 - 14) = 0;
            *(v12 - 15) = 0;
            *(v12 - 16) = 0;
            *(v12 - 17) = 0;
            *(v12 - 18) = 0;
            *(v12 - 19) = 0;
            *(v12 - 20) = 0;
            *(v12 - 21) = 0;
            *(v12 - 22) = 0;
            *(v12 - 23) = 0;
            *(v12 - 24) = 0;
            *(v12 - 25) = 0;
            *(v12 - 26) = 0;
            *(v12 - 27) = 0;
            *(v12 - 28) = 0;
            *(v12 - 29) = 0;
            *(v12 - 30) = 0;
            *(v12 - 31) = 0;
            *(v12 - 2) = v13;
            *(v12 - 3) = v14;
            *(v12 - 4) = v15;
            *(v12 - 32) = 0;
            v12 -= 32;
          }
          while ( v11 != v9 - ((v9 - 33) & 0xFFFFFFE0) - 33 );
        }

        do
        {
          v4[v11--] = v6;
          v6 >>= 8;
        }
        while ( v11 >= 0 );
      }
    }
  }

  return v9 + v10;
}
