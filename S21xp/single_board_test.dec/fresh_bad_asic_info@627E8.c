void __cdecl fresh_bad_asic_info(float **matrix, int sweep_count)
{
  int v2; // r1
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+44h] BYREF
  uint16_t least_nonce_num; // [sp+14Ch] [bp+144h]
  uint16_t got_nonce_num; // [sp+14Eh] [bp+146h]
  int which_asic; // [sp+150h] [bp+148h]
  int index; // [sp+154h] [bp+14Ch]
  int asic_in_domain; // [sp+158h] [bp+150h]
  int which_domain; // [sp+15Ch] [bp+154h]

  which_domain = 0;
  asic_in_domain = 0;
  which_asic = 0;
  got_nonce_num = 0;
  least_nonce_num = (unsigned int)((double)(g_rt.config->patter_num * g_rt.config->asic_small_cores) * 0.8);
  memset(&g_asic_bad_lit, 0, sizeof(g_asic_bad_lit));
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : least_nonce_num = %d, sweep_count = %d\n\n", "fresh_bad_asic_info", least_nonce_num, sweep_count);
  snprintf(tmp1, 256u, "least_nonce_num = %d, sweep_count = %d\n", least_nonce_num, sweep_count);
  log_to_file(tmp1, time_stamp);
  for ( which_domain = 0; g_rt.config->domains > which_domain; ++which_domain )
  {
    for ( asic_in_domain = 0; g_rt.config->asics_in_domain > asic_in_domain; ++asic_in_domain )
    {
      which_asic = asic_in_domain + which_domain * g_rt.config->asics_in_domain;
      got_nonce_num = g_rt.last_succ_asic_nonce_num[which_asic];
      if ( got_nonce_num < (unsigned int)least_nonce_num && (*matrix)[which_asic] <= 460.0 )
      {
        v2 = g_asic_bad_lit.bad_asic_num++;
        g_asic_bad_lit.bad_asic_list[v2] = which_asic;
      }
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : bad asic count %d\n\n", "fresh_bad_asic_info", g_asic_bad_lit.bad_asic_num);
  snprintf(tmp1, 256u, "bad asic count %d\n", g_asic_bad_lit.bad_asic_num);
  log_to_file(tmp1, time_stamp);
  for ( index = 0; g_asic_bad_lit.bad_asic_num > index; ++index )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : [%d]\n\n", "fresh_bad_asic_info", g_asic_bad_lit.bad_asic_list[index]);
    snprintf(tmp1, 256u, "[%d]\n", g_asic_bad_lit.bad_asic_list[index]);
    log_to_file(tmp1, time_stamp);
  }
}
