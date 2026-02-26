unsigned int __fastcall single_BM1397_get_result(unsigned __int8 which_chain)
{
  configuration *v1; // r8
  unsigned int OpenCoreNum1; // r9
  unsigned int *v3; // r5
  int v4; // r7
  unsigned int *v5; // r4
  int v6; // r1
  unsigned int v7; // t1
  int v8; // r10
  const char *v9; // r6
  unsigned int v10; // r4
  unsigned int v11; // r11
  const char *v12; // r0
  const char *v13; // r0
  work *v15; // r11
  const char *v16; // r3
  char *v17; // r2
  configuration *v18; // r6
  unsigned int v19; // r11
  char *v20; // r5
  const char *v21; // r8
  int v22; // r1
  const char *v23; // r3
  work *v24; // r3
  work *v25; // r3
  work *v26; // r3
  work *v27; // r3
  char *v28; // r11
  unsigned int v29; // r4
  int v30; // r1
  work *v31; // r3
  work *v32; // r3
  work *v33; // r3
  char *v34; // r11
  unsigned int v35; // r4
  int v36; // r1
  work *v37; // r3
  char *v38; // r11
  unsigned int v39; // r4
  int v40; // r1
  work *v41; // r3
  work *v42; // r3
  work *v43; // r3
  char *v44; // r11
  unsigned int v45; // r4
  int v46; // r1
  work *v47; // r3
  char *v48; // r11
  unsigned int v49; // r4
  int v50; // r1
  work *v51; // r3
  char *v52; // r11
  unsigned int v53; // r4
  int v54; // r1
  work *v55; // r3
  char *v56; // r11
  unsigned int v57; // r4
  int v58; // r1
  int v59; // [sp+0h] [bp-34h]
  int v60; // [sp+4h] [bp-30h]
  unsigned int OpenCoreNum2; // [sp+Ch] [bp-28h]
  unsigned int OpenCoreNum3; // [sp+10h] [bp-24h]
  unsigned int OpenCoreNum4; // [sp+14h] [bp-20h]
  unsigned int OpenCoreNum5; // [sp+18h] [bp-1Ch]
  unsigned int OpenCoreNum6; // [sp+1Ch] [bp-18h]
  unsigned int OpenCoreNum7; // [sp+20h] [bp-14h]
  unsigned int OpenCoreNum8; // [sp+24h] [bp-10h]
  work *works; // [sp+28h] [bp-Ch]
  work *worksh; // [sp+28h] [bp-Ch]
  work *worksa; // [sp+28h] [bp-Ch]
  work *worksi; // [sp+28h] [bp-Ch]
  work *worksb; // [sp+28h] [bp-Ch]
  work *worksj; // [sp+28h] [bp-Ch]
  work *worksc; // [sp+28h] [bp-Ch]
  work *worksk; // [sp+28h] [bp-Ch]
  work *worksd; // [sp+28h] [bp-Ch]
  work *worksl; // [sp+28h] [bp-Ch]
  work *workse; // [sp+28h] [bp-Ch]
  work *worksm; // [sp+28h] [bp-Ch]
  work *worksf; // [sp+28h] [bp-Ch]
  work *worksn; // [sp+28h] [bp-Ch]
  work *worksg; // [sp+28h] [bp-Ch]

  v1 = &Conf;
  v59 = which_chain;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  v3 = gAsic_Core_Nonce_Num[which_chain][0];
  v4 = 0;
  v5 = v3 - 1;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  OpenCoreNum5 = Conf.OpenCoreNum5;
  OpenCoreNum6 = Conf.OpenCoreNum6;
  OpenCoreNum7 = Conf.OpenCoreNum7;
  OpenCoreNum8 = Conf.OpenCoreNum8;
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
    if ( !(v4 << 29) )
    {
      putchar(10);
    }

    v6 = v4;
    v7 = v5[1];
    ++v5;
    ++v4;
    printf("core[%03d]=%02d\t", v6, v7);
  }
  while ( v4 != 672 );

  v8 = 0;
  v9 = "%s: which_core = %d, error!!!\n";
  v10 = 0;
  v60 = 4 * v59;
  v11 = 3;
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
            v24 = cgpu.works[v8];
            if ( *v3 < v1->pattern_number )
            {
              worksj = cgpu.works[v8];
              printf("core[%03d] = %d,      lost these nonce : ", v10, *v3);
              v37 = worksj;
              if ( v1->pattern_number )
              {
                worksc = (work *)v10;
                v38 = (char *)v37 + v60;
                v39 = 0;
                do
                {
                  v40 = *((_DWORD *)v38 + 13);
                  v38 += 68;
                  if ( !v40 )
                  {
                    printf("%d  ", v39);
                  }

                  ++v39;
                }
                while ( v1->pattern_number > v39 );

                v10 = (unsigned int)worksc;
              }

              v11 = 2;
              putchar(10);
            }

            ++v8;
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
            v42 = cgpu.works[v8];
            if ( *v3 < v1->pattern_number )
            {
              worksn = cgpu.works[v8];
              printf("core[%03d] = %d,      lost these nonce : ", v10, *v3);
              v55 = worksn;
              if ( v1->pattern_number )
              {
                worksg = (work *)v10;
                v56 = (char *)v55 + v60;
                v57 = 0;
                do
                {
                  v58 = *((_DWORD *)v56 + 13);
                  v56 += 68;
                  if ( !v58 )
                  {
                    printf("%d  ", v57);
                  }

                  ++v57;
                }
                while ( v1->pattern_number > v57 );

                v10 = (unsigned int)worksg;
              }

              v11 = 2;
              putchar(10);
            }

            ++v8;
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
            v41 = cgpu.works[v8];
            if ( *v3 < v1->pattern_number )
            {
              worksk = cgpu.works[v8];
              printf("core[%03d] = %d,      lost these nonce : ", v10, *v3);
              v43 = worksk;
              if ( v1->pattern_number )
              {
                worksd = (work *)v10;
                v44 = (char *)v43 + v60;
                v45 = 0;
                do
                {
                  v46 = *((_DWORD *)v44 + 13);
                  v44 += 68;
                  if ( !v46 )
                  {
                    printf("%d  ", v45);
                  }

                  ++v45;
                }
                while ( v1->pattern_number > v45 );

                v10 = (unsigned int)worksd;
              }

              v11 = 2;
              putchar(10);
            }

            ++v8;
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
            v32 = cgpu.works[v8];
            if ( *v3 < v1->pattern_number )
            {
              worksm = cgpu.works[v8];
              printf("core[%03d] = %d,      lost these nonce : ", v10, *v3);
              v51 = worksm;
              if ( v1->pattern_number )
              {
                worksf = (work *)v10;
                v52 = (char *)v51 + v60;
                v53 = 0;
                do
                {
                  v54 = *((_DWORD *)v52 + 13);
                  v52 += 68;
                  if ( !v54 )
                  {
                    printf("%d  ", v53);
                  }

                  ++v53;
                }
                while ( v1->pattern_number > v53 );

                v10 = (unsigned int)worksf;
              }

              v11 = 2;
              putchar(10);
            }

            ++v8;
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
            v31 = cgpu.works[v8];
            if ( *v3 < v1->pattern_number )
            {
              worksi = cgpu.works[v8];
              printf("core[%03d] = %d,      lost these nonce : ", v10, *v3);
              v33 = worksi;
              if ( v1->pattern_number )
              {
                worksb = (work *)v10;
                v34 = (char *)v33 + v60;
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

                v10 = (unsigned int)worksb;
              }

              v11 = 2;
              putchar(10);
            }

            ++v8;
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
            v26 = cgpu.works[v8];
            if ( *v3 < v1->pattern_number )
            {
              worksl = cgpu.works[v8];
              printf("core[%03d] = %d,      lost these nonce : ", v10, *v3);
              v47 = worksl;
              if ( v1->pattern_number )
              {
                workse = (work *)v10;
                v48 = (char *)v47 + v60;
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

                v10 = (unsigned int)workse;
              }

              v11 = 2;
              putchar(10);
            }

            ++v8;
            OpenCoreNum7 >>= 1;
          }
          else
          {
            OpenCoreNum7 >>= 1;
          }
        }

        else if ( v10 - 224 <= 31 )
        {
          if ( (OpenCoreNum8 & 1) != 0 )
          {
            v25 = cgpu.works[v8];
            if ( *v3 < v1->pattern_number )
            {
              worksh = cgpu.works[v8];
              printf("core[%03d] = %d,      lost these nonce : ", v10, *v3);
              v27 = worksh;
              if ( v1->pattern_number )
              {
                worksa = (work *)v10;
                v28 = (char *)v27 + v60;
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

                v10 = (unsigned int)worksa;
              }

              v11 = 2;
              putchar(10);
            }

            ++v8;
            OpenCoreNum8 >>= 1;
          }
          else
          {
            OpenCoreNum8 >>= 1;
          }
        }
        else
        {
          printf(v9, "single_BM1397_get_result", v10);
        }

        goto LABEL_x7158;
      }

      if ( (OpenCoreNum1 & 1) != 0 )
      {
        break;
      }

      OpenCoreNum1 >>= 1;

