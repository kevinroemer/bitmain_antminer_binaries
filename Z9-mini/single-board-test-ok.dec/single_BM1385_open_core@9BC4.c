int __fastcall single_BM1385_open_core(unsigned __int8 a1)
{
  int result; // r0
  _BYTE s[64]; // [sp+Ch] [bp+Ch] BYREF
  int v4; // [sp+4Ch] [bp+4Ch]
  int v5; // [sp+50h] [bp+50h]
  int v6; // [sp+54h] [bp+54h]
  int v7; // [sp+58h] [bp+58h]
  int v8; // [sp+5Ch] [bp+5Ch]
  int v9; // [sp+60h] [bp+60h]
  int v10; // [sp+64h] [bp+64h]
  int v11; // [sp+68h] [bp+68h]
  unsigned int v12; // [sp+6Ch] [bp+6Ch]
  unsigned int v13; // [sp+70h] [bp+70h]
  unsigned int i; // [sp+74h] [bp+74h]

  i = 0;
  v11 = 0;
  v10 = 0;
  v9 = 0;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  memset(s, 0, sizeof(s));
  s[0] = -1;
  v13 = dword_145684;
  v12 = dword_145688;
  v5 = dword_14568C;
  v4 = dword_145690;
  printf("\n--- %s: Chain : %d\n", "single_BM1385_open_core", a1);
  gIsOpenCoreEnd = 0;
  memset(s, 0, sizeof(s));
  BM1385_set_gateblk(a1, 0, 1);
  for ( i = 0; i <= 49; ++i )
  {
    uart_send(a1, s, 64);
    usleep(dword_145678);
  }

  memset(s, 0, sizeof(s));
  result = BM1385_set_gateblk(a1, 0, 1);
  for ( i = 0; i <= 49; ++i )
  {
    if ( i > 31 )
    {
      if ( (v12 & 1) != 0 )
      {
        s[52] = -1;
      }

      v12 >>= 1;
    }
    else
    {
      if ( (v13 & 1) != 0 )
      {
        s[52] = -1;
      }

      v13 >>= 1;
    }

    uart_send(a1, s, 64);
    result = usleep(dword_145678);
  }

  gIsOpenCoreEnd = 1;
  return result;
}
