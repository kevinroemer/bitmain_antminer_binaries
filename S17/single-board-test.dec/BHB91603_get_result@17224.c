unsigned int __fastcall BHB91603_get_result(unsigned __int8 which_chain)
{
  unsigned int v1; // r4
  unsigned int v2; // r0
  unsigned int v3; // r1
  unsigned int v5; // r2
  int *v6; // r9
  int v7; // r4
  work *v8; // r7
  unsigned int v9; // r2
  unsigned int v10; // t1
  unsigned int v11; // r10
  unsigned int pattern_number; // r3
  int v13; // r1
  const char *v14; // r0
  const char *v15; // r0
  const char *v16; // r0
  unsigned int axi_fpga; // r0
  unsigned int v19; // [sp+0h] [bp-1Ch]
  unsigned int which_asic; // [sp+4h] [bp-18h]
  unsigned int ret; // [sp+8h] [bp-14h]
  unsigned int reta; // [sp+8h] [bp-14h]
  unsigned __int8 v23[4]; // [sp+Ch] [bp-10h]
  int *v24; // [sp+10h] [bp-Ch]

  *(_DWORD *)v23 = which_chain;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  printf("every ASIC require nonce number: %u\n", Conf.pattern_number << 8);
  if ( BHB91603_ASIC_NUMBER )
  {
    v1 = 0;
    do
    {
      if ( v1 == 10 * (v1 / 10) )
      {
        putchar(10);
      }

      v2 = calculate_how_many_nonce_per_asic_get(v23[0], v1, 256u);
      v3 = v1++;
      printf("asic[%02d]=%d\t", v3, v2);
    }
    while ( BHB91603_ASIC_NUMBER > v1 );
  }

  puts("\n");
  if ( BHB91603_ASIC_NUMBER )
  {
    ret = 7;
    which_asic = 0;
    v24 = &reg_mutex.__data.__spins + 131072 * *(_DWORD *)v23;
    do
    {
      v5 = calculate_how_many_nonce_per_asic_get(v23[0], which_asic, 256u);
      if ( v5 < Conf.pattern_number << 8 )
      {
        printf("asic[%02d] = %d\n", which_asic, v5);
        v6 = v24;
        v7 = 0;
        v8 = cgpu.works[which_asic];
        v19 = 0;
        do
        {
          v10 = v6[1];
          ++v6;
          v9 = v10;
          if ( v10 < Conf.pattern_number )
          {
            v11 = 0;
            if ( v9 < Conf.Least_nonce_per_core )
            {
              ++v19;
            }

            printf("core[%03d] = %d,      lost these nonce : ", v7);
            pattern_number = Conf.pattern_number;
            if ( Conf.pattern_number )
            {
              do
              {
                while ( v8[v11 + pattern_number * v7].is_nonce_return_back[*(_DWORD *)v23][0] )
                {
                  pattern_number = Conf.pattern_number;
                  if ( Conf.pattern_number <= ++v11 )
                  {
                    goto LABEL_x3AC;
                  }
                }

                printf("%d  ", v11);
                pattern_number = Conf.pattern_number;
                ++v11;
              }
              while ( Conf.pattern_number > v11 );
            }

LABEL_x3AC:
            putchar(10);
          }

          ++v7;
        }
        while ( v7 != 256 );

        if ( v19 > Conf.Invalid_Core_Num )
        {
          ret = 6;
          printf("\n error asic is %d\n", which_asic);
        }

        puts("\n");
      }

      v24 += 1024;
    }
    while ( BHB91603_ASIC_NUMBER > ++which_asic );
  }
  else
  {
    ret = 7;
  }

  printf("HW number = %d, Conf.Most_HW_Num = %d\n\n", gHw_Nonce_Num[*(_DWORD *)v23], Conf.Most_HW_Num);
  v13 = ret;
  if ( gHw_Nonce_Num[*(_DWORD *)v23] > Conf.Most_HW_Num )
  {
    v13 = 6;
  }

  reta = v13;
  puts("\n------------------------------------------------------------------------------------------------------\n");
  if ( Conf.TempSensor1 )
  {
    if ( gSensor_read_ok_counter[*(_DWORD *)v23][0] <= 4 )
    {
      reta &= ~2u;
      puts("\nSensor 1 check error");
    }
  }

  if ( Conf.TempSensor2 )
  {
    if ( gSensor_read_ok_counter[*(_DWORD *)v23][1] <= 4 )
    {
      reta &= ~2u;
      puts("\nSensor 2 check error");
    }
  }

  if ( Conf.TempSensor3 )
  {
    if ( gSensor_read_ok_counter[*(_DWORD *)v23][2] <= 4 )
    {
      reta &= ~2u;
      puts("\nSensor 3 check error");
    }
  }

  if ( Conf.TempSensor4 )
  {
    if ( gSensor_read_ok_counter[*(_DWORD *)v23][3] <= 4 )
    {
      reta &= ~2u;
      puts("\nSensor 4 check error");
    }
  }

  if ( Conf.TargetTemp < gGlobalHighestTemp )
  {
    reta &= ~4u;
  }

  printf(
    "Chain%d total valid nonce number: %d, lost %d nonce\n\n",
    *(_DWORD *)v23,
    gValid_Nonce_Num[*(_DWORD *)v23],
    ((BHB91603_ASIC_NUMBER * Conf.pattern_number) << 8) - gValid_Nonce_Num[*(_DWORD *)v23],
    v19);
  printf(
    "Nonce rate = %f \n\n",
    (float)((float)((float)gValid_Nonce_Num[*(_DWORD *)v23] * 100.0)
          / (float)((float)((float)Conf.pattern_number * 256.0) * (float)BHB91603_ASIC_NUMBER)));
  if ( (reta & 1) != 0 )
  {
    LOWORD(v14) = -25288;
  }
  else
  {
    LOWORD(v14) = -25276;
  }

  HIWORD(v14) = 2;
  puts(v14);
  if ( (reta & 2) != 0 )
  {
    LOWORD(v15) = -21748;
  }
  else
  {
    LOWORD(v15) = -21736;
  }

  HIWORD(v15) = 2;
  puts(v15);
  if ( (reta & 4) != 0 )
  {
    LOWORD(v16) = -17364;
  }
  else
  {
    LOWORD(v16) = -17348;
  }

  HIWORD(v16) = 2;
  puts(v16);
  printf("HW number = %d\n\n", gHw_Nonce_Num[*(_DWORD *)v23]);
  axi_fpga = read_axi_fpga(62u);
  printf("CRC error number = %d\n\n", axi_fpga);
  return reta;
}