LABEL_x7158:
      ++v10;
      ++v3;
      if ( v10 == 672 )
      {
        goto LABEL_x7192;
      }
    }

    if ( *v3 < v1->pattern_number )
    {
      v15 = cgpu.works[v8];
      printf("core[%03d] = %d,      lost these nonce : ", v10, *v3);
      if ( v1->pattern_number )
      {
        v16 = v9;
        v17 = (char *)v15 + v60;
        works = (work *)v3;
        v18 = v1;
        v19 = 0;
        v20 = v17;
        v21 = v16;
        do
        {
          while ( 1 )
          {
            v22 = *((_DWORD *)v20 + 13);
            v20 += 68;
            if ( !v22 )
            {
              break;
            }

            if ( v18->pattern_number <= ++v19 )
            {
              goto LABEL_x733C;
            }
          }

          printf("%d  ", v19++);
        }
        while ( v18->pattern_number > v19 );

LABEL_x733C:
        v3 = (unsigned int *)works;
        v23 = v21;
        v1 = v18;
        v9 = v23;
      }

      v11 = 2;
      putchar(10);
    }

    ++v10;
    OpenCoreNum1 >>= 1;
    ++v8;
    ++v3;
  }
  while ( v10 != 672 );

LABEL_x7192:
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
  printf("Chain%d total valid nonce number: %d\n\n", v59, gValid_Nonce_Num[v59]);
  if ( (v11 & 1) != 0 )
  {
    LOWORD(v12) = -25288;
  }
  else
  {
    LOWORD(v12) = -25276;
  }

  HIWORD(v12) = 2;
  puts(v12);
  if ( (v11 & 2) != 0 )
  {
    LOWORD(v13) = -21748;
  }
  else
  {
    LOWORD(v13) = -21736;
  }

  HIWORD(v13) = 2;
  puts(v13);
  printf("HW number = %d\n\n", gHw_Nonce_Num[v59]);
  return v11;
}
