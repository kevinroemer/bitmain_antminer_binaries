void __cdecl increase_to_base_freq(float init_freq, float freq_step)
{
  float v2; // s0
  float v3; // s1
  _DWORD *v4; // r2
  int steps[16]; // [sp+58h] [bp+48h] BYREF
  FILE *pFile; // [sp+98h] [bp+88h]
  FILE *pFile_0; // [sp+9Ch] [bp+8Ch]
  float freq_tmp; // [sp+A0h] [bp+90h]
  int max_steps; // [sp+A4h] [bp+94h]
  int chain; // [sp+A8h] [bp+98h]
  int i; // [sp+ACh] [bp+9Ch]
  _DWORD vars0[2]; // [sp+B0h] [bp+A0h] BYREF

  memset(steps, 0, sizeof(steps));
  max_steps = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        if ( is_column_sweep() )
        {
          vars0[chain - 38] = 150;
        }
        else
        {
          vars0[chain - 38] = scanfreq_info.base_freq[chain];
        }

        vars0[chain - 22] = (int)(float)((float)((float)(int)vars0[chain - 38] - v2) / v3);
        if ( (float)((float)((float)(int)vars0[chain - 22] * v3) + v2) < (float)(int)vars0[chain - 38] )
        {
          ++vars0[chain - 22];
        }

        if ( max_steps < vars0[chain - 22] )
        {
          max_steps = vars0[chain - 22];
        }
      }
    }
  }

  for ( i = 0; i < max_steps; ++i )
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        if ( !scanfreq_info.test_done[chain] && i < vars0[chain - 22] )
        {
          freq_tmp = v2 + (float)((float)(i + 1) * v3);
          v4 = vars0;
          if ( freq_tmp > (float)(int)vars0[chain - 38] )
          {
            v4 = vars0;
            freq_tmp = (float)(int)vars0[chain - 38];
          }

          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile = fopen(log_file, "a+");
            if ( pFile )
            {
              fprintf(
                pFile,
                "%s:%d:%s: Chain[%d] increase frequency to %.2fM\n",
                "driver-btm-soc.c",
                7966,
                "increase_to_base_freq",
                chain,
                freq_tmp);
            }

            fclose(pFile);
          }

          change_high_pll_test(chain, 0.0, (int)v4);
        }
      }
    }

    usleep(1000000u);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: \n", "driver-btm-soc.c", 7971, "increase_to_base_freq");
    }

    fclose(pFile_0);
  }
}
