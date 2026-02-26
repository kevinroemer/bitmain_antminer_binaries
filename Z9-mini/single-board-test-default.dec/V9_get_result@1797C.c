int __fastcall V9_get_result(unsigned __int8 a1)
{
  int v3; // [sp+Ch] [bp+Ch]
  unsigned int v4; // [sp+10h] [bp+10h]
  unsigned int v5; // [sp+10h] [bp+10h]
  int v6; // [sp+14h] [bp+14h]
  int v7; // [sp+18h] [bp+18h]
  unsigned int m; // [sp+1Ch] [bp+1Ch]
  unsigned int k; // [sp+20h] [bp+20h]
  unsigned int i; // [sp+24h] [bp+24h]
  unsigned int j; // [sp+24h] [bp+24h]

  v7 = 0;
  v6 = 7;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  printf("every ASIC require nonce number: %lu\n", 50 * dword_1464FC);
  for ( i = 0; i <= 44; ++i )
  {
    if ( !(i % 9) )
    {
      putchar(10);
    }

    v4 = calculate_how_many_nonce_per_asic_get(a1, i, 50u);
    printf("asic[%02d]=%d\t", i, v4);
    if ( 50 * dword_1464FC > v4 && dword_1465B0 < (unsigned int)++v7 )
    {
      v6 &= ~1u;
    }
  }

  puts("\n");
  for ( j = 0; j <= 44; ++j )
  {
    v5 = calculate_how_many_nonce_per_asic_get(a1, j, 50u);
    if ( 50 * dword_1464FC > v5 )
    {
      printf("asic[%02d] = %d\n", j, v5);
      v3 = *((_DWORD *)&cgpu + j + 16427);
      for ( k = 0; k <= 49; ++k )
      {
        if ( gAsic_Core_Nonce_Num[128 * ((a1 << 7) + j) + k] < (unsigned int)dword_1464FC )
        {
          printf("core[%02d] = %d,      lost these nonce : ", k, gAsic_Core_Nonce_Num[128 * ((a1 << 7) + j) + k]);
          for ( m = 0; dword_1464FC > m; ++m )
          {
            if ( !*(_DWORD *)(v3 + 116 * (k * dword_1464FC + m) + 4 * (a1 + 12) + 4) )
            {
              printf("%d  ", m);
            }
          }

          putchar(10);
        }
      }

      puts("\n");
    }
  }

  puts("\n------------------------------------------------------------------------------------------------------\n");
  if ( gSensor_OK[4 * a1] != 1 )
  {
    v6 &= ~2u;
  }

  if ( gHigherThanAlarmTemp )
  {
    v6 &= ~4u;
  }

  printf("Chain%d total valid nonce number: %d\n\n", a1, gValid_Nonce_Num[a1]);
  if ( (v6 & 1) != 0 )
  {
    puts("Pattern OK\n");
  }
  else
  {
    puts("Pattern NG\n");
  }

  if ( (v6 & 2) != 0 )
  {
    puts("Sensor OK\n");
  }
  else
  {
    puts("Sensor NG\n");
  }

  if ( (v6 & 4) != 0 )
  {
    puts("Temperature OK\n");
  }
  else
  {
    puts("Temperature NG\n");
  }

  printf("HW number = %d\n\n", gHw_Nonce_Num[a1]);
  return v6;
}
