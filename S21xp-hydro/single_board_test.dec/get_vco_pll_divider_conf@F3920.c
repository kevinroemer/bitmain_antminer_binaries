void __cdecl get_vco_pll_divider_conf(
        pllparameter_t target_pll_parameter,
        pll_divider_conf_t *pll_divider_conf,
        uint32_t *pll_divider_conf_count)
{
  uint8_t user_div; // [sp+19h] [bp+19h]
  uint8_t post_div2; // [sp+1Ah] [bp+1Ah]
  uint8_t post_div1; // [sp+1Bh] [bp+1Bh]
  uint32_t pll_divider_conf_id; // [sp+1Ch] [bp+1Ch]

  pll_divider_conf_id = 0;
  for ( post_div1 = target_pll_parameter.postdiv1; post_div1 <= 7u; ++post_div1 )
  {
    for ( post_div2 = target_pll_parameter.postdiv2; post_div2 <= (unsigned int)post_div1; ++post_div2 )
    {
      for ( user_div = 1; user_div <= 1u; ++user_div )
      {
        pll_divider_conf[pll_divider_conf_id].post_div1 = post_div1;
        pll_divider_conf[pll_divider_conf_id].post_div2 = post_div2;
        pll_divider_conf[pll_divider_conf_id++].div_ret = user_div * post_div2 * post_div1;
      }
    }
  }

  *pll_divider_conf_count = pll_divider_conf_id;
  qsort(pll_divider_conf, *pll_divider_conf_count, 8u, (__compar_fn_t)pll_divider_cmp_func);
}
