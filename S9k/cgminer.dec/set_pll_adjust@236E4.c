void __cdecl set_pll_adjust(float low_freq, float final_freq)
{
  float v2; // s0
  float v3; // s1
  FILE *pFile; // [sp+24h] [bp+Ch]
  FILE *pFile_0; // [sp+28h] [bp+10h]
  uint32_t i; // [sp+30h] [bp+18h]
  float steps; // [sp+34h] [bp+1Ch]
  float freq_tmp; // [sp+38h] [bp+20h]
  uint8_t chip; // [sp+3Dh] [bp+25h]
  uint8_t vol_region; // [sp+3Eh] [bp+26h]
  uint8_t chain; // [sp+3Fh] [bp+27h]

  if ( v2 == v3 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: \nno need to adjust freq,the final freq is same %f\n",
          "driver-btm-soc.c",
          4681,
          "set_pll_adjust",
          v2);
      }

      fclose(pFile);
    }
  }
  else
  {
    for ( chain = 0; chain <= 15u; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        if ( !scanfreq_info.test_done[chain] )
        {
          steps = (float)(v3 - v2) / freq_adjust_step;
          if ( v3 > (float)((float)(freq_adjust_step * steps) + v2) )
          {
            steps = steps + 1.0;
          }

          for ( i = 0; steps > (float)i; ++i )
          {
            freq_tmp = v2 + (float)((float)(i + 1) * freq_adjust_step);
            if ( freq_tmp > v3 )
            {
              freq_tmp = v3;
            }

            for ( vol_region = 0; vol_region <= 5u; ++vol_region )
            {
              if ( freq_tmp <= freq_adjust_index[chain][vol_region] )
              {
                for ( chip = 0; chip <= 9u; ++chip )
                {
                  change_high_pll_by_aisc(chain, chip + 10 * vol_region, 0.0, chip + 10 * vol_region);
                }

                if ( log_level > 4 )
                {
                  print_crt_time_to_file(log_file, 4u);
                  pFile_0 = fopen(log_file, "a+");
                  if ( pFile_0 )
                  {
                    fprintf(
                      pFile_0,
                      "%s:%d:%s: chain[%d] domain[%2d] to %f\n",
                      "driver-btm-soc.c",
                      4718,
                      "set_pll_adjust",
                      chain,
                      vol_region + 1,
                      freq_tmp);
                  }

                  fclose(pFile_0);
                }
              }
            }

            sleep(1u);
          }
        }
      }
    }
  }
}
