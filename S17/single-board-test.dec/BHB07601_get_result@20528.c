unsigned int __fastcall BHB07601_get_result(unsigned __int8 which_chain)
{
  int v1; // r4
  int v2; // r6
  unsigned int v3; // r10
  unsigned int v4; // r3
  unsigned int v5; // lr
  unsigned int v6; // r1
  int v7; // r3
  unsigned int v8; // r10
  unsigned int *v9; // r6
  unsigned int v10; // r11
  unsigned int *v11; // r3
  unsigned int v12; // lr
  unsigned int v13; // r1
  unsigned int v14; // t1
  unsigned int v15; // r6
  unsigned int v16; // r7
  unsigned int v17; // r11
  unsigned int v18; // r0
  unsigned int v19; // r2
  unsigned int v20; // r1
  int v21; // r1
  int v22; // r6
  int v23; // r3
  unsigned int v24; // r9
  unsigned int v25; // r7
  unsigned int v26; // r0
  unsigned int v27; // r3
  unsigned int v28; // r2
  unsigned int v29; // r2
  unsigned int v30; // r2
  unsigned int bad_chip_num; // r3
  int v33; // r6
  const char *v34; // r0
  const char *v35; // r0
  const char *v36; // r0
  const char *v37; // r0
  unsigned int axi_fpga; // r0
  unsigned int ret; // [sp+4h] [bp-10h]
  unsigned int reta; // [sp+4h] [bp-10h]

  v1 = which_chain;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  v2 = 0;
  v3 = 0;
  printf("every ASIC require nonce number: %u\n", 672 * Conf.pattern_number);
  ret = 15;
  while ( 1 )
  {
    v4 = BHB07601_ASIC_NUMBER;
    if ( v3 >= BHB07601_ASIC_NUMBER )
    {
      break;
    }

    v5 = calculate_how_many_nonce_per_asic_get(v1, v3, 672u);
    v6 = v3++;
    if ( v5 < 672 * Conf.pattern_number )
    {
      v7 = ret;
      if ( ++v2 > Conf.Invalid_Asic_Num )
      {
        v7 = 14;
      }

      ret = v7;
    }

    printf("IC[%02d]=%-10d", v6, v5);
    if ( (v3 & 3) == 0 )
    {
      putchar(10);
    }
  }

  if ( BHB07601_ASIC_NUMBER )
  {
    v8 = 0;
    v9 = &gAsic_Core_Nonce_Num[v1][0][671];
    do
    {
      v10 = calculate_how_many_nonce_per_asic_get(v1, v8, 672u);
      if ( v10 < 672 * Conf.pattern_number )
      {
        v11 = v9 - 672;
        v12 = 0;
        do
        {
          v14 = v11[1];
          ++v11;
          v13 = v14;
          if ( Conf.pattern_number > v14 && v13 < Conf.Least_nonce_per_core )
          {
            ++v12;
          }
        }
        while ( v9 != v11 );

        if ( v12 > Conf.Invalid_Core_Num )
        {
          ret = 14;
          printf("\nerror asic is %d\n", v8);
        }

        if ( Conf.Dump_Lost_Nonce )
        {
          printf("asic[%02d] = %d\n", v8, v10);
          dump_core_lost_nonce(v1, v8);
          puts("\n");
        }
      }

      v4 = BHB07601_ASIC_NUMBER;
      ++v8;
      v9 += 1024;
    }
    while ( BHB07601_ASIC_NUMBER > v8 );
  }

  v15 = 1;
  printf("\nevery Domain require nonce number: %u\n", v4 / 12 * 168 * Conf.pattern_number);
  v16 = calculate_how_many_nonce_per_domain_get(v1, 0);
  printf("D[%02d]:%-10d ", 0, v16);
  do
  {
    while ( 1 )
    {
      v17 = v15 + 1;
      v18 = calculate_how_many_nonce_per_domain_get(v1, v15);
      v16 += v18;
      printf("D[%02d]:%-10d ", v15, v18);
      if ( ((v15 + 1) & 3) == 0 )
      {
        break;
      }

      ++v15;
      if ( v17 == 48 )
      {
        goto LABEL_x6DC;
      }
    }

    v19 = v16;
    v20 = v15++ >> 2;
    v16 = 0;
    printf("D_BIG[%02d]:%-10d\n", v20, v19);
  }
  while ( v17 != 48 );

LABEL_x6DC:
  printf("\nHW number = %d, Conf.Most_HW_Num = %d\n\n", gHw_Nonce_Num[v1], Conf.Most_HW_Num);
  v21 = ret;
  if ( gHw_Nonce_Num[v1] > Conf.Most_HW_Num )
  {
    v21 = 14;
  }

  v22 = v21;
  reta = v21;
  puts("\n------------------------------------------------------------------------------------------------------\n");
  if ( !gSensor_OK[v1][2] || !gSensor_OK[v1][1] || !gSensor_OK[v1][0] || !gSensor_OK[v1][3] )
  {
    reta = v22 & 0xFFFFFFFD;
  }

  v23 = gHigherThanAlarmTemp;
  if ( Conf.TargetTemp < gGlobalHighestTemp )
  {
    v23 = gHigherThanAlarmTemp | 1;
  }

  if ( v23 )
  {
    reta &= ~4u;
  }

  gBad_Chip.idx[0] = 0;
  gBad_Chip.idx[1] = 0;
  gBad_Chip.idx[2] = 0;
  gBad_Chip.idx[3] = 0;
  gBad_Chip.nonce_num[0] = 672 * Conf.pattern_number;
  gBad_Chip.nonce_num[1] = 672 * Conf.pattern_number;
  gBad_Chip.nonce_num[2] = 672 * Conf.pattern_number;
  gBad_Chip.nonce_num[3] = 672 * Conf.pattern_number;
  if ( BHB07601_ASIC_NUMBER )
  {
    v24 = 0;
    v25 = 1;
    do
    {
      v26 = calculate_how_many_nonce_per_asic_get(v1, v25 - 1, 672u);
      if ( v26 < 672 * Conf.pattern_number * Conf.bad_chip_nonce_rate / 100 )
      {
        v27 = gBad_Chip.nonce_num[0];
        ++v24;
        if ( v26 <= gBad_Chip.nonce_num[0] )
        {
          gBad_Chip.nonce_num[0] = v26;
          v28 = gBad_Chip.idx[2];
          gBad_Chip.idx[2] = gBad_Chip.idx[1];
          gBad_Chip.idx[3] = v28;
          v29 = gBad_Chip.nonce_num[2];
          gBad_Chip.nonce_num[2] = gBad_Chip.nonce_num[1];
          gBad_Chip.nonce_num[1] = v27;
          gBad_Chip.nonce_num[3] = v29;
          v30 = gBad_Chip.idx[0];
          gBad_Chip.idx[0] = v25;
          gBad_Chip.idx[1] = v30;
        }
      }
    }
    while ( BHB07601_ASIC_NUMBER > v25++ );
  }
  else
  {
    v24 = 0;
  }

  bad_chip_num = Conf.bad_chip_num;
  gBad_Chip.total_badchip = v24;
  LOWORD(v33) = (unsigned __int16)gValid_Nonce_Num;
  if ( Conf.bad_chip_num <= v24 )
  {
    bad_chip_num = reta;
  }

  HIWORD(v33) = (unsigned int)gValid_Nonce_Num >> 16;
  if ( Conf.bad_chip_num <= v24 )
  {
    reta = bad_chip_num & 0xFFFFFFF7;
  }

  printf("Chain%d total bad number: %d\n\n", v1, v24);
  printf(
    "Chain%d total valid nonce number: %d, lost %d nonce\n\n",
    v1,
    *(_DWORD *)(v33 + 4 * v1),
    672 * BHB07601_ASIC_NUMBER * Conf.pattern_number - *(_DWORD *)(v33 + 4 * v1));
  printf(
    "Nonce rate = %f%% \n\n",
    (float)((float)((float)*(unsigned int *)(v33 + 4 * v1) * 100.0)
          / (float)((float)((float)Conf.pattern_number * 672.0) * (float)BHB07601_ASIC_NUMBER)));
  if ( (reta & 1) != 0 )
  {
    LOWORD(v34) = -25288;
  }
  else
  {
    LOWORD(v34) = -25276;
  }

  HIWORD(v34) = 2;
  puts(v34);
  if ( (reta & 2) != 0 )
  {
    LOWORD(v35) = -21748;
  }
  else
  {
    LOWORD(v35) = -21736;
  }

  HIWORD(v35) = 2;
  puts(v35);
  if ( (reta & 4) != 0 )
  {
    LOWORD(v36) = -17364;
  }
  else
  {
    LOWORD(v36) = -17348;
  }

  HIWORD(v36) = 2;
  puts(v36);
  if ( (reta & 8) != 0 )
  {
    LOWORD(v37) = -10412;
  }
  else
  {
    LOWORD(v37) = -10392;
  }

  HIWORD(v37) = 2;
  puts(v37);
  printf("HW number = %d\n\n", gHw_Nonce_Num[v1]);
  axi_fpga = read_axi_fpga(62u);
  printf("CRC error number = %d\n\n", axi_fpga);
  return reta;
}
