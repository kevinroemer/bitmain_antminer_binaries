void get_asic_nonce_status_super()
{
  char tmp42[256]; // [sp+Ch] [bp+4h] BYREF
  uint32_t which_pattern; // [sp+10Ch] [bp+104h]
  uint32_t which_core; // [sp+110h] [bp+108h]
  uint32_t result; // [sp+114h] [bp+10Ch]
  uint32_t asic_num_per_voltage_domain; // [sp+118h] [bp+110h]
  uint32_t voltage_domain; // [sp+11Ch] [bp+114h]
  uint32_t pattern_num; // [sp+120h] [bp+118h]
  uint32_t core_num; // [sp+124h] [bp+11Ch]
  uint32_t asic_num; // [sp+128h] [bp+120h]
  uint32_t total_ntick_nonce; // [sp+12Ch] [bp+124h]
  uint32_t voltage_domain_received_nonce_number; // [sp+130h] [bp+128h]
  uint32_t how_many_asic_not_receive_all_nonce; // [sp+134h] [bp+12Ch]
  uint32_t which_voltage_domain; // [sp+138h] [bp+130h]
  uint32_t which_asic; // [sp+13Ch] [bp+134h]
  uint32_t j; // [sp+140h] [bp+138h]
  uint32_t i; // [sp+144h] [bp+13Ch]

  asic_num = g_rt.config->asics;
  core_num = g_rt.config->asic_small_cores;
  pattern_num = g_rt.config->patter_num;
  voltage_domain = g_rt.config->domains;
  asic_num_per_voltage_domain = g_rt.config->asics_in_domain;
  result = 0;
  i = 0;
  j = 0;
  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  which_voltage_domain = 0;
  how_many_asic_not_receive_all_nonce = 0;
  voltage_domain_received_nonce_number = 0;
  total_ntick_nonce = 0;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  snprintf(tmp42, 256u, "Hashboard require nonce number:                %d\n", asic_num * core_num * pattern_num);
  puts(tmp42);
  snprintf(
    tmp42,
    256u,
    "every voltage domain require nonce number:     %d\n",
    asic_num_per_voltage_domain * core_num * pattern_num);
  puts(tmp42);
  snprintf(tmp42, 256u, "every ASIC require nonce number:               %d\n", core_num * pattern_num);
  puts(tmp42);
  snprintf(tmp42, 256u, "every CORE require nonce number:               %d\n", pattern_num);
  puts(tmp42);
  puts("------------------------------------------------------------------------------------------------------\n");
  puts("super pattern");
  for ( which_voltage_domain = 0; which_voltage_domain < voltage_domain; ++which_voltage_domain )
  {
    voltage_domain_received_nonce_number = 0;
    for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
    {
      voltage_domain_received_nonce_number += g_rt.asic_stats.every_asic_reg_ntick_nonce_num[which_asic
                                                                                           + asic_num_per_voltage_domain
                                                                                           * which_voltage_domain];
      if ( g_rt.asic_stats.every_asic_reg_ntick_nonce_num[which_asic
                                                        + asic_num_per_voltage_domain * which_voltage_domain] < core_num * pattern_num )
      {
        ++how_many_asic_not_receive_all_nonce;
        if ( g_rt.asic_stats.every_asic_reg_ntick_nonce_num[which_asic
                                                          + asic_num_per_voltage_domain * which_voltage_domain] < g_rt.config->standard.asic_nonce_rate * g_rt.config->patter_num * g_rt.config->asic_small_cores / 10000 )
        {
          g_rt.asic_stats.bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain + which_asic] = 1;
        }
      }
    }

    total_ntick_nonce += voltage_domain_received_nonce_number;
  }

  display_PCBA_result(g_rt.asic_stats.every_asic_reg_ntick_nonce_num, voltage_domain, asic_num_per_voltage_domain, 0);
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  g_rt.asic_stats.valid_nonce_num = total_ntick_nonce;
  g_rt.stats.nonce_num_chain = total_ntick_nonce;
  strcpy(tmp42, "bad asic list:");
  puts(tmp42);
  for ( i = 0; i < asic_num; ++i )
  {
    if ( g_rt.asic_stats.bad_asic_list[i] )
    {
      if ( !(j % 5) )
      {
        putchar(10);
      }

      printf("asic[%03d]      ", i);
      add_bad_asic_ids(i);
      ++j;
    }
  }

  puts("\n");
  puts("------------------------------------------------------------------------------------------------------\n");
  snprintf(
    tmp42,
    256u,
    "valid nonce number = %d,      lost nonce number = %d",
    g_rt.asic_stats.valid_nonce_num,
    pattern_num * core_num * asic_num - g_rt.asic_stats.valid_nonce_num);
  puts(tmp42);
  snprintf(
    tmp42,
    256u,
    "nonce rate = %f",
    (float)((float)g_rt.asic_stats.valid_nonce_num / (float)(pattern_num * core_num * asic_num)));
  puts(tmp42);
}
