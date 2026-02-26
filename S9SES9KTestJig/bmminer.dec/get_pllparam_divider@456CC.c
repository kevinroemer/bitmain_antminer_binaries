int __cdecl get_pllparam_divider(float freq, unsigned int *pll_param, unsigned __int8 *divider, float *pll_freq)
{
  float v4; // s0
  char tmp42[2048]; // [sp+34h] [bp+14h] BYREF
  float real_freq; // [sp+834h] [bp+814h]
  unsigned int postdiv_i_0; // [sp+838h] [bp+818h]
  float postdiv_f_0; // [sp+83Ch] [bp+81Ch]
  unsigned int postdiv_i; // [sp+840h] [bp+820h]
  float postdiv_f; // [sp+844h] [bp+824h]
  unsigned __int8 post_div_choice; // [sp+84Bh] [bp+82Bh]
  float decimals; // [sp+84Ch] [bp+82Ch]
  unsigned int pll_out_div_i; // [sp+850h] [bp+830h]
  float pll_out_div_f; // [sp+854h] [bp+834h]
  unsigned __int8 fbdiv; // [sp+85Ah] [bp+83Ah]
  unsigned __int8 refdiv; // [sp+85Bh] [bp+83Bh]
  float min_vco; // [sp+85Ch] [bp+83Ch]
  float max_vco; // [sp+860h] [bp+840h]
  bool need_recal; // [sp+867h] [bp+847h]
  float decimals_last; // [sp+868h] [bp+848h]
  unsigned __int8 postdiv; // [sp+86Eh] [bp+84Eh]
  unsigned __int8 pll_div; // [sp+86Fh] [bp+84Fh]
  unsigned __int8 postdiv2; // [sp+870h] [bp+850h]
  unsigned __int8 postdiv1; // [sp+871h] [bp+851h]
  unsigned __int8 refdiv_choice; // [sp+872h] [bp+852h]
  unsigned __int8 fbdiv_choice; // [sp+873h] [bp+853h]
  float pll_vco_step; // [sp+874h] [bp+854h]
  float pll_vco_choice; // [sp+878h] [bp+858h]
  float pll_vco; // [sp+87Ch] [bp+85Ch]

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
          post_div_choice = pll_out_div_i;
        }

        pll_vco = pll_vco - pll_vco_step;
      }
      while ( pll_vco >= min_vco );

      if ( postdiv <= 16u )
      {
        pll_div = postdiv;
        postdiv2 = 1;
        postdiv1 = 1;

LABEL_x5D10:
        real_freq = (float)((float)(25.0 / (float)refdiv_choice) * (float)fbdiv_choice)
                  / (float)(pll_div * postdiv2 * postdiv1);
        if ( divider )
        {
          *(float *)divider = (float)((float)(25.0 / (float)refdiv_choice) * (float)fbdiv_choice)
                            / (float)(postdiv2 * postdiv1);
        }

        *(_DWORD *)LODWORD(freq) = postdiv2 | (fbdiv_choice << 16) | (refdiv_choice << 8) | (16 * postdiv1);
        *(_BYTE *)pll_param = pll_div;
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(tmp42, 2048u, "Want freq %f  real freq %f", v4, real_freq);
          applog(5, tmp42, 0);
        }

        if ( use_syslog || opt_log_output || opt_log_level > 4 )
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
          applog(5, tmp42, 0);
        }

        return 0;
      }

      pll_div = 16;
      while ( pll_div-- > 2u )
      {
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

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "need recal 1");
        applog(5, tmp42, 0);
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
      goto LABEL_x5D10;
    }

    postdiv1 = 7;
    postdiv2 = 1;
    while ( postdiv1-- != 0 )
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

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      strcpy(tmp42, "need recal 2");
      applog(5, tmp42, 0);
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
    goto LABEL_x5D10;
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
