void __cdecl inc_freq_with_target(float *matrix, int len, float freq, int pll, uint8_t *state)
{
  float v5; // s0
  uint8_t plla; // [sp+10h] [bp+8h]
  float freqa; // [sp+14h] [bp+Ch] BYREF
  int lena; // [sp+18h] [bp+10h]
  float *matrixa; // [sp+1Ch] [bp+14h]
  char time_stamp[48]; // [sp+20h] [bp+18h] BYREF
  char tmp1[256]; // [sp+50h] [bp+48h] BYREF
  pll_userdivider_t userdivider; // [sp+150h] [bp+148h] BYREF
  _pll_conf target; // [sp+154h] [bp+14Ch] BYREF
  float asic_freq; // [sp+15Ch] [bp+154h]
  int domain_asic; // [sp+160h] [bp+158h]
  int domain; // [sp+164h] [bp+15Ch]
  int j; // [sp+168h] [bp+160h]
  int i; // [sp+16Ch] [bp+164h]

  matrixa = matrix;
  lena = len;
  freqa = v5;
  plla = LOBYTE(freq);
  domain = g_rt.config->domains;
  domain_asic = g_rt.config->asics_in_domain;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : set freq to %.2f from matrix.\n", "inc_freq_with_target", v5);
  snprintf(tmp1, 256u, "set freq to %.2f from matrix.", v5);
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < domain_asic; ++i )
  {
    for ( j = 0; j < domain; ++j )
    {
      asic_freq = matrixa[i + domain_asic * j];
      memset(&target, 0, sizeof(target));
      if ( freqa > asic_freq && *(_BYTE *)(pll + i + domain_asic * j) == 1 )
      {
        set_user_divider_0(g_rt.config->chain, 2 * (i + domain_asic * j), 0);
        get_pllparam_divider(COERCE_FLOAT(&target), (pllparameter_t *)&userdivider, nullptr, &freqa);
        target.usr_divider = userdivider.userdivider0;
        set_freq_mix(g_rt.config->chain, 0, 2 * (i + domain_asic * j), plla, target);
      }
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : set freq over.\n", "inc_freq_with_target");
  strcpy(tmp1, "set freq over.");
  log_to_file(tmp1, time_stamp);
}
