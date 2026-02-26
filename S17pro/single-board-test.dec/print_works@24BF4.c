void print_works()
{
  unsigned int v0; // r10
  unsigned int pattern_number; // r3
  unsigned int mm; // r9
  unsigned int v3; // r8
  unsigned int v4; // r4
  int v5; // t1
  unsigned int v6; // r4
  int v7; // t1
  int v8; // r8
  unsigned int v9; // r7
  unsigned __int8 *i; // r5
  unsigned __int8 *v11; // r6
  int v12; // t1
  unsigned __int8 *v13; // r6
  int v14; // t1
  unsigned int v15; // r7
  unsigned __int8 *j; // r5
  unsigned __int8 *v17; // r6
  int v18; // t1
  unsigned __int8 *v19; // r6
  int v20; // t1
  unsigned int v21; // r7
  unsigned __int8 *k; // r5
  unsigned __int8 *v23; // r6
  int v24; // t1
  unsigned __int8 *v25; // r6
  int v26; // t1
  unsigned int v27; // r7
  unsigned __int8 *m; // r5
  unsigned __int8 *v29; // r6
  int v30; // t1
  unsigned __int8 *v31; // r6
  int v32; // t1
  unsigned int v33; // r7
  unsigned __int8 *n; // r5
  unsigned __int8 *v35; // r6
  int v36; // t1
  unsigned __int8 *v37; // r6
  int v38; // t1
  unsigned int v39; // r7
  unsigned __int8 *ii; // r5
  unsigned __int8 *v41; // r6
  int v42; // t1
  unsigned __int8 *v43; // r6
  int v44; // t1
  unsigned int v45; // r7
  unsigned __int8 *jj; // r5
  unsigned __int8 *v47; // r6
  int v48; // t1
  unsigned __int8 *v49; // r6
  int v50; // t1
  unsigned int v51; // r7
  unsigned __int8 *kk; // r5
  unsigned __int8 *v53; // r6
  int v54; // t1
  unsigned __int8 *v55; // r6
  int v56; // t1
  unsigned int which_asic; // [sp+4h] [bp-30h]
  unsigned int which_asica; // [sp+4h] [bp-30h]
  unsigned int OpenCoreNum1; // [sp+8h] [bp-2Ch]
  unsigned int OpenCoreNum1a; // [sp+8h] [bp-2Ch]
  unsigned int OpenCoreNum2; // [sp+Ch] [bp-28h]
  unsigned int OpenCoreNum3; // [sp+10h] [bp-24h]
  unsigned int OpenCoreNum4; // [sp+14h] [bp-20h]
  unsigned int OpenCoreNum5; // [sp+18h] [bp-1Ch]
  unsigned int OpenCoreNum5a; // [sp+18h] [bp-1Ch]
  unsigned int OpenCoreNum6; // [sp+1Ch] [bp-18h]
  unsigned int OpenCoreNum7; // [sp+20h] [bp-14h]
  unsigned int OpenCoreNum8; // [sp+24h] [bp-10h]

  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  OpenCoreNum5 = Conf.OpenCoreNum5;
  OpenCoreNum6 = Conf.OpenCoreNum6;
  OpenCoreNum7 = Conf.OpenCoreNum7;
  OpenCoreNum8 = Conf.OpenCoreNum8;
  printf("\n--- %s begin\n\n", "print_works");
  if ( Conf.AsicNum == 1 )
  {
    v8 = 0;
    which_asica = 0;
    do
    {
      if ( (OpenCoreNum1 & 1) != 0 )
      {
        v9 = 0;
        for ( i = &cgpu.works[which_asica]->data[11]; Conf.pattern_number > v9; i += 68 )
        {
          v11 = i;
          printf("core[%02d][%02d].midstate=0x", v8, v9);
          do
          {
            v12 = *++v11;
            printf("%02x", v12);
          }
          while ( v11 != i + 32 );

          v13 = i - 12;
          printf(" data2=");
          do
          {
            v14 = *++v13;
            printf("%02x", v14);
          }
          while ( v13 != i );

          ++v9;
          printf(" nonce=0x%08x\n", *(_DWORD *)(i - 15));
        }

        ++which_asica;
        putchar(10);
      }

      ++v8;
      OpenCoreNum1 >>= 1;
    }
    while ( v8 != 32 );

    do
    {
      if ( (OpenCoreNum2 & 1) != 0 )
      {
        v15 = 0;
        for ( j = &cgpu.works[which_asica]->data[11]; Conf.pattern_number > v15; j += 68 )
        {
          v17 = j;
          printf("core[%02d][%02d].midstate=0x", v8, v15);
          do
          {
            v18 = *++v17;
            printf("%02x", v18);
          }
          while ( v17 != j + 32 );

          v19 = j - 12;
          printf(" data2=");
          do
          {
            v20 = *++v19;
            printf("%02x", v20);
          }
          while ( v19 != j );

          ++v15;
          printf(" nonce=0x%08x\n", *(_DWORD *)(j - 15));
        }

        ++which_asica;
        putchar(10);
      }

      ++v8;
      OpenCoreNum2 >>= 1;
    }
    while ( v8 != 64 );

    do
    {
      if ( (OpenCoreNum3 & 1) != 0 )
      {
        v21 = 0;
        for ( k = &cgpu.works[which_asica]->data[11]; Conf.pattern_number > v21; k += 68 )
        {
          v23 = k;
          printf("core[%02d][%02d].midstate=0x", v8, v21);
          do
          {
            v24 = *++v23;
            printf("%02x", v24);
          }
          while ( v23 != k + 32 );

          v25 = k - 12;
          printf(" data2=");
          do
          {
            v26 = *++v25;
            printf("%02x", v26);
          }
          while ( v25 != k );

          ++v21;
          printf(" nonce=0x%08x\n", *(_DWORD *)(k - 15));
        }

        ++which_asica;
        putchar(10);
      }

      ++v8;
      OpenCoreNum3 >>= 1;
    }
    while ( v8 != 96 );

    do
    {
      if ( (OpenCoreNum4 & 1) != 0 )
      {
        v27 = 0;
        for ( m = &cgpu.works[which_asica]->data[11]; Conf.pattern_number > v27; m += 68 )
        {
          v29 = m;
          printf("core[%02d][%02d].midstate=0x", v8, v27);
          do
          {
            v30 = *++v29;
            printf("%02x", v30);
          }
          while ( v29 != m + 32 );

          v31 = m - 12;
          printf(" data2=");
          do
          {
            v32 = *++v31;
            printf("%02x", v32);
          }
          while ( v31 != m );

          ++v27;
          printf(" nonce=0x%08x\n", *(_DWORD *)(m - 15));
        }

        ++which_asica;
        putchar(10);
      }

      ++v8;
      OpenCoreNum4 >>= 1;
    }
    while ( v8 != 128 );

    do
    {
      if ( (OpenCoreNum5 & 1) != 0 )
      {
        v33 = 0;
        for ( n = &cgpu.works[which_asica]->data[11]; Conf.pattern_number > v33; n += 68 )
        {
          v35 = n;
          printf("core[%02d][%02d].midstate=0x", v8, v33);
          do
          {
            v36 = *++v35;
            printf("%02x", v36);
          }
          while ( v35 != n + 32 );

          v37 = n - 12;
          printf(" data2=");
          do
          {
            v38 = *++v37;
            printf("%02x", v38);
          }
          while ( v37 != n );

          ++v33;
          printf(" nonce=0x%08x\n", *(_DWORD *)(n - 15));
        }

        ++which_asica;
        putchar(10);
      }

      ++v8;
      OpenCoreNum5 >>= 1;
    }
    while ( v8 != 160 );

    do
    {
      if ( (OpenCoreNum6 & 1) != 0 )
      {
        v39 = 0;
        for ( ii = &cgpu.works[which_asica]->data[11]; Conf.pattern_number > v39; ii += 68 )
        {
          v41 = ii;
          printf("core[%02d][%02d].midstate=0x", v8, v39);
          do
          {
            v42 = *++v41;
            printf("%02x", v42);
          }
          while ( ii + 32 != v41 );

          v43 = ii - 12;
          printf(" data2=");
          do
          {
            v44 = *++v43;
            printf("%02x", v44);
          }
          while ( v43 != ii );

          ++v39;
          printf(" nonce=0x%08x\n", *(_DWORD *)(ii - 15));
        }

        ++which_asica;
        putchar(10);
      }

      ++v8;
      OpenCoreNum6 >>= 1;
    }
    while ( v8 != 192 );

    do
    {
      if ( (OpenCoreNum7 & 1) != 0 )
      {
        v45 = 0;
        for ( jj = &cgpu.works[which_asica]->data[11]; Conf.pattern_number > v45; jj += 68 )
        {
          v47 = jj;
          printf("core[%02d][%02d].midstate=0x", v8, v45);
          do
          {
            v48 = *++v47;
            printf("%02x", v48);
          }
          while ( jj + 32 != v47 );

          v49 = jj - 12;
          printf(" data2=");
          do
          {
            v50 = *++v49;
            printf("%02x", v50);
          }
          while ( v49 != jj );

          ++v45;
          printf(" nonce=0x%08x\n", *(_DWORD *)(jj - 15));
        }

        ++which_asica;
        putchar(10);
      }

      ++v8;
      OpenCoreNum7 >>= 1;
    }
    while ( v8 != 224 );

    do
    {
      if ( (OpenCoreNum8 & 1) != 0 )
      {
        v51 = 0;
        for ( kk = &cgpu.works[which_asica]->data[11]; Conf.pattern_number > v51; kk += 68 )
        {
          v53 = kk;
          printf("core[%02d][%02d].midstate=0x", v8, v51);
          do
          {
            v54 = *++v53;
            printf("%02x", v54);
          }
          while ( kk + 32 != v53 );

          v55 = kk - 12;
          printf(" data2=");
          do
          {
            v56 = *++v55;
            printf("%02x", v56);
          }
          while ( v55 != kk );

          ++v51;
          printf(" nonce=0x%08x\n", *(_DWORD *)(kk - 15));
        }

        ++which_asica;
        putchar(10);
      }

      ++v8;
      OpenCoreNum8 >>= 1;
    }
    while ( v8 != 256 );
  }

  else if ( Conf.AsicNum )
  {
    OpenCoreNum5a = 2822252;
    which_asic = 0;
    do
    {
      v0 = 0;
      OpenCoreNum1a = *(_DWORD *)(OpenCoreNum5a + 4);
      OpenCoreNum5a += 4;
      if ( Conf.CoreNum )
      {
        do
        {
          pattern_number = Conf.pattern_number;
          for ( mm = 0; Conf.pattern_number > mm; pattern_number = Conf.pattern_number )
          {
            v3 = OpenCoreNum1a + 68 * (mm + pattern_number * v0);
            v4 = v3 + 19;
            printf("asic[%02d][%02d][%02d].midstate=0x", which_asic, v0, mm);
            do
            {
              v5 = *(unsigned __int8 *)++v4;
              printf("%02x", v5);
            }
            while ( v4 != v3 + 51 );

            v6 = v3 + 7;
            printf(" data2=");
            do
            {
              v7 = *(unsigned __int8 *)++v6;
              printf("%02x", v7);
            }
            while ( v3 + 19 != v6 );

            ++mm;
            printf(" nonce=0x%08x\n", *(_DWORD *)(v3 + 4));
          }

          ++v0;
        }
        while ( Conf.CoreNum > v0 );
      }

      ++which_asic;
      putchar(10);
    }
    while ( Conf.AsicNum > which_asic );
  }

  j_printf("\n--- %s end\n\n", "print_works");
}
