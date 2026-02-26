int __fastcall single_BM1391_check_nonce(unsigned __int8 which_chain, unsigned int *buf)
{
  unsigned int v2; // r6
  unsigned int v3; // r9
  int v4; // r8
  unsigned int OpenCoreNum1; // r4
  unsigned int v6; // r2
  unsigned int OpenCoreNum2; // r1
  unsigned int v8; // lr
  unsigned int OpenCoreNum3; // r0
  unsigned int OpenCoreNum5; // r12
  unsigned int OpenCoreNum6; // r10
  unsigned int OpenCoreNum7; // r11
  int v13; // r3
  bool v14; // zf
  int v15; // lr
  int v16; // lr
  int result; // r0
  unsigned int v18; // r3
  int v19; // r4
  work *v20; // r4
  unsigned int v21; // r5
  work *v22; // r0
  int v23; // r0
  unsigned int v24; // r3
  int v25; // r5
  unsigned int v26; // r4
  int v27; // r11
  int v28; // r3
  unsigned int v29; // r3
  int v30; // r5
  unsigned int OpenCoreNum4; // r3
  int v32; // r5
  unsigned int v33; // r3
  int v34; // r5
  unsigned int OpenCoreNum8; // r1

  v2 = buf[1];
  v3 = *buf;
  v4 = which_chain;
  OpenCoreNum1 = Conf.OpenCoreNum1;
  v6 = HIBYTE(v2) / gChain_Asic_Interval;
  OpenCoreNum2 = Conf.OpenCoreNum2;
  v8 = HIWORD(v3) & 0x7FFF;
  OpenCoreNum3 = Conf.OpenCoreNum3;
  OpenCoreNum5 = Conf.OpenCoreNum5;
  OpenCoreNum6 = Conf.OpenCoreNum6;
  OpenCoreNum7 = Conf.OpenCoreNum7;
  if ( v6 )
  {
    printf(
      "%s: received ASIC%02d nonce. error!!! data[0] = 0x%08x, received nonce = 0x%08x\n",
      "single_BM1391_check_nonce",
      v6,
      v3,
      v2);
    return -1;
  }

  else if ( v8 >= Conf.pattern_number )
  {
    printf(
      "%s: received work_id = %02d nonce. error!!! data[0] = 0x%08x, received nonce = 0x%08x\n",
      "single_BM1391_check_nonce",
      HIWORD(v3) & 0x7FFF,
      v3,
      v2);
    return -1;
  }
  else
  {
    if ( (unsigned __int8)v2 <= 31u )
    {
      v18 = HIBYTE(v2) / gChain_Asic_Interval;
      do
      {
        ++v18;
        if ( (OpenCoreNum1 & 1) != 0 )
        {
          ++v6;
        }

        OpenCoreNum1 >>= 1;
      }
      while ( (unsigned __int8)v2 + 1 != v18 );
    }

    else if ( (unsigned int)(unsigned __int8)v2 - 32 > 31 )
    {
      if ( (unsigned int)(unsigned __int8)v2 - 64 <= 31 )
      {
        v28 = 32;
        do
        {
          v14 = (OpenCoreNum1 & 1) == 0;
          OpenCoreNum1 >>= 1;
          if ( !v14 )
          {
            ++v6;
          }

          v14 = (OpenCoreNum2 & 1) == 0;
          OpenCoreNum2 >>= 1;
          if ( !v14 )
          {
            ++v6;
          }

          --v28;
        }
        while ( v28 );

        do
        {
          ++v28;
          if ( (OpenCoreNum3 & 1) != 0 )
          {
            ++v6;
          }

          OpenCoreNum3 >>= 1;
        }
        while ( v28 != (unsigned __int8)v2 - 63 );
      }

      else if ( (unsigned int)(unsigned __int8)v2 - 96 > 31 )
      {
        if ( (unsigned int)(unsigned __int8)v2 - 128 <= 31 )
        {
          OpenCoreNum4 = Conf.OpenCoreNum4;
          v32 = 32;
          do
          {
            v14 = (OpenCoreNum1 & 1) == 0;
            OpenCoreNum1 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            v14 = (OpenCoreNum2 & 1) == 0;
            OpenCoreNum2 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            v14 = (OpenCoreNum3 & 1) == 0;
            OpenCoreNum3 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            v14 = (OpenCoreNum4 & 1) == 0;
            OpenCoreNum4 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            --v32;
          }
          while ( v32 );

          do
          {
            ++v32;
            if ( (OpenCoreNum5 & 1) != 0 )
            {
              ++v6;
            }

            OpenCoreNum5 >>= 1;
          }
          while ( (unsigned __int8)v2 - 127 != v32 );
        }

        else if ( (unsigned int)(unsigned __int8)v2 - 160 > 31 )
        {
          v33 = Conf.OpenCoreNum4;
          v34 = 32;
          if ( (unsigned int)(unsigned __int8)v2 - 192 <= 31 )
          {
            do
            {
              v14 = (OpenCoreNum1 & 1) == 0;
              OpenCoreNum1 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum2 & 1) == 0;
              OpenCoreNum2 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum3 & 1) == 0;
              OpenCoreNum3 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (v33 & 1) == 0;
              v33 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum5 & 1) == 0;
              OpenCoreNum5 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum6 & 1) == 0;
              OpenCoreNum6 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              --v34;
            }
            while ( v34 );

            do
            {
              ++v34;
              if ( (OpenCoreNum7 & 1) != 0 )
              {
                ++v6;
              }

              OpenCoreNum7 >>= 1;
            }
            while ( (unsigned __int8)v2 - 191 != v34 );
          }
          else
          {
            do
            {
              v14 = (OpenCoreNum1 & 1) == 0;
              OpenCoreNum1 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum2 & 1) == 0;
              OpenCoreNum2 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum3 & 1) == 0;
              OpenCoreNum3 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (v33 & 1) == 0;
              v33 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum5 & 1) == 0;
              OpenCoreNum5 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum6 & 1) == 0;
              OpenCoreNum6 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              v14 = (OpenCoreNum7 & 1) == 0;
              OpenCoreNum7 >>= 1;
              if ( !v14 )
              {
                ++v6;
              }

              --v34;
            }
            while ( v34 );

            OpenCoreNum8 = Conf.OpenCoreNum8;
            do
            {
              ++v34;
              if ( (OpenCoreNum8 & 1) != 0 )
              {
                ++v6;
              }

              OpenCoreNum8 >>= 1;
            }
            while ( v34 != (unsigned __int8)v2 - 223 );
          }
        }
        else
        {
          v29 = Conf.OpenCoreNum4;
          v30 = 32;
          do
          {
            v14 = (OpenCoreNum1 & 1) == 0;
            OpenCoreNum1 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            v14 = (OpenCoreNum2 & 1) == 0;
            OpenCoreNum2 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            v14 = (OpenCoreNum3 & 1) == 0;
            OpenCoreNum3 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            v14 = (v29 & 1) == 0;
            v29 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            v14 = (OpenCoreNum5 & 1) == 0;
            OpenCoreNum5 >>= 1;
            if ( !v14 )
            {
              ++v6;
            }

            --v30;
          }
          while ( v30 );

          do
          {
            ++v30;
            if ( (OpenCoreNum6 & 1) != 0 )
            {
              ++v6;
            }

            OpenCoreNum6 >>= 1;
          }
          while ( v30 != (unsigned __int8)v2 - 159 );
        }
      }
      else
      {
        v24 = Conf.OpenCoreNum4;
        v25 = 32;
        do
        {
          v14 = (OpenCoreNum1 & 1) == 0;
          OpenCoreNum1 >>= 1;
          if ( !v14 )
          {
            ++v6;
          }

          v14 = (OpenCoreNum2 & 1) == 0;
          OpenCoreNum2 >>= 1;
          if ( !v14 )
          {
            ++v6;
          }

          v14 = (OpenCoreNum3 & 1) == 0;
          OpenCoreNum3 >>= 1;
          if ( !v14 )
          {
            ++v6;
          }

          --v25;
        }
        while ( v25 );

        do
        {
          ++v25;
          if ( (v24 & 1) != 0 )
          {
            ++v6;
          }

          v24 >>= 1;
        }
        while ( (unsigned __int8)v2 - 95 != v25 );
      }
    }
    else
    {
      v13 = 32;
      do
      {
        v14 = (OpenCoreNum1 & 1) == 0;
        OpenCoreNum1 >>= 1;
        if ( !v14 )
        {
          ++v6;
        }

        --v13;
      }
      while ( v13 );

      do
      {
        ++v13;
        if ( (OpenCoreNum2 & 1) != 0 )
        {
          ++v6;
        }

        OpenCoreNum2 >>= 1;
      }
      while ( v13 != (unsigned __int8)v2 - 31 );
    }

    v15 = *(_DWORD *)&cgpu.workdataFilePrefix[4 * v6 + 60] + 68 * v8;
    if ( v2 == *(_DWORD *)(v15 + 4) )
    {
      v16 = v15 + 4 * v4;
      result = *(_DWORD *)(v16 + 52);
      if ( result )
      {
        *(_DWORD *)(v16 + 52) = result + 1;
        ++gRepeated_Nonce_Id[v4];
        return 0;
      }
      else
      {
        *(_DWORD *)(v16 + 52) = 1;
        v26 = gValid_Nonce_Num[v4] + 1;
        ++gAsic_Core_Nonce_Num[v4][0][(unsigned __int8)v2];
        gValid_Nonce_Num[v4] = v26;
      }
    }
    else
    {
      pthread_mutex_lock(&HW_check_mutex[v4]);
      v19 = gWork_Num_For_Hw_Check;
      if ( gWork_Num_For_Hw_Check )
      {
        v20 = gWorks_For_Hw_Check[v4];
        v21 = 0;
        do
        {
          v22 = v20;
          ++v21;
          ++v20;
          v23 = check_hw(v22, v2, 0);
          if ( !v23 )
          {
            pthread_mutex_unlock(&HW_check_mutex[v4]);
            return 0;
          }
        }
        while ( gWork_Num_For_Hw_Check > v21 );

        v27 = v23;
        pthread_mutex_unlock(&HW_check_mutex[v4]);
        if ( v27 == 1 )
        {
          ++gHw_Nonce_Num[v4];
          printf(
            "%s: Find a HW. Chain%d ASIC%d Core%d : nonce = 0x%08x.\n",
            "single_BM1391_check_nonce",
            v4,
            0,
            (unsigned __int8)v2,
            v2);
        }

        return 0;
      }
      else
      {
        pthread_mutex_unlock(&HW_check_mutex[v4]);
        return v19;
      }
    }
  }

  return result;
}
