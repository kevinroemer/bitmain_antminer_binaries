void reset_single_BM1391_global_arg()
{
  unsigned int OpenCoreNum1; // r11
  unsigned int OpenCoreNum2; // r10
  unsigned int OpenCoreNum3; // r9
  unsigned int OpenCoreNum4; // r8
  unsigned int OpenCoreNum5; // r5
  unsigned int OpenCoreNum6; // r7
  unsigned int OpenCoreNum7; // r6
  unsigned int OpenCoreNum8; // r4
  int v8; // r2
  int v9; // r12
  bool v10; // zf
  bool v11; // nf
  unsigned int pattern_number; // r7
  int v13; // r5
  __pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *p_spins; // r11
  unsigned int *v15; // r10
  unsigned int *v16; // r9
  unsigned int *v17; // r8
  __pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *v18; // r4
  cgpu_info *v19; // r0
  FILE *v20; // t1
  char *v21; // r3
  char *v22; // r2
  int v23; // [sp+0h] [bp-Ch]
  unsigned int v24; // [sp+4h] [bp-8h]

  gBM1391_MISC_CONTROL_reg = 14849;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  OpenCoreNum5 = Conf.OpenCoreNum5;
  OpenCoreNum6 = Conf.OpenCoreNum6;
  OpenCoreNum7 = Conf.OpenCoreNum7;
  OpenCoreNum8 = Conf.OpenCoreNum8;
  reset_global_arg();
  printf("\n--- %s\n", "reset_single_BM1391_global_arg");
  v8 = 32;
  v9 = 0;
  do
  {
    v10 = (OpenCoreNum1 & 1) == 0;
    OpenCoreNum1 >>= 1;
    if ( !v10 )
    {
      ++v9;
    }

    v10 = (OpenCoreNum2 & 1) == 0;
    OpenCoreNum2 >>= 1;
    if ( !v10 )
    {
      ++v9;
    }

    v10 = (OpenCoreNum3 & 1) == 0;
    OpenCoreNum3 >>= 1;
    if ( !v10 )
    {
      ++v9;
    }

    v10 = (OpenCoreNum4 & 1) == 0;
    OpenCoreNum4 >>= 1;
    if ( !v10 )
    {
      ++v9;
    }

    v11 = (OpenCoreNum5 & 1) != 0;
    OpenCoreNum5 >>= 1;
    if ( v11 )
    {
      ++v9;
    }

    v11 = (OpenCoreNum6 & 1) != 0;
    OpenCoreNum6 >>= 1;
    if ( v11 )
    {
      ++v9;
    }

    v11 = (OpenCoreNum7 & 1) != 0;
    OpenCoreNum7 >>= 1;
    if ( v11 )
    {
      ++v9;
    }

    v11 = (OpenCoreNum8 & 1) != 0;
    OpenCoreNum8 >>= 1;
    if ( v11 )
    {
      ++v9;
    }

    --v8;
  }
  while ( v8 );

  pattern_number = Conf.pattern_number;
  v13 = 0;
  p_spins = (__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *)&reg_mutex.__data.__spins;
  v15 = gRepeated_Nonce_Id;
  v16 = gValid_Nonce_Num;
  v23 = 3347151;
  v17 = gSend_Work_Num;
  v24 = 68 * Conf.pattern_number;
  do
  {
    *v15++ = 0;
    *v16++ = 0;
    *(_BYTE *)(v23 + 1) = 0;
    *v17++ = 0;
    ++v23;
    if ( v9 )
    {
      v18 = p_spins;
      v19 = &cgpu + 524456;
      do
      {
        v20 = v19->fps[1];
        v19 = (cgpu_info *)((char *)v19 + 4);
        v21 = (char *)v20 + v13;
        v22 = (char *)v20 + v13 + v24;
        if ( pattern_number )
        {
          do
          {
            *((_DWORD *)v21 + 13) = 0;
            v21 += 68;
          }
          while ( v21 != v22 );
        }

        v18[1].__spins = 0;
        ++v18;
      }
      while ( v19 != (cgpu_info *)&cgpu.workdataFilePrefix[4 * v9 + 60] );
    }

    v13 += 4;
    p_spins += 131072;
  }
  while ( v13 != 16 );
}
