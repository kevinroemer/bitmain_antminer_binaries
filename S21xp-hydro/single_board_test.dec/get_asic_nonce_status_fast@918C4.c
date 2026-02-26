void get_asic_nonce_status_fast()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+34h] BYREF
  uint32_t statistics_core_num; // [sp+83Ch] [bp+834h]
  bool temp; // [sp+843h] [bp+83Bh]
  pattern_work_new *work; // [sp+844h] [bp+83Ch]
  pattern_work_new *works; // [sp+848h] [bp+840h]
  uint32_t which_pattern; // [sp+84Ch] [bp+844h]
  uint32_t result; // [sp+850h] [bp+848h]
  uint32_t asic_num_per_voltage_domain; // [sp+854h] [bp+84Ch]
  uint32_t voltage_domain; // [sp+858h] [bp+850h]
  uint32_t pattern_num; // [sp+85Ch] [bp+854h]
  uint32_t core_num; // [sp+860h] [bp+858h]
  uint32_t asic_num; // [sp+864h] [bp+85Ch]
  uint32_t how_many_core_not_receive_all_nonce_per_asic; // [sp+868h] [bp+860h]
  uint32_t voltage_domain_received_nonce_number; // [sp+86Ch] [bp+864h]
  uint32_t how_many_asic_not_receive_all_nonce; // [sp+870h] [bp+868h]
  uint32_t which_voltage_domain; // [sp+874h] [bp+86Ch]
  uint32_t which_core; // [sp+878h] [bp+870h]
  uint32_t which_asic; // [sp+87Ch] [bp+874h]
  uint32_t j; // [sp+880h] [bp+878h]
  uint32_t i; // [sp+884h] [bp+87Ch]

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
  how_many_core_not_receive_all_nonce_per_asic = 0;
  works = nullptr;
  work = nullptr;
  temp = 1;
  statistics_core_num = core_num;
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  snprintf(tmp1, 256u, "Hashboard require nonce number:                %d\n", asic_num * core_num * pattern_num);
  puts(tmp1);
  snprintf(
    tmp1,
    256u,
    "every voltage domain require nonce number:     %d\n",
    asic_num_per_voltage_domain * core_num * pattern_num);
  puts(tmp1);
  snprintf(tmp1, 256u, "every ASIC require nonce number:               %d\n", core_num * pattern_num);
  puts(tmp1);
  snprintf(tmp1, 256u, "every CORE require nonce number:               %d\n", pattern_num);
  puts(tmp1);
  puts("------------------------------------------------------------------------------------------------------\n");
  for ( which_voltage_domain = 0; which_voltage_domain < voltage_domain; ++which_voltage_domain )
  {
    voltage_domain_received_nonce_number = 0;
    for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
    {
      voltage_domain_received_nonce_number += g_rt.last_succ_asic_nonce_num[which_asic
                                                                          - 1602
                                                                          + asic_num_per_voltage_domain
                                                                          * which_voltage_domain];
      if ( g_rt.last_succ_asic_nonce_num[which_asic - 1602 + asic_num_per_voltage_domain * which_voltage_domain] < core_num * pattern_num )
      {
        ++how_many_asic_not_receive_all_nonce;
        how_many_core_not_receive_all_nonce_per_asic = 0;
        for ( which_core = 0; which_core < statistics_core_num; ++which_core )
        {
          if ( (which_core < 2032 || i > 3)
            && g_rt.asic_stats.asic_core_nonce_num[asic_num_per_voltage_domain * which_voltage_domain][1300 * which_asic + which_core] < g_rt.config->standard.least_nonce_per_core )
          {
            ++how_many_core_not_receive_all_nonce_per_asic;
          }
        }

        if ( g_rt.last_succ_asic_nonce_num[which_asic - 1602 + asic_num_per_voltage_domain * which_voltage_domain] < g_rt.config->standard.asic_nonce_rate * g_rt.config->patter_num * g_rt.config->asic_small_cores / 10000 )
        {
          g_rt.asic_stats.bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain + which_asic] = 1;
        }
      }
    }
  }

  display_PCBA_result(g_rt.asic_stats.every_asic_got_nonce_num, voltage_domain, asic_num_per_voltage_domain, 0);
  puts("\n\n------------------------------------------------------------------------------------------------------\n");
  puts("------------------------------------------------------------------------------------------------------\n");
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: bad asic list:\n", "get_asic_nonce_status_fast");
  strcpy(tmp1, "bad asic list:");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < asic_num; ++i )
  {
    if ( g_rt.asic_stats.bad_asic_list[i] )
    {
      if ( !(j % 5) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s: \n\n", "get_asic_nonce_status_fast");
        strcpy(tmp1, "\n");
        log_to_file(tmp1, time_stamp);
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: asic[%03d]      \n", "get_asic_nonce_status_fast", i);
      snprintf(tmp1, 2048u, "asic[%03d]      ", i);
      log_to_file(tmp1, time_stamp);
      add_bad_asic_ids(i);
      ++j;
    }
  }

  puts("\n");
  puts("------------------------------------------------------------------------------------------------------\n");
  snprintf(
    tmp1,
    256u,
    "valid nonce number = %d,      lost nonce number = %d",
    g_rt.asic_stats.valid_nonce_num,
    pattern_num * core_num * asic_num - g_rt.asic_stats.valid_nonce_num);
  puts(tmp1);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: nonce rate = %f\n",
    "get_asic_nonce_status_fast",
    (float)((float)g_rt.asic_stats.valid_nonce_num / (float)(pattern_num * core_num * asic_num)));
  snprintf(
    tmp1,
    2048u,
    "nonce rate = %f",
    (float)((float)g_rt.asic_stats.valid_nonce_num / (float)(pattern_num * core_num * asic_num)));
  log_to_file(tmp1, time_stamp);
}
