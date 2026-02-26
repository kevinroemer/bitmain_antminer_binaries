int __fastcall single_BM1385_check_nonce(unsigned __int8 which_chain, unsigned __int8 *nonce_data)
{
  int v3; // r6
  unsigned int v4; // r0
  int v5; // r2
  unsigned int v6; // r5
  unsigned int v7; // r4
  unsigned int v8; // r2
  unsigned int v9; // r7
  unsigned int OpenCoreNum2; // r0
  unsigned int OpenCoreNum1; // r1
  unsigned int v12; // r3
  unsigned int v13; // r3
  bool v14; // zf
  int v15; // r7
  int v16; // r7
  work *v17; // r7
  unsigned int v18; // r8
  int v19; // r0
  int v20; // r11
  int result; // r0
  int v22; // r7
  unsigned int v23; // r5
  unsigned int v24; // r4
  unsigned int v25; // r1

  v3 = which_chain;
  v4 = *nonce_data;
  v5 = nonce_data[3];
  v6 = v5 & 0x3F;
  v7 = (v4 << 24) | (nonce_data[1] << 16) | v5 | (nonce_data[2] << 8);
  v8 = v4 / gChain_Asic_Interval;
  if ( v4 / gChain_Asic_Interval )
  {
    printf("%s: received ASIC%02d nonce. error!!!\t", "single_BM1385_check_nonce", v8);
    goto LABEL_xE3C;
  }

  if ( v6 > 49 )
  {
    printf("%s: received core%02d nonce. error!!!\t", "single_BM1385_check_nonce", v6);
    goto LABEL_xE3C;
  }

  v9 = nonce_data[4] & 0x7F;
  if ( v9 >= Conf.pattern_number )
  {
    printf("%s: received work_id = %02d nonce. error!!!\t", "single_BM1385_check_nonce", v9);

LABEL_xE3C:
    printf(
      ",received data is : 0x%02x%02x%02x%02x%02x\n",
      *nonce_data,
      nonce_data[1],
      nonce_data[2],
      nonce_data[3],
      nonce_data[4]);
    return -1;
  }

  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  if ( v6 > 31 )
  {
    v13 = 32;
    do
    {
      v14 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v14 )
      {
        ++v8;
      }

      --v13;
    }
    while ( v13 );

    do
    {
      ++v13;
      if ( (OpenCoreNum2 & 1) != 0 )
      {
        ++v8;
      }

      OpenCoreNum2 >>= 1;
    }
    while ( v13 < v6 - 31 );
  }
  else
  {
    v12 = 0;
    do
    {
      ++v12;
      if ( (OpenCoreNum1 & 1) != 0 )
      {
        ++v8;
      }

      OpenCoreNum1 >>= 1;
    }
    while ( v12 < v6 + 1 );
  }

  v15 = *(_DWORD *)&cgpu.workdataFilePrefix[4 * v8 + 60] + 68 * v9;
  if ( v7 == *(_DWORD *)(v15 + 4) )
  {
    v22 = v15 + 4 * v3;
    result = *(_DWORD *)(v22 + 52);
    if ( result )
    {
      *(_DWORD *)(v22 + 52) = result + 1;
      ++gRepeated_Nonce_Id[v3];
      return 0;
    }
    else
    {
      v23 = v6 + (v3 << 17);
      v24 = gValid_Nonce_Num[v3];
      *(_DWORD *)(v22 + 52) = 1;
      v25 = gAsic_Core_Nonce_Num[0][0][v23];
      gValid_Nonce_Num[v3] = v24 + 1;
      gAsic_Core_Nonce_Num[0][0][v23] = v25 + 1;
    }
  }
  else
  {
    pthread_mutex_lock(&HW_check_mutex[v3]);
    v16 = gWork_Num_For_Hw_Check;
    if ( gWork_Num_For_Hw_Check )
    {
      v17 = gWorks_For_Hw_Check[v3];
      v18 = 0;
      do
      {
        ++v18;
        v19 = check_hw(v17++, v7, 0);
        v20 = v19;
        if ( !v19 )
        {
          pthread_mutex_unlock(&HW_check_mutex[v3]);
          return 0;
        }
      }
      while ( gWork_Num_For_Hw_Check > v18 );

      pthread_mutex_unlock(&HW_check_mutex[v3]);
      if ( v20 == 1 )
      {
        ++gHw_Nonce_Num[v3];
        printf("%s: Find a HW. Chain%d ASIC%d Core%d : nonce = 0x%08x.\n", "single_BM1385_check_nonce", v3, 0, v6, v7);
      }

      return 0;
    }
    else
    {
      pthread_mutex_unlock(&HW_check_mutex[v3]);
      return v16;
    }
  }

  return result;
}
