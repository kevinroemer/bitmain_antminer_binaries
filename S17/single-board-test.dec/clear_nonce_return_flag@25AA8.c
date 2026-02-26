void clear_nonce_return_flag()
{
  unsigned int OpenCoreNum1; // r4
  unsigned int OpenCoreNum2; // r7
  unsigned int OpenCoreNum3; // r8
  unsigned int OpenCoreNum4; // r9
  unsigned int AsicNum; // r3
  int v5; // r5
  int v6; // r4
  unsigned int pattern_number; // r6
  int v8; // r7
  unsigned int v9; // r5
  int v10; // r3
  int v11; // t1
  int i; // r0
  int v13; // r1
  unsigned int v14; // r4
  int v15; // r2
  unsigned int v16; // r0
  work *v17; // r3
  work *v18; // r7
  int v19; // r3
  bool v20; // zf

  OpenCoreNum1 = Conf.OpenCoreNum1;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum4 = Conf.OpenCoreNum4;
  puts("clear_nonce_return_flag");
  AsicNum = Conf.AsicNum;
  if ( Conf.AsicNum == 1 )
  {
    v19 = 32;
    v5 = 0;
    do
    {
      v20 = (OpenCoreNum1 & 1) == 0;
      OpenCoreNum1 >>= 1;
      if ( !v20 )
      {
        ++v5;
      }

      v20 = (OpenCoreNum2 & 1) == 0;
      OpenCoreNum2 >>= 1;
      if ( !v20 )
      {
        ++v5;
      }

      v20 = (OpenCoreNum3 & 1) == 0;
      OpenCoreNum3 >>= 1;
      if ( !v20 )
      {
        ++v5;
      }

      v20 = (OpenCoreNum4 & 1) == 0;
      OpenCoreNum4 >>= 1;
      if ( !v20 )
      {
        ++v5;
      }

      --v19;
    }
    while ( v19 );

    printf("%s: single ASIC get_pattern_loop = %d\n", "clear_nonce_return_flag", v5);
    AsicNum = Conf.AsicNum;
  }
  else
  {
    v5 = 0;
  }

  if ( Conf.AsicType == 1385 )
  {
    v6 = 50;
  }
  else
  {
    v6 = 0;
  }

  if ( gHashBoard_V9 )
  {
    if ( AsicNum != 1 )
    {
      pattern_number = Conf.pattern_number;
      v8 = 2822252;
      v9 = 68 * Conf.pattern_number;
      do
      {
        v11 = *(_DWORD *)(v8 + 4);
        v8 += 4;
        v10 = v11;
        if ( v6 )
        {
          for ( i = 0; i != v6; ++i )
          {
            v13 = v10 + v9;
            if ( pattern_number )
            {
              do
              {
                *(_DWORD *)(v10 + 52) = 0;
                v10 += 68;
                *(_DWORD *)(v10 - 12) = 0;
                *(_DWORD *)(v10 - 8) = 0;
                *(_DWORD *)(v10 - 4) = 0;
              }
              while ( v13 != v10 );
            }

            v10 = v13;
          }
        }
      }
      while ( v8 != 2822432 );

      return;
    }
  }

  else if ( AsicNum != 1 )
  {
    return;
  }

  if ( v5 )
  {
    v14 = Conf.pattern_number;
    v15 = 0;
    v16 = Conf.pattern_number;
    do
    {
      if ( v14 )
      {
        v17 = cgpu.works[v15];
        v18 = &v17[v16];
        do
        {
          v17->is_nonce_return_back[0][0] = 0;
          ++v17;
          v17[-1].is_nonce_return_back[1][0] = 0;
          v17[-1].is_nonce_return_back[2][0] = 0;
          v17[-1].is_nonce_return_back[3][0] = 0;
        }
        while ( v18 != v17 );
      }

      ++v15;
    }
    while ( v5 != v15 );
  }
}
