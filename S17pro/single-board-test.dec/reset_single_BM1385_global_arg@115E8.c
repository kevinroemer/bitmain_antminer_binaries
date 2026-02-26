void reset_single_BM1385_global_arg()
{
  int v0; // r5
  unsigned int OpenCoreNum1; // r8
  unsigned int OpenCoreNum2; // r7
  unsigned int OpenCoreNum3; // r6
  unsigned int OpenCoreNum4; // r4
  int v5; // r12
  bool v6; // zf
  unsigned int pattern_number; // r7
  __pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *p_spins; // r11
  unsigned int *v9; // r10
  unsigned int *v10; // r9
  unsigned int *v11; // r8
  __pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *v12; // r4
  cgpu_info *v13; // r0
  FILE *v14; // t1
  char *v15; // r3
  char *v16; // r2
  int v17; // [sp+0h] [bp-Ch]
  unsigned int v18; // [sp+4h] [bp-8h]

  v0 = 32;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  reset_global_arg();
  printf("\n--- %s\n", "reset_single_BM1385_global_arg");
  v5 = 0;
  do
  {
    v6 = (OpenCoreNum1 & 1) == 0;
    OpenCoreNum1 >>= 1;
    if ( !v6 )
    {
      ++v5;
    }

    v6 = (OpenCoreNum2 & 1) == 0;
    OpenCoreNum2 >>= 1;
    if ( !v6 )
    {
      ++v5;
    }

    v6 = (OpenCoreNum3 & 1) == 0;
    OpenCoreNum3 >>= 1;
    if ( !v6 )
    {
      ++v5;
    }

    v6 = (OpenCoreNum4 & 1) == 0;
    OpenCoreNum4 >>= 1;
    if ( !v6 )
    {
      ++v5;
    }

    --v0;
  }
  while ( v0 );

  pattern_number = Conf.pattern_number;
  p_spins = (__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *)&reg_mutex.__data.__spins;
  v9 = gRepeated_Nonce_Id;
  v17 = 3347151;
  v10 = gValid_Nonce_Num;
  v11 = gSend_Work_Num;
  v18 = 68 * Conf.pattern_number;
  do
  {
    *v9++ = 0;
    *v10++ = 0;
    *(_BYTE *)(v17 + 1) = 0;
    *v11++ = 0;
    ++v17;
    if ( v5 )
    {
      v12 = p_spins;
      v13 = &cgpu + 524456;
      do
      {
        v14 = v13->fps[1];
        v13 = (cgpu_info *)((char *)v13 + 4);
        v15 = (char *)v14 + v0;
        v16 = (char *)v14 + v0 + v18;
        if ( pattern_number )
        {
          do
          {
            *((_DWORD *)v15 + 13) = 0;
            v15 += 68;
          }
          while ( v15 != v16 );
        }

        v12[1].__spins = 0;
        ++v12;
      }
      while ( v13 != (cgpu_info *)&cgpu.workdataFilePrefix[4 * v5 + 60] );
    }

    v0 += 4;
    p_spins += 131072;
  }
  while ( v0 != 16 );
}
