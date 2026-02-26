int reset_single_BM1385_global_arg()
{
  int result; // r0
  int v1; // [sp+8h] [bp+8h]
  unsigned int v2; // [sp+14h] [bp+14h]
  unsigned int v3; // [sp+18h] [bp+18h]
  unsigned int v4; // [sp+1Ch] [bp+1Ch]
  unsigned int v5; // [sp+20h] [bp+20h]
  unsigned int v6; // [sp+24h] [bp+24h]
  unsigned int k; // [sp+28h] [bp+28h]
  unsigned int i; // [sp+2Ch] [bp+2Ch]
  unsigned int m; // [sp+30h] [bp+30h]
  unsigned int j; // [sp+34h] [bp+34h]

  v6 = 0;
  v5 = dword_146588;
  v4 = dword_14658C;
  v3 = dword_146590;
  v2 = dword_146594;
  reset_global_arg();
  result = printf("\n--- %s\n", "reset_single_BM1385_global_arg");
  for ( i = 0; i <= 31; ++i )
  {
    if ( (v5 & 1) != 0 )
    {
      ++v6;
    }

    v5 >>= 1;
    if ( (v4 & 1) != 0 )
    {
      ++v6;
    }

    v4 >>= 1;
    if ( (v3 & 1) != 0 )
    {
      ++v6;
    }

    v3 >>= 1;
    if ( (v2 & 1) != 0 )
    {
      ++v6;
    }

    v2 >>= 1;
  }

  for ( j = 0; j <= 15; ++j )
  {
    *((_BYTE *)&cgpu + j + 131896) = 0;
    gRepeated_Nonce_Id[j] = 0;
    gValid_Nonce_Num[j] = 0;
    gSend_Work_Num[j] = 0;
    for ( k = 0; k < v6; ++k )
    {
      v1 = *((_DWORD *)&cgpu + k + 16427);
      for ( m = 0; dword_1464FC > m; ++m )
      {
        *(_DWORD *)(v1 + 116 * m + 4 * (j + 12) + 4) = 0;
      }

      gAsic_Core_Nonce_Num[16384 * j + k] = 0;
    }
  }

  return result;
}
