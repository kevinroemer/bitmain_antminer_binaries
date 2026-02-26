unsigned int __fastcall V9_get_result(unsigned __int8 which_chain)
{
  int v1; // r6
  unsigned int v2; // r4
  unsigned int v3; // r8
  unsigned int v4; // r11
  bool v5; // zf
  unsigned int v6; // r2
  int *v7; // r9
  work *v8; // r11
  int v9; // r4
  unsigned int v10; // r7
  unsigned int v11; // t1
  unsigned int v12; // r10
  unsigned int pattern_number; // r1
  const char *v14; // r0
  const char *v15; // r0
  const char *v16; // r0
  unsigned int how_many_core_not_receive_all_nonce_per_asic; // [sp+4h] [bp-18h]
  unsigned int which_asic; // [sp+Ch] [bp-10h]
  unsigned __int8 v20[4]; // [sp+10h] [bp-Ch]
  int *v21; // [sp+14h] [bp-8h]

  *(_DWORD *)v20 = which_chain;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  v1 = 0;
  v2 = 0;
  v3 = 7;
  printf("every ASIC require nonce number: %u\n", 50 * Conf.pattern_number);
  do
  {
    if ( v2 == 9 * (v2 / 9) )
    {
      putchar(10);
    }

    v4 = calculate_how_many_nonce_per_asic_get(v20[0], v2, 50u);
    printf("asic[%02d]=%d\t", v2++, v4);
    if ( v4 < 50 * Conf.pattern_number && ++v1 > Conf.Invalid_Asic_Num )
    {
      v3 = 6;
    }
  }
  while ( v2 != 45 );

  which_asic = 0;
  puts("\n");
  v21 = &reg_mutex.__data.__spins + 131072 * *(_DWORD *)v20;
  do
  {
    v6 = calculate_how_many_nonce_per_asic_get(v20[0], which_asic, 50u);
    if ( v6 < 50 * Conf.pattern_number )
    {
      printf("asic[%02d] = %d\n", which_asic, v6);
      v7 = v21;
      v8 = cgpu.works[which_asic];
      v9 = 0;
      how_many_core_not_receive_all_nonce_per_asic = 0;
      do
      {
        v11 = v7[1];
        ++v7;
        v10 = v11;
        if ( v11 < Conf.pattern_number )
        {
          v12 = 0;
          if ( how_many_core_not_receive_all_nonce_per_asic + 1 > Conf.Invalid_Core_Num )
          {
            v3 = 6;
          }

          if ( v10 < Conf.Least_nonce_per_core )
          {
            v3 = 6;
          }

          ++how_many_core_not_receive_all_nonce_per_asic;
          printf("core[%02d] = %d,      lost these nonce : ", v9, v10);
          pattern_number = Conf.pattern_number;
          if ( Conf.pattern_number )
          {
            do
            {
              while ( v8[v12 + v9 * pattern_number].is_nonce_return_back[*(_DWORD *)v20][0] )
              {
                pattern_number = Conf.pattern_number;
                if ( Conf.pattern_number <= ++v12 )
                {
                  goto LABEL_x9F2C;
                }
              }

              printf("%d  ", v12);
              pattern_number = Conf.pattern_number;
              ++v12;
            }
            while ( Conf.pattern_number > v12 );
          }

LABEL_x9F2C:
          putchar(10);
        }

        ++v9;
      }
      while ( v9 != 50 );

      puts("\n");
    }

    v5 = which_asic++ == 44;
    v21 += 1024;
  }
  while ( !v5 );

  if ( gHw_Nonce_Num[*(_DWORD *)v20] > Conf.Most_HW_Num )
  {
    v3 = 6;
    printf("ret = %d\n", 6);
  }

  puts("\n------------------------------------------------------------------------------------------------------\n");
  if ( !gSensor_OK[*(_DWORD *)v20][0] )
  {
    v3 &= ~2u;
  }

  if ( gHigherThanAlarmTemp )
  {
    v3 &= ~4u;
  }

  printf("Chain%d total valid nonce number: %d\n\n", *(_DWORD *)v20, gValid_Nonce_Num[*(_DWORD *)v20]);
  if ( (v3 & 1) != 0 )
  {
    LOWORD(v14) = -25288;
  }
  else
  {
    LOWORD(v14) = -25276;
  }

  HIWORD(v14) = 2;
  puts(v14);
  if ( (v3 & 2) != 0 )
  {
    LOWORD(v15) = -21748;
  }
  else
  {
    LOWORD(v15) = -21736;
  }

  HIWORD(v15) = 2;
  puts(v15);
  if ( (v3 & 4) != 0 )
  {
    LOWORD(v16) = -17364;
  }
  else
  {
    LOWORD(v16) = -17348;
  }

  HIWORD(v16) = 2;
  puts(v16);
  printf("HW number = %d\n\n", gHw_Nonce_Num[*(_DWORD *)v20]);
  return v3;
}
