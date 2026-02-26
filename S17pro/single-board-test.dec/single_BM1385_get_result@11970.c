unsigned int __fastcall single_BM1385_get_result(unsigned __int8 which_chain)
{
  int v1; // r4
  configuration *v2; // r8
  unsigned int OpenCoreNum1; // r7
  unsigned int OpenCoreNum2; // r10
  unsigned int *v5; // r6
  unsigned int v6; // r11
  unsigned int *v7; // r4
  int v8; // r1
  unsigned int v9; // t1
  int v10; // r9
  unsigned int v11; // r4
  unsigned int v12; // r5
  work *v13; // r3
  work *v14; // r5
  char *v15; // r11
  configuration *v16; // r3
  unsigned int v17; // r5
  unsigned int v18; // r8
  configuration *v19; // r4
  int v20; // r3
  configuration *v21; // r3
  unsigned int v23; // r5
  char *v24; // r11
  int v25; // r3
  int v26; // [sp+Ch] [bp-10h]
  int v27; // [sp+10h] [bp-Ch]
  work *works; // [sp+14h] [bp-8h]

  v1 = which_chain;
  v27 = which_chain;
  v2 = &Conf;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  v5 = gAsic_Core_Nonce_Num[v1][0];
  printf("every CORE require nonce number: %u\n\n", Conf.pattern_number);
  v6 = 0;
  printf("Open core number : Conf.OpenCoreNum1 = %u = 0x%08x\n", Conf.OpenCoreNum1, Conf.OpenCoreNum1);
  v7 = v5 - 1;
  printf("Open core number : Conf.OpenCoreNum2 = %u = 0x%08x\n", Conf.OpenCoreNum2, Conf.OpenCoreNum2);
  printf("Open core number : Conf.OpenCoreNum3 = %u = 0x%08x\n", Conf.OpenCoreNum3, Conf.OpenCoreNum3);
  printf("Open core number : Conf.OpenCoreNum4 = %u = 0x%08x\n\n", Conf.OpenCoreNum4, Conf.OpenCoreNum4);
  do
  {
    if ( v6 == 10 * (v6 / 10) )
    {
      putchar(10);
    }

    v8 = v6;
    v9 = v7[1];
    ++v7;
    ++v6;
    printf("core[%02d]=%02d\t", v8, v9);
  }
  while ( v6 != 50 );

  v10 = 0;
  v11 = 0;
  v12 = 1;
  v26 = 4 * v27;
  puts("\n\n");
  do
  {
    if ( v11 <= 31 )
    {
      if ( (OpenCoreNum1 & 1) != 0 )
      {
        if ( *v5 < v2->pattern_number )
        {
          v14 = cgpu.works[v10];
          printf("core[%02d] = %d,      lost these nonce : ", v11);
          if ( v2->pattern_number )
          {
            v15 = (char *)v14 + v26;
            v16 = v2;
            v17 = 0;
            v18 = v11;
            v19 = v16;
            do
            {
              while ( 1 )
              {
                v20 = *((_DWORD *)v15 + 13);
                v15 += 68;
                if ( !v20 )
                {
                  break;
                }

                if ( v19->pattern_number <= ++v17 )
                {
                  goto LABEL_xB1E;
                }
              }

              printf("%d  ", v17++);
            }
            while ( v19->pattern_number > v17 );

LABEL_xB1E:
            v21 = v19;
            v11 = v18;
            v2 = v21;
          }

          v12 = 0;
          putchar(10);
        }

        OpenCoreNum1 >>= 1;
        ++v10;
      }
      else
      {
        OpenCoreNum1 >>= 1;
      }
    }

    else if ( (OpenCoreNum2 & 1) != 0 )
    {
      v13 = cgpu.works[v10];
      if ( *v5 < v2->pattern_number )
      {
        works = cgpu.works[v10];
        printf("core[%02d] = %d,      lost these nonce : ", v11);
        if ( v2->pattern_number )
        {
          v23 = 0;
          v24 = (char *)works + v26;
          do
          {
            v25 = *((_DWORD *)v24 + 13);
            v24 += 68;
            if ( !v25 )
            {
              printf("%d  ", v23);
            }

            ++v23;
          }
          while ( v2->pattern_number > v23 );
        }

        v12 = 0;
        putchar(10);
      }

      OpenCoreNum2 >>= 1;
      ++v10;
    }
    else
    {
      OpenCoreNum2 >>= 1;
    }

    ++v11;
    ++v5;
  }
  while ( v11 != 50 );

  puts("\n------------------------------------------------------------------------------------------------------\n");
  printf("Chain%d total valid nonce number: %d\n\n", v27, gValid_Nonce_Num[v27]);
  if ( v12 )
  {
    puts("Pattern OK\n");
  }
  else
  {
    puts("Pattern NG\n");
  }

  printf("HW number = %d\n\n", gHw_Nonce_Num[v27]);
  return v12;
}
