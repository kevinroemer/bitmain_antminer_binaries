int __fastcall single_BM1397_check_nonce(unsigned __int8 which_chain, unsigned int *buf)
{
  unsigned int v2; // r5
  int v3; // r8
  unsigned int v4; // r10
  unsigned int v5; // r7
  unsigned int v6; // r2
  int v7; // r6
  unsigned int OpenCoreNum1; // r1
  unsigned int OpenCoreNum2; // r0
  unsigned int OpenCoreNum3; // r4
  unsigned int OpenCoreNum5; // lr
  unsigned int OpenCoreNum6; // r12
  unsigned int OpenCoreNum7; // r11
  int v14; // r3
  bool v15; // zf
  int v16; // r2
  work *v17; // r7
  int *v18; // r7
  int result; // r0
  unsigned int v20; // r3
  int v21; // r4
  work *v22; // r4
  unsigned int v23; // r7
  work *v24; // r0
  int v25; // r0
  unsigned int OpenCoreNum4; // r3
  int v27; // lr
  int v28; // r6
  unsigned int v29; // r4
  unsigned int v30; // r1
  int v31; // r11
  int v32; // r3
  unsigned int v33; // r3
  int v34; // r9
  unsigned int v35; // r3
  int v36; // r12
  unsigned int v37; // r3
  int v38; // r9
  unsigned int v39; // r3
  int v40; // r9
  unsigned int OpenCoreNum8; // r1

  v2 = buf[1];
  v3 = which_chain;
  v4 = *buf;
  v5 = HIWORD(*buf) & 0x7FFF;
  v6 = (unsigned __int8)(v2 >> 14) / gChain_Asic_Interval;
  v7 = (v2 >> 31) | (2 * ((v2 >> 22) & 0x1FF));
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum5 = Conf.OpenCoreNum5;
  OpenCoreNum6 = Conf.OpenCoreNum6;
  OpenCoreNum7 = Conf.OpenCoreNum7;
  if ( v6 )
  {
    printf(
      "%s: received ASIC%02d nonce. error!!! data[0] = 0x%08x, received nonce = 0x%08x\n",
      "single_BM1397_check_nonce",
      v6,
      v4,
      v2);
    return -1;
  }

  if ( v7 >= 672 )
  {
    printf(
      "%s: received core%02d nonce. error!!! data[0] = 0x%08x, received nonce = 0x%08x\n",
      "single_BM1397_check_nonce",
      (v2 >> 31) | (2 * ((v2 >> 22) & 0x1FF)),
      v4,
      v2);
    return -1;
  }

  if ( v5 >= Conf.pattern_number )
  {
    printf(
      "%s: received work_id = %02d nonce. error!!! data[0] = 0x%08x, received nonce = 0x%08x\n",
      "single_BM1397_check_nonce",
      v5,
      v4,
      v2);
    return -1;
  }

  if ( v7 <= 31 )
  {
    v20 = (unsigned __int8)(v2 >> 14) / gChain_Asic_Interval;
    do
    {
      ++v20;
      if ( (OpenCoreNum1 & 1) != 0 )
      {
        ++v6;
      }

      OpenCoreNum1 >>= 1;
    }
    while ( v20 != v7 + 1 );

    goto LABEL_x9BC;
  }

  if ( (unsigned int)(v7 - 32) <= 31 )
  {
    v14 = 32;
    do
    {
      v15 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      --v14;
    }
    while ( v14 );

    do
    {
      ++v14;
      if ( (OpenCoreNum2 & 1) != 0 )
      {
        ++v6;
      }

      OpenCoreNum2 >>= 1;
    }
    while ( v7 - 31 != v14 );

LABEL_x9BC:
    v16 = v6 - 1;
    goto LABEL_x9BE;
  }

  if ( (unsigned int)(v7 - 64) <= 31 )
  {
    v32 = 32;
    do
    {
      v15 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum2 & 1) == 0;
      OpenCoreNum2 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      --v32;
    }
    while ( v32 );

    do
    {
      ++v32;
      if ( (OpenCoreNum3 & 1) != 0 )
      {
        ++v6;
      }

      OpenCoreNum3 >>= 1;
    }
    while ( v7 - 63 != v32 );

    goto LABEL_x9BC;
  }

  if ( (unsigned int)(v7 - 96) <= 31 )
  {
    OpenCoreNum4 = Conf.OpenCoreNum4;
    v27 = 32;
    do
    {
      v15 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum2 & 1) == 0;
      OpenCoreNum2 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum3 & 1) == 0;
      OpenCoreNum3 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      --v27;
    }
    while ( v27 );

    do
    {
      ++v27;
      if ( (OpenCoreNum4 & 1) != 0 )
      {
        ++v6;
      }

      OpenCoreNum4 >>= 1;
    }
    while ( v27 != v7 - 95 );

    goto LABEL_x9BC;
  }

  if ( (unsigned int)(v7 - 128) <= 31 )
  {
    v35 = Conf.OpenCoreNum4;
    v36 = 32;
    do
    {
      v15 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum2 & 1) == 0;
      OpenCoreNum2 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum3 & 1) == 0;
      OpenCoreNum3 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (v35 & 1) == 0;
      v35 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      --v36;
    }
    while ( v36 );

    do
    {
      ++v36;
      if ( (OpenCoreNum5 & 1) != 0 )
      {
        ++v6;
      }

      OpenCoreNum5 >>= 1;
    }
    while ( v36 != v7 - 127 );

    goto LABEL_x9BC;
  }

  if ( (unsigned int)(v7 - 160) <= 31 )
  {
    v33 = Conf.OpenCoreNum4;
    v34 = 32;
    do
    {
      v15 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum2 & 1) == 0;
      OpenCoreNum2 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum3 & 1) == 0;
      OpenCoreNum3 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (v33 & 1) == 0;
      v33 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum5 & 1) == 0;
      OpenCoreNum5 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      --v34;
    }
    while ( v34 );

    do
    {
      ++v34;
      if ( (OpenCoreNum6 & 1) != 0 )
      {
        ++v6;
      }

      OpenCoreNum6 >>= 1;
    }
    while ( v7 - 159 != v34 );

    goto LABEL_x9BC;
  }

  if ( (unsigned int)(v7 - 192) <= 31 )
  {
    v37 = Conf.OpenCoreNum4;
    v38 = 32;
    v6 = 0;
    do
    {
      v15 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum2 & 1) == 0;
      OpenCoreNum2 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum3 & 1) == 0;
      OpenCoreNum3 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (v37 & 1) == 0;
      v37 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum5 & 1) == 0;
      OpenCoreNum5 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum6 & 1) == 0;
      OpenCoreNum6 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      --v38;
    }
    while ( v38 );

    do
    {
      ++v38;
      if ( (OpenCoreNum7 & 1) != 0 )
      {
        ++v6;
      }

      OpenCoreNum7 >>= 1;
    }
    while ( v38 != v7 - 191 );

    goto LABEL_x9BC;
  }

  if ( (unsigned int)(v7 - 224) <= 31 )
  {
    v39 = Conf.OpenCoreNum4;
    v40 = 32;
    v6 = 0;
    do
    {
      v15 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum2 & 1) == 0;
      OpenCoreNum2 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum3 & 1) == 0;
      OpenCoreNum3 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (v39 & 1) == 0;
      v39 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum5 & 1) == 0;
      OpenCoreNum5 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum6 & 1) == 0;
      OpenCoreNum6 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      v15 = (OpenCoreNum7 & 1) == 0;
      OpenCoreNum7 >>= 1;
      if ( !v15 )
      {
        ++v6;
      }

      --v40;
    }
    while ( v40 );

    OpenCoreNum8 = Conf.OpenCoreNum8;
    do
    {
      ++v40;
      if ( (OpenCoreNum8 & 1) != 0 )
      {
        ++v6;
      }

      OpenCoreNum8 >>= 1;
    }
    while ( v40 != v7 - 223 );

    goto LABEL_x9BC;
  }

  printf("%s: which_core = %d, error!!!\n", "single_BM1397_check_nonce", (v2 >> 31) | (2 * ((v2 >> 22) & 0x1FF)));
  v16 = -1;

