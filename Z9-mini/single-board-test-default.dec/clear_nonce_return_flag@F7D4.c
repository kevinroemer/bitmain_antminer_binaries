int clear_nonce_return_flag()
{
  int result; // r0
  int v1; // [sp+4h] [bp+4h]
  unsigned int v2; // [sp+Ch] [bp+Ch]
  unsigned int v3; // [sp+10h] [bp+10h]
  unsigned int v4; // [sp+14h] [bp+14h]
  unsigned int v5; // [sp+18h] [bp+18h]
  unsigned int k; // [sp+1Ch] [bp+1Ch]
  unsigned int jj; // [sp+1Ch] [bp+1Ch]
  unsigned int ii; // [sp+20h] [bp+20h]
  unsigned int n; // [sp+24h] [bp+24h]
  unsigned int m; // [sp+28h] [bp+28h]
  unsigned int kk; // [sp+28h] [bp+28h]
  unsigned int v12; // [sp+2Ch] [bp+2Ch]
  unsigned int v13; // [sp+30h] [bp+30h]
  int v14; // [sp+34h] [bp+34h]
  int i; // [sp+38h] [bp+38h]
  int j; // [sp+3Ch] [bp+3Ch]

  v14 = 0;
  v13 = 0;
  v12 = 0;
  v5 = dword_146588;
  v4 = dword_14658C;
  v3 = dword_146590;
  v2 = dword_146594;
  result = puts("clear_nonce_return_flag");
  if ( dword_146528 == 1 )
  {
    for ( i = 0; i <= 31; ++i )
    {
      if ( (v5 & 1) != 0 )
      {
        ++v14;
      }

      v5 >>= 1;
      if ( (v4 & 1) != 0 )
      {
        ++v14;
      }

      v4 >>= 1;
      if ( (v3 & 1) != 0 )
      {
        ++v14;
      }

      v3 >>= 1;
      if ( (v2 & 1) != 0 )
      {
        ++v14;
      }

      v2 >>= 1;
    }

    result = printf("%s: single ASIC get_pattern_loop = %d\n", "clear_nonce_return_flag", v14);
  }

  if ( dword_146530 == 1385 )
  {
    v12 = 50;
  }

  if ( gHashBoard_V9 )
  {
    v13 = 45;
  }

  if ( dword_146528 == 1 )
  {
    for ( j = 0; j < v14; ++j )
    {
      for ( k = 0; dword_1464FC > k; ++k )
      {
        for ( m = 0; m <= 15; ++m )
        {
          *(_DWORD *)(*((_DWORD *)&cgpu + j + 16427) + 116 * k + 4 * (m + 12) + 4) = 0;
        }
      }
    }
  }
  else
  {
    for ( n = 0; v13 > n; ++n )
    {
      v1 = *((_DWORD *)&cgpu + n + 16427);
      for ( ii = 0; v12 > ii; ++ii )
      {
        for ( jj = 0; dword_1464FC > jj; ++jj )
        {
          for ( kk = 0; kk <= 15; ++kk )
          {
            *(_DWORD *)(v1 + 116 * (ii * dword_1464FC + jj) + 4 * (kk + 12) + 4) = 0;
          }
        }
      }
    }
  }

  return result;
}
