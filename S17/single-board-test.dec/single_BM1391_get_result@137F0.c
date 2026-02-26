unsigned int __fastcall single_BM1391_get_result(unsigned __int8 which_chain)
{
  configuration *v1; // r8
  unsigned int OpenCoreNum1; // r9
  unsigned int *v3; // r5
  unsigned int OpenCoreNum8; // r6
  int v5; // r10
  unsigned int *v6; // r4
  int v7; // r1
  unsigned int v8; // t1
  int v9; // r10
  unsigned int v10; // r4
  unsigned int v11; // r7
  work *v12; // r3
  const char *v13; // r0
  const char *v14; // r0
  work *v16; // r7
  char *v17; // r11
  configuration *v18; // r3
  unsigned int v19; // r7
  unsigned int v20; // r8
  configuration *v21; // r4
  int v22; // r3
  configuration *v23; // r3
  work *v24; // r3
  char *v25; // r7
  unsigned int v26; // r11
  int v27; // r3
  char *v28; // r7
  unsigned int v29; // r11
  int v30; // r3
  work *v31; // r3
  work *v32; // r3
  work *v33; // r3
  char *v34; // r7
  unsigned int v35; // r11
  int v36; // r3
  char *v37; // r7
  unsigned int v38; // r11
  int v39; // r3
  work *v40; // r3
  work *v41; // r3
  char *v42; // r7
  unsigned int v43; // r11
  int v44; // r3
  char *v45; // r7
  unsigned int v46; // r11
  int v47; // r3
  char *v48; // r7
  unsigned int v49; // r11
  int v50; // r3
  int v51; // [sp+4h] [bp-30h]
  int v52; // [sp+10h] [bp-24h]
  unsigned int OpenCoreNum2; // [sp+14h] [bp-20h]
  unsigned int OpenCoreNum3; // [sp+18h] [bp-1Ch]
  unsigned int OpenCoreNum4; // [sp+1Ch] [bp-18h]
  unsigned int OpenCoreNum5; // [sp+20h] [bp-14h]
  unsigned int OpenCoreNum6; // [sp+24h] [bp-10h]
  unsigned int OpenCoreNum7; // [sp+28h] [bp-Ch]
  work *works; // [sp+2Ch] [bp-8h]
  work *worksa; // [sp+2Ch] [bp-8h]
  work *worksb; // [sp+2Ch] [bp-8h]
  work *worksc; // [sp+2Ch] [bp-8h]
  work *worksd; // [sp+2Ch] [bp-8h]
  work *workse; // [sp+2Ch] [bp-8h]
  work *worksf; // [sp+2Ch] [bp-8h]

  v1 = &Conf;
  v51 = which_chain;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  v3 = gAsic_Core_Nonce_Num[which_chain][0];
  OpenCoreNum8 = Conf.OpenCoreNum8;
  v5 = 0;
  v6 = v3 - 1;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  OpenCoreNum5 = Conf.OpenCoreNum5;
  OpenCoreNum6 = Conf.OpenCoreNum6;
  OpenCoreNum7 = Conf.OpenCoreNum7;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  printf("every CORE require nonce number: %u\n\n", Conf.pattern_number);
  printf("Open core number : Conf.OpenCoreNum1 = %u = 0x%08x\n", Conf.OpenCoreNum1, Conf.OpenCoreNum1);
  printf("Open core number : Conf.OpenCoreNum2 = %u = 0x%08x\n", Conf.OpenCoreNum2, Conf.OpenCoreNum2);
  printf("Open core number : Conf.OpenCoreNum3 = %u = 0x%08x\n", Conf.OpenCoreNum3, Conf.OpenCoreNum3);
  printf("Open core number : Conf.OpenCoreNum4 = %u = 0x%08x\n", Conf.OpenCoreNum4, Conf.OpenCoreNum4);
  printf("Open core number : Conf.OpenCoreNum5 = %u = 0x%08x\n", Conf.OpenCoreNum5, Conf.OpenCoreNum5);
  printf("Open core number : Conf.OpenCoreNum6 = %u = 0x%08x\n", Conf.OpenCoreNum6, Conf.OpenCoreNum6);
  printf("Open core number : Conf.OpenCoreNum7 = %u = 0x%08x\n", Conf.OpenCoreNum7, Conf.OpenCoreNum7);
  printf("Open core number : Conf.OpenCoreNum8 = %u = 0x%08x\n\n", Conf.OpenCoreNum8, Conf.OpenCoreNum8);
  do
  {
    if ( (v5 & 7) == 0 )
    {
      putchar(10);
    }

    v7 = v5;
    v8 = v6[1];
    ++v6;
    ++v5;
    printf("core[%03d]=%02d\t", v7, v8);
  }
  while ( v5 != 256 );

  v9 = 0;
  v10 = 0;
  v11 = 3;
  v52 = 4 * v51;
  puts("\n\n");
  do
  {
    while ( 1 )
    {
      if ( v10 > 31 )
      {
        if ( v10 - 32 <= 31 )
        {
          if ( (OpenCoreNum2 & 1) != 0 )
          {
            v24 = cgpu.works[v9];
            if ( *v3 < v1->pattern_number )
            {
              works = cgpu.works[v9];
              printf("core[%03d] = %d,      lost these nonce : ", v10);
              if ( v1->pattern_number )
              {
                v25 = (char *)works + v52;
                v26 = 0;
                do
                {
                  v27 = *((_DWORD *)v25 + 13);
                  v25 += 68;
                  if ( !v27 )
                  {
                    printf("%d  ", v26);
                  }

                  ++v26;
                }
                while ( v1->pattern_number > v26 );
              }

              v11 = 2;
              putchar(10);
            }

            ++v9;
            OpenCoreNum2 >>= 1;
          }
          else
          {
            OpenCoreNum2 >>= 1;
          }
        }

        else if ( v10 - 64 <= 31 )
        {
          if ( (OpenCoreNum3 & 1) != 0 )
          {
            v41 = cgpu.works[v9];
            if ( *v3 < v1->pattern_number )
            {
              worksf = cgpu.works[v9];
              printf("core[%03d] = %d,      lost these nonce : ", v10);
              if ( v1->pattern_number )
              {
                v48 = (char *)worksf + v52;
                v49 = 0;
                do
                {
                  v50 = *((_DWORD *)v48 + 13);
                  v48 += 68;
                  if ( !v50 )
                  {
                    printf("%d  ", v49);
                  }

                  ++v49;
                }
                while ( v1->pattern_number > v49 );
              }

              v11 = 2;
              putchar(10);
            }

            ++v9;
            OpenCoreNum3 >>= 1;
          }
          else
          {
            OpenCoreNum3 >>= 1;
          }
        }

        else if ( v10 - 96 <= 31 )
        {
          if ( (OpenCoreNum4 & 1) != 0 )
          {
            v40 = cgpu.works[v9];
            if ( *v3 < v1->pattern_number )
            {
              worksd = cgpu.works[v9];
              printf("core[%03d] = %d,      lost these nonce : ", v10);
              if ( v1->pattern_number )
              {
                v42 = (char *)worksd + v52;
                v43 = 0;
                do
                {
                  v44 = *((_DWORD *)v42 + 13);
                  v42 += 68;
                  if ( !v44 )
                  {
                    printf("%d  ", v43);
                  }

                  ++v43;
                }
                while ( v1->pattern_number > v43 );
              }

              v11 = 2;
              putchar(10);
            }

            ++v9;
            OpenCoreNum4 >>= 1;
          }
          else
          {
            OpenCoreNum4 >>= 1;
          }
        }

        else if ( v10 - 128 <= 31 )
        {
          if ( (OpenCoreNum5 & 1) != 0 )
          {
            v33 = cgpu.works[v9];
            if ( *v3 < v1->pattern_number )
            {
              worksc = cgpu.works[v9];
              printf("core[%03d] = %d,      lost these nonce : ", v10);
              if ( v1->pattern_number )
              {
                v37 = (char *)worksc + v52;
                v38 = 0;
                do
                {
                  v39 = *((_DWORD *)v37 + 13);
                  v37 += 68;
                  if ( !v39 )
                  {
                    printf("%d  ", v38);
                  }

                  ++v38;
                }
                while ( v1->pattern_number > v38 );
              }

              v11 = 2;
              putchar(10);
            }

            ++v9;
            OpenCoreNum5 >>= 1;
          }
          else
          {
            OpenCoreNum5 >>= 1;
          }
        }

        else if ( v10 - 160 <= 31 )
        {
          if ( (OpenCoreNum6 & 1) != 0 )
          {
            v32 = cgpu.works[v9];
            if ( *v3 < v1->pattern_number )
            {
              worksb = cgpu.works[v9];
              printf("core[%03d] = %d,      lost these nonce : ", v10);
              if ( v1->pattern_number )
              {
                v34 = (char *)worksb + v52;
                v35 = 0;
                do
                {
                  v36 = *((_DWORD *)v34 + 13);
                  v34 += 68;
                  if ( !v36 )
                  {
                    printf("%d  ", v35);
                  }

                  ++v35;
                }
                while ( v1->pattern_number > v35 );
              }

              v11 = 2;
              putchar(10);
            }

            ++v9;
            OpenCoreNum6 >>= 1;
          }
          else
          {
            OpenCoreNum6 >>= 1;
          }
        }

        else if ( v10 - 192 <= 31 )
        {
          if ( (OpenCoreNum7 & 1) != 0 )
          {
            v31 = cgpu.works[v9];
            if ( *v3 < v1->pattern_number )
            {
              workse = cgpu.works[v9];
              printf("core[%03d] = %d,      lost these nonce : ", v10);
              if ( v1->pattern_number )
              {
                v45 = (char *)workse + v52;
                v46 = 0;
                do
                {
                  v47 = *((_DWORD *)v45 + 13);
                  v45 += 68;
                  if ( !v47 )
                  {
                    printf("%d  ", v46);
                  }

                  ++v46;
                }
                while ( v1->pattern_number > v46 );
              }

              v11 = 2;
              putchar(10);
            }

            ++v9;
            OpenCoreNum7 >>= 1;
          }
          else
          {
            OpenCoreNum7 >>= 1;
          }
        }

        else if ( (OpenCoreNum8 & 1) != 0 )
        {
          v12 = cgpu.works[v9];
          if ( *v3 < v1->pattern_number )
          {
            worksa = cgpu.works[v9];
            printf("core[%03d] = %d,      lost these nonce : ", v10);
            if ( v1->pattern_number )
            {
              v28 = (char *)worksa + v52;
              v29 = 0;
              do
              {
                v30 = *((_DWORD *)v28 + 13);
                v28 += 68;
                if ( !v30 )
                {
                  printf("%d  ", v29);
                }

                ++v29;
              }
              while ( v1->pattern_number > v29 );
            }

            v11 = 2;
            putchar(10);
          }

          OpenCoreNum8 >>= 1;
          ++v9;
        }
        else
        {
          OpenCoreNum8 >>= 1;
        }

        goto LABEL_x39BC;
      }

      if ( (OpenCoreNum1 & 1) != 0 )
      {
        break;
      }

      OpenCoreNum1 >>= 1;

LABEL_x39BC:
      ++v10;
      ++v3;
      if ( v10 == 256 )
      {
        goto LABEL_x39C8;
      }
    }

    if ( *v3 < v1->pattern_number )
    {
      v16 = cgpu.works[v9];
      printf("core[%03d] = %d,      lost these nonce : ", v10);
      if ( v1->pattern_number )
      {
        v17 = (char *)v16 + v52;
        v18 = v1;
        v19 = 0;
        v20 = v10;
        v21 = v18;
        do
        {
          while ( 1 )
          {
            v22 = *((_DWORD *)v17 + 13);
            v17 += 68;
            if ( !v22 )
            {
              break;
            }

            if ( v21->pattern_number <= ++v19 )
            {
              goto LABEL_x3B86;
            }
          }

          printf("%d  ", v19++);
        }
        while ( v21->pattern_number > v19 );

LABEL_x3B86:
        v23 = v21;
        v10 = v20;
        v1 = v23;
      }

      v11 = 2;
      putchar(10);
    }

    ++v10;
    OpenCoreNum1 >>= 1;
    ++v9;
    ++v3;
  }
  while ( v10 != 256 );

LABEL_x39C8:
  if ( v1->TempSensor1 )
  {
    if ( Sensor1_temp && Sensor1_OK && !gNotReadOutTemp )
    {
      printf("temperature1 = %d\n", Sensor1_temp);
    }
    else
    {
      v11 &= ~2u;
      puts("temperature1 check error");
    }
  }

  if ( v1->TempSensor2 )
  {
    if ( Sensor2_temp && Sensor2_OK && !gNotReadOutTemp )
    {
      printf("temperature2 = %d\n", Sensor2_temp);
    }
    else
    {
      v11 &= ~2u;
      puts("temperature2 check error");
    }
  }

  if ( v1->TempSensor3 )
  {
    if ( Sensor3_temp && Sensor3_OK && !gNotReadOutTemp )
    {
      printf("temperature3 = %d\n", Sensor3_temp);
    }
    else
    {
      v11 &= ~2u;
      puts("temperature3 check error");
    }
  }

  puts("\n------------------------------------------------------------------------------------------------------\n");
  printf("Chain%d total valid nonce number: %d\n\n", v51, gValid_Nonce_Num[v51]);
  if ( (v11 & 1) != 0 )
  {
    LOWORD(v13) = -25288;
  }
  else
  {
    LOWORD(v13) = -25276;
  }

  HIWORD(v13) = 2;
  puts(v13);
  if ( (v11 & 2) != 0 )
  {
    LOWORD(v14) = -21748;
  }
  else
  {
    LOWORD(v14) = -21736;
  }

  HIWORD(v14) = 2;
  puts(v14);
  printf("HW number = %d\n\n", gHw_Nonce_Num[v51]);
  return v11;
}