LABEL_x9BE:
  v17 = &cgpu.works[v16][v5];
  if ( v2 == v17->nonce )
  {
    v18 = &v17->id + v3;
    result = v18[13];
    if ( result )
    {
      v18[13] = result + 1;
      ++gRepeated_Nonce_Id[v3];
      return 0;
    }
    else
    {
      v28 = v7 + (v3 << 17);
      v29 = gValid_Nonce_Num[v3];
      v18[13] = 1;
      v30 = gAsic_Core_Nonce_Num[0][0][v28];
      gValid_Nonce_Num[v3] = v29 + 1;
      gAsic_Core_Nonce_Num[0][0][v28] = v30 + 1;
    }
  }
  else
  {
    pthread_mutex_lock(&HW_check_mutex[v3]);
    v21 = gWork_Num_For_Hw_Check;
    if ( gWork_Num_For_Hw_Check )
    {
      v22 = gWorks_For_Hw_Check[v3];
      v23 = 0;
      do
      {
        v24 = v22;
        ++v23;
        ++v22;
        v25 = check_hw(v24, v2, 0);
        if ( !v25 )
        {
          pthread_mutex_unlock(&HW_check_mutex[v3]);
          return 0;
        }
      }
      while ( gWork_Num_For_Hw_Check > v23 );

      v31 = v25;
      pthread_mutex_unlock(&HW_check_mutex[v3]);
      if ( v31 == 1 )
      {
        ++gHw_Nonce_Num[v3];
        printf("%s: Find a HW. Chain%d ASIC%d Core%d : nonce = 0x%08x.\n", "single_BM1397_check_nonce", v3, 0, v7, v2);
      }

      return 0;
    }
    else
    {
      pthread_mutex_unlock(&HW_check_mutex[v3]);
      return v21;
    }
  }

  return result;
}
