int __cdecl get_pllparam_divider(float freq, uint32_t *pll_param, uint8_t *divider, float *pll_freq)
{
  float v4; // s0
  unsigned int v5; // r3
  char tmp42[2048]; // [sp+38h] [bp-854h] BYREF
  float real_freq; // [sp+838h] [bp-54h]
  uint32_t postdiv_i_0; // [sp+83Ch] [bp-50h]
  float postdiv_f_0; // [sp+840h] [bp-4Ch]
  uint32_t postdiv_i; // [sp+844h] [bp-48h]
  float postdiv_f; // [sp+848h] [bp-44h]
  float decimals; // [sp+84Ch] [bp-40h]
  uint32_t pll_out_div_i; // [sp+850h] [bp-3Ch]
  float pll_out_div_f; // [sp+854h] [bp-38h]
  uint8_t fbdiv; // [sp+85Ah] [bp-32h]
  uint8_t refdiv; // [sp+85Bh] [bp-31h]
  float min_vco; // [sp+85Ch] [bp-30h]
  float max_vco; // [sp+860h] [bp-2Ch]
  bool need_recal; // [sp+867h] [bp-25h]
  float decimals_last; // [sp+868h] [bp-24h]
  uint8_t postdiv; // [sp+86Eh] [bp-1Eh]
  uint8_t pll_div; // [sp+86Fh] [bp-1Dh]
  uint8_t postdiv2; // [sp+870h] [bp-1Ch]
  uint8_t postdiv1; // [sp+871h] [bp-1Bh]
  uint8_t refdiv_choice; // [sp+872h] [bp-1Ah]
  uint8_t fbdiv_choice; // [sp+873h] [bp-19h]
  float pll_vco_step; // [sp+874h] [bp-18h]
  float pll_vco_choice; // [sp+878h] [bp-14h]
  float pll_vco; // [sp+87Ch] [bp-10h]

  postdiv1 = 1;
  postdiv2 = 1;
  pll_div = 1;
  decimals_last = 25.0;
  max_vco = 3200.0;
  min_vco = 2000.0;
  need_recal = 0;
  pll_vco = 3200.0;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        if ( pll_vco >= 3125.0 )
        {
          pll_vco_step = 25.0;
        }
        else
        {
          pll_vco_step = 12.5;
        }

        if ( need_recal )
        {
          pll_vco = pll_vco_choice - pll_vco_step;
          need_recal = 0;
          decimals_last = 25.0;
        }

        refdiv = (unsigned int)(float)(25.0 / pll_vco_step);
        fbdiv = (unsigned int)(float)((float)((float)refdiv * pll_vco) / 25.0);
        pll_out_div_f = pll_vco / v4;
        pll_out_div_i = (unsigned int)(float)(pll_vco / v4);
        decimals = (float)(pll_vco / v4) - (float)pll_out_div_i;
        if ( decimals < decimals_last )
        {
          postdiv = pll_out_div_i;
          pll_vco_choice = pll_vco;
          fbdiv_choice = fbdiv;
          refdiv_choice = refdiv;
          decimals_last = decimals;
        }

        pll_vco = pll_vco - pll_vco_step;
      }
      while ( pll_vco >= min_vco );

      if ( postdiv <= 16u )
      {
        pll_div = postdiv;
        postdiv2 = 1;
        postdiv1 = 1;

LABEL_x2D38:
        real_freq = (float)((float)(25.0 / (float)refdiv_choice) * (float)fbdiv_choice)
                  / (float)(pll_div * postdiv2 * postdiv1);
        if ( divider )
        {
          *(float *)divider = (float)((float)(25.0 / (float)refdiv_choice) * (float)fbdiv_choice)
                            / (float)(postdiv2 * postdiv1);
        }

        *(_DWORD *)LODWORD(freq) = (fbdiv_choice << 16) | (refdiv_choice << 8) | (16 * postdiv1) | postdiv2;
        *(_BYTE *)pll_param = pll_div;
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "Want freq %f  real freq %f", v4, real_freq);
          applog(7, tmp42, 0);
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(
            tmp42,
            2048u,
            "pll_vco %f, fbdiv %#x refdiv %#x postdiv1 %#x postdiv2 %#x, pll_divider %d ,{pll_value %#x}",
            pll_vco_choice,
            fbdiv_choice,
            refdiv_choice,
            postdiv1,
            postdiv2,
            *(unsigned __int8 *)pll_param,
            *(_DWORD *)LODWORD(freq));
          applog(7, tmp42, 0);
        }

        return 0;
      }

      pll_div = 16;
      while ( 1 )
      {
        v5 = pll_div--;
        if ( v5 <= 2 )
        {
          break;
        }

        postdiv_f = (float)postdiv / (float)pll_div;
        postdiv_i = (unsigned int)postdiv_f;
        decimals = postdiv_f - (float)(unsigned int)postdiv_f;
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "pll_div decimals %f postdiv_f %f", decimals, postdiv_f);
          applog(7, tmp42, 0);
        }

        if ( decimals < 0.0001 )
        {
          postdiv /= pll_div;
          break;
        }
      }

      if ( pll_div != 2 || (postdiv & 1) == 0 )
      {
        break;
      }

      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "need recal 1");
        applog(7, tmp42, 0);
      }

      if ( pll_vco_choice <= min_vco )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          strcpy(tmp42, "!!!!!!!!!!!!!!!Set freq don't ok!!!!!!!!!! using 200M pll");
          applog(3, tmp42, 0);
        }

        *(_DWORD *)LODWORD(freq) = 7864593;
        *(_BYTE *)pll_param = 15;
        return -1;
      }

      pll_vco = pll_vco_choice;
      need_recal = 1;
    }

    if ( postdiv <= 7u )
    {
      postdiv1 = postdiv;
      postdiv2 = 1;
      goto LABEL_x2D38;
    }

    postdiv1 = 7;
    postdiv2 = 1;
    while ( postdiv1-- )
    {
      postdiv_f_0 = (float)postdiv / (float)postdiv1;
      postdiv_i_0 = (unsigned int)postdiv_f_0;
      decimals = postdiv_f_0 - (float)(unsigned int)postdiv_f_0;
      if ( decimals < 0.0001 )
      {
        postdiv2 = (unsigned int)postdiv_f_0;
        break;
      }
    }

    if ( postdiv1 >= (unsigned int)postdiv2 && postdiv2 <= 7u )
    {
      break;
    }

    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "need recal 2");
      applog(7, tmp42, 0);
    }

    if ( pll_vco_choice <= min_vco )
    {
      break;
    }

    pll_vco = pll_vco_choice;
    need_recal = 1;
  }

  if ( postdiv == postdiv2 * postdiv1 )
  {
    goto LABEL_x2D38;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "Don't find postdiv1 %d * postdiv2 %d = postdiv %d", postdiv1, postdiv2, postdiv);
    applog(3, tmp42, 0);
  }

  *(_DWORD *)LODWORD(freq) = 7864593;
  *(_BYTE *)pll_param = 15;
  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    strcpy(tmp42, "!!!!!!!!!!!!!!!Set freq don't ok!!!!!!!!!! using 200M pll");
    applog(3, tmp42, 0);
  }

  return -1;
}
