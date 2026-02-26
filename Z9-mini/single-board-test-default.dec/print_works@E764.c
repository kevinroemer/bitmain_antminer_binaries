int print_works()
{
  int v0; // r3
  int v2; // [sp+0h] [bp+0h]
  int v3; // [sp+0h] [bp+0h]
  int v4; // [sp+0h] [bp+0h]
  int v5; // [sp+0h] [bp+0h]
  int v6; // [sp+0h] [bp+0h]
  int v7; // [sp+4h] [bp+4h]
  int v8; // [sp+4h] [bp+4h]
  int v9; // [sp+4h] [bp+4h]
  int v10; // [sp+4h] [bp+4h]
  int v11; // [sp+4h] [bp+4h]
  unsigned int j; // [sp+8h] [bp+8h]
  unsigned int ii; // [sp+8h] [bp+8h]
  unsigned int nn; // [sp+8h] [bp+8h]
  unsigned int i4; // [sp+8h] [bp+8h]
  unsigned int i9; // [sp+8h] [bp+8h]
  int v17; // [sp+Ch] [bp+Ch]
  unsigned int i8; // [sp+Ch] [bp+Ch]
  unsigned int i7; // [sp+10h] [bp+10h]
  unsigned int v20; // [sp+14h] [bp+14h]
  unsigned int v21; // [sp+18h] [bp+18h]
  unsigned int v22; // [sp+1Ch] [bp+1Ch]
  unsigned int v23; // [sp+20h] [bp+20h]
  int v24; // [sp+24h] [bp+24h]
  int i; // [sp+28h] [bp+28h]
  int n; // [sp+28h] [bp+28h]
  int mm; // [sp+28h] [bp+28h]
  int i3; // [sp+28h] [bp+28h]
  int k; // [sp+2Ch] [bp+2Ch]
  int m; // [sp+2Ch] [bp+2Ch]
  int jj; // [sp+2Ch] [bp+2Ch]
  int kk; // [sp+2Ch] [bp+2Ch]
  int i1; // [sp+2Ch] [bp+2Ch]
  int i2; // [sp+2Ch] [bp+2Ch]
  int i5; // [sp+2Ch] [bp+2Ch]
  int i6; // [sp+2Ch] [bp+2Ch]
  int i10; // [sp+2Ch] [bp+2Ch]
  int i11; // [sp+2Ch] [bp+2Ch]

  v24 = 0;
  v23 = dword_146588;
  v22 = dword_14658C;
  v21 = dword_146590;
  v20 = dword_146594;
  v17 = 0;
  printf("\n--- %s begin\n\n", "print_works");
  if ( dword_146528 == 1 )
  {
    for ( i = 0; i <= 31; ++i )
    {
      if ( (v23 & 1) != 0 )
      {
        v7 = *((_DWORD *)&cgpu + v24 + 16427);
        for ( j = 0; dword_1464FC > j; ++j )
        {
          v2 = v7 + 116 * j;
          printf("core[%02d][%02d].midstate=0x", v17, j);
          for ( k = 0; k <= 31; ++k )
          {
            printf("%02x", *(unsigned __int8 *)(v2 + k + 20));
          }

          printf(" data2=");
          for ( m = 0; m <= 11; ++m )
          {
            printf("%02x", *(unsigned __int8 *)(v2 + m + 8));
          }

          printf(" nonce=0x%08x\n", *(_DWORD *)(v2 + 4));
        }

        putchar(10);
        ++v24;
      }

      v23 >>= 1;
      ++v17;
    }

    for ( n = 0; n <= 31; ++n )
    {
      if ( (v22 & 1) != 0 )
      {
        v8 = *((_DWORD *)&cgpu + v24 + 16427);
        for ( ii = 0; dword_1464FC > ii; ++ii )
        {
          v3 = v8 + 116 * ii;
          printf("core[%02d][%02d].midstate=0x", v17, ii);
          for ( jj = 0; jj <= 31; ++jj )
          {
            printf("%02x", *(unsigned __int8 *)(v3 + jj + 20));
          }

          printf(" data2=");
          for ( kk = 0; kk <= 11; ++kk )
          {
            printf("%02x", *(unsigned __int8 *)(v3 + kk + 8));
          }

          printf(" nonce=0x%08x\n", *(_DWORD *)(v3 + 4));
        }

        putchar(10);
        ++v24;
      }

      v22 >>= 1;
      ++v17;
    }

    for ( mm = 0; mm <= 31; ++mm )
    {
      if ( (v21 & 1) != 0 )
      {
        v9 = *((_DWORD *)&cgpu + v24 + 16427);
        for ( nn = 0; dword_1464FC > nn; ++nn )
        {
          v4 = v9 + 116 * nn;
          printf("core[%02d][%02d].midstate=0x", v17, nn);
          for ( i1 = 0; i1 <= 31; ++i1 )
          {
            printf("%02x", *(unsigned __int8 *)(v4 + i1 + 20));
          }

          printf(" data2=");
          for ( i2 = 0; i2 <= 11; ++i2 )
          {
            printf("%02x", *(unsigned __int8 *)(v4 + i2 + 8));
          }

          printf(" nonce=0x%08x\n", *(_DWORD *)(v4 + 4));
        }

        putchar(10);
        ++v24;
      }

      v21 >>= 1;
      ++v17;
    }

    for ( i3 = 0; i3 <= 31; ++i3 )
    {
      if ( (v20 & 1) != 0 )
      {
        v10 = *((_DWORD *)&cgpu + v24 + 16427);
        for ( i4 = 0; dword_1464FC > i4; ++i4 )
        {
          v5 = v10 + 116 * i4;
          printf("core[%02d][%02d].midstate=0x", v17, i4);
          for ( i5 = 0; i5 <= 31; ++i5 )
          {
            printf("%02x", *(unsigned __int8 *)(v5 + i5 + 20));
          }

          printf(" data2=");
          for ( i6 = 0; i6 <= 11; ++i6 )
          {
            printf("%02x", *(unsigned __int8 *)(v5 + i6 + 8));
          }

          printf(" nonce=0x%08x\n", *(_DWORD *)(v5 + 4));
        }

        putchar(10);
        ++v24;
      }

      v20 >>= 1;
      ++v17;
    }
  }
  else
  {
    for ( i7 = 0; dword_146528 > i7; ++i7 )
    {
      v11 = *((_DWORD *)&cgpu + i7 + 16427);
      for ( i8 = 0; dword_14652C > i8; ++i8 )
      {
        for ( i9 = 0; dword_1464FC > i9; ++i9 )
        {
          v6 = v11 + 116 * (i8 * dword_1464FC + i9);
          printf("asic[%02d][%02d][%02d].midstate=0x", i7, i8, i9);
          for ( i10 = 0; i10 <= 31; ++i10 )
          {
            printf("%02x", *(unsigned __int8 *)(v6 + i10 + 20));
          }

          printf(" data2=");
          for ( i11 = 0; i11 <= 11; ++i11 )
          {
            printf("%02x", *(unsigned __int8 *)(v6 + i11 + 8));
          }

          printf(" nonce=0x%08x\n", *(_DWORD *)(v6 + 4));
        }
      }

      putchar(10);
    }
  }

  printf("\n--- %s end\n\n", "print_works");
  return v0;
}
