void *reset_V9_global_arg()
{
  void *result; // r0
  int v1; // [sp+4h] [bp+4h]
  unsigned int m; // [sp+8h] [bp+8h]
  unsigned int k; // [sp+Ch] [bp+Ch]
  unsigned int j; // [sp+10h] [bp+10h]
  unsigned int i; // [sp+14h] [bp+14h]

  result = reset_global_arg();
  for ( i = 0; i <= 15; ++i )
  {
    *((_BYTE *)&cgpu + i + 131896) = 0;
    gRepeated_Nonce_Id[i] = 0;
    gValid_Nonce_Num[i] = 0;
    gSend_Work_Num[i] = 0;
    for ( j = 0; j <= 44; ++j )
    {
      v1 = *((_DWORD *)&cgpu + j + 16427);
      for ( k = 0; k <= 49; ++k )
      {
        gAsic_Core_Nonce_Num[128 * ((i << 7) + j) + k] = 0;
        for ( m = 0; dword_1455F8 > m; ++m )
        {
          *(_DWORD *)(v1 + 116 * (k * dword_1455F8 + m) + 4 * (i + 12) + 4) = 0;
        }
      }
    }
  }

  return result;
}
