void __cdecl inc_freq_with_target(float *curr_matrix, float *last_matrix, int len, int pll)
{
  uint8_t plla; // [sp+8h] [bp+0h]
  pll_userdivider_t userdivider; // [sp+1Ch] [bp+14h] BYREF
  _pll_conf target; // [sp+20h] [bp+18h] BYREF
  float curr_freq; // [sp+28h] [bp+20h]
  uint8_t chip_addr; // [sp+2Fh] [bp+27h]
  int domain_asic; // [sp+30h] [bp+28h]
  int domain; // [sp+34h] [bp+2Ch]
  int j; // [sp+38h] [bp+30h]
  int i; // [sp+3Ch] [bp+34h]

  plla = pll;
  domain = g_rt.config->domains;
  domain_asic = g_rt.config->asics_in_domain;
  for ( i = 0; i < domain_asic; ++i )
  {
    for ( j = 0; j < domain; ++j )
    {
      chip_addr = i + j * domain_asic;
      curr_freq = curr_matrix[i + domain_asic * j];
      memset(&target, 0, sizeof(target));
      get_pllparam_divider(
        COERCE_FLOAT(&target),
        (pllparameter_t *)&userdivider,
        nullptr,
        (float *)&target.pll_param.postdiv1);
      target.usr_divider = userdivider.userdivider0;
      set_freq_mix(g_rt.config->chain, 0, chip_addr, plla, target);
    }
  }
}
