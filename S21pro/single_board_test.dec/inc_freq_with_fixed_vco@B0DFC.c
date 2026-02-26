void __cdecl inc_freq_with_fixed_vco(uint8_t chain, uint8_t pll_id, float target_freq)
{
  float v3; // s0
  float target_freqa; // [sp+10h] [bp+0h] BYREF
  uint8_t pll_ida; // [sp+16h] [bp+6h]
  uint8_t chaina; // [sp+17h] [bp+7h]
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  uint32_t divider_conf_count; // [sp+148h] [bp+138h] BYREF
  pll_divider_conf_t pll_divider_conf[49]; // [sp+14Ch] [bp+13Ch] BYREF
  pll_userdivider_t pll_user_divider; // [sp+2D4h] [bp+2C4h] BYREF
  pllparameter_t target_pll_param; // [sp+2D8h] [bp+2C8h] BYREF
  float temp_freq; // [sp+2E0h] [bp+2D0h]
  uint32_t divider_conf_index; // [sp+2E4h] [bp+2D4h]

  target_freqa = v3;
  chaina = chain;
  pll_ida = pll_id;
  divider_conf_count = 0;
  divider_conf_index = 0;
  temp_freq = 0.0;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : chain::%u, pll_id::%u, freq::%.2f, \n\n", "inc_freq_with_fixed_vco", chaina, pll_ida, v3);
  snprintf(tmp1, 256u, "chain::%u, pll_id::%u, freq::%.2f, \n", chaina, pll_ida, v3);
  log_to_file(tmp1, time_stamp);
  memset(&target_pll_param, 0, sizeof(target_pll_param));
  memset(pll_divider_conf, 0, sizeof(pll_divider_conf));
  get_pllparam_divider(COERCE_FLOAT(&target_pll_param), (pllparameter_t *)&pll_user_divider, nullptr, &target_freqa);
  get_vco_pll_divider_conf(target_pll_param, pll_divider_conf, &divider_conf_count);
  for ( divider_conf_index = 0; divider_conf_index < divider_conf_count; ++divider_conf_index )
  {
    target_pll_param.postdiv1 = pll_divider_conf[divider_conf_index].post_div1;
    target_pll_param.postdiv2 = pll_divider_conf[divider_conf_index].post_div2;
    temp_freq = (float)((float)(25.0 / (float)target_pll_param.refdiv) * (float)target_pll_param.fbdiv)
              / (float)(target_pll_param.postdiv2 * target_pll_param.postdiv1);
    if ( temp_freq > 50.0 )
    {
      set_chain_pllparameter(chaina, 0, target_pll_param);
      usleep(100000u);
    }
  }
}
