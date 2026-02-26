int __fastcall single_BM1385_get_result(unsigned __int8 a1)
{
  int v3; // [sp+10h] [bp+10h]
  int v4; // [sp+10h] [bp+10h]
  unsigned int v5; // [sp+28h] [bp+28h]
  unsigned int v6; // [sp+2Ch] [bp+2Ch]
  int v7; // [sp+30h] [bp+30h]
  int v8; // [sp+34h] [bp+34h]
  unsigned int m; // [sp+38h] [bp+38h]
  unsigned int k; // [sp+38h] [bp+38h]
  unsigned int i; // [sp+3Ch] [bp+3Ch]
  unsigned int j; // [sp+3Ch] [bp+3Ch]

  v8 = 0;
  v7 = 1;
  v6 = dword_146588;
  v5 = dword_14658C;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  printf("every CORE require nonce number: %lu\n\n", dword_1464FC);
  printf("Open core number : Conf.OpenCoreNum1 = %u = 0x%08x\n", dword_146588, dword_146588);
  printf("Open core number : Conf.OpenCoreNum2 = %u = 0x%08x\n", dword_14658C, dword_14658C);
  printf("Open core number : Conf.OpenCoreNum3 = %u = 0x%08x\n", dword_146590, dword_146590);
  printf("Open core number : Conf.OpenCoreNum4 = %u = 0x%08x\n\n", dword_146594, dword_146594);
  for ( i = 0; i <= 49; ++i )
  {
    if ( !(i % 10) )
    {
      putchar(10);
    }

    printf("core[%02d]=%02d\t", i, gAsic_Core_Nonce_Num[16384 * a1 + i]);
  }

  puts("\n\n");
  for ( j = 0; j <= 49; ++j )
  {
    if ( j > 31 )
    {
      if ( (v5 & 1) != 0 )
      {
        v4 = *((_DWORD *)&cgpu + v8 + 16427);
        if ( gAsic_Core_Nonce_Num[16384 * a1 + j] < (unsigned int)dword_1464FC )
        {
          v7 &= ~1u;
          printf("core[%02d] = %d,      lost these nonce : ", j, gAsic_Core_Nonce_Num[16384 * a1 + j]);
          for ( k = 0; dword_1464FC > k; ++k )
          {
            if ( !*(_DWORD *)(v4 + 116 * k + 4 * (a1 + 12) + 4) )
            {
              printf("%d  ", k);
            }
          }

          putchar(10);
        }

        v5 >>= 1;
        ++v8;
      }
      else
      {
        v5 >>= 1;
      }
    }

    else if ( (v6 & 1) != 0 )
    {
      v3 = *((_DWORD *)&cgpu + v8 + 16427);
      if ( gAsic_Core_Nonce_Num[16384 * a1 + j] < (unsigned int)dword_1464FC )
      {
        v7 &= ~1u;
        printf("core[%02d] = %d,      lost these nonce : ", j, gAsic_Core_Nonce_Num[16384 * a1 + j]);
        for ( m = 0; dword_1464FC > m; ++m )
        {
          if ( !*(_DWORD *)(v3 + 116 * m + 4 * (a1 + 12) + 4) )
          {
            printf("%d  ", m);
          }
        }

        putchar(10);
      }

      v6 >>= 1;
      ++v8;
    }
    else
    {
      v6 >>= 1;
    }
  }

  puts("\n------------------------------------------------------------------------------------------------------\n");
  printf("Chain%d total valid nonce number: %d\n\n", a1, gValid_Nonce_Num[a1]);
  if ( (v7 & 1) != 0 )
  {
    puts("Pattern OK\n");
  }
  else
  {
    puts("Pattern NG\n");
  }

  printf("HW number = %d\n\n", gHw_Nonce_Num[a1]);
  return v7;
}
