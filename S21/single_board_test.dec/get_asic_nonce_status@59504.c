void get_asic_nonce_status()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  uint32_t statistics_core_num; // [sp+13Ch] [bp+134h]
  bool temp; // [sp+143h] [bp+13Bh]
  pattern_work *work; // [sp+144h] [bp+13Ch]
  pattern_work *works; // [sp+148h] [bp+140h]
  uint32_t which_pattern; // [sp+14Ch] [bp+144h]
  uint32_t result; // [sp+150h] [bp+148h]
  uint32_t asic_num_per_voltage_domain; // [sp+154h] [bp+14Ch]
  uint32_t voltage_domain; // [sp+158h] [bp+150h]
  uint32_t pattern_num; // [sp+15Ch] [bp+154h]
  uint32_t core_num; // [sp+160h] [bp+158h]
  uint32_t asic_num; // [sp+164h] [bp+15Ch]
  uint32_t how_many_core_not_receive_all_nonce_per_asic; // [sp+168h] [bp+160h]
  uint32_t voltage_domain_received_nonce_number; // [sp+16Ch] [bp+164h]
  uint32_t how_many_asic_not_receive_all_nonce; // [sp+170h] [bp+168h]
  uint32_t which_voltage_domain; // [sp+174h] [bp+16Ch]
  uint32_t which_core; // [sp+178h] [bp+170h]
  uint32_t which_asic; // [sp+17Ch] [bp+174h]
  uint32_t j; // [sp+180h] [bp+178h]
  uint32_t i; // [sp+184h] [bp+17Ch]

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
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : \n------------------------------------------------------------------------------------------------------\n\n",
    "get_asic_nonce_status");
  strcpy(
    tmp1,
    "\n------------------------------------------------------------------------------------------------------\n");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Hashboard require nonce number:                %d\n",
    "get_asic_nonce_status",
    asic_num * core_num * pattern_num);
  snprintf(tmp1, 256u, "Hashboard require nonce number:                %d", asic_num * core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : every voltage domain require nonce number:     %d\n",
    "get_asic_nonce_status",
    asic_num_per_voltage_domain * core_num * pattern_num);
  snprintf(
    tmp1,
    256u,
    "every voltage domain require nonce number:     %d",
    asic_num_per_voltage_domain * core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : every ASIC require nonce number:               %d\n", "get_asic_nonce_status", core_num * pattern_num);
  snprintf(tmp1, 256u, "every ASIC require nonce number:               %d", core_num * pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : every CORE require nonce number:               %d\n", "get_asic_nonce_status", pattern_num);
  snprintf(tmp1, 256u, "every CORE require nonce number:               %d", pattern_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : ------------------------------------------------------------------------------------------------------\n\n",
    "get_asic_nonce_status");
  strcpy(
    tmp1,
    "------------------------------------------------------------------------------------------------------\n");
  log_to_file(tmp1, time_stamp);
  for ( which_voltage_domain = 0; which_voltage_domain < voltage_domain; ++which_voltage_domain )
  {
    voltage_domain_received_nonce_number = 0;
    for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
    {
      voltage_domain_received_nonce_number += g_rt.last_succ_asic_nonce_num[which_asic
                                                                          - 542
                                                                          + asic_num_per_voltage_domain
                                                                          * which_voltage_domain];
      if ( g_rt.last_succ_asic_nonce_num[which_asic - 542 + asic_num_per_voltage_domain * which_voltage_domain] < core_num * pattern_num )
      {
        ++how_many_asic_not_receive_all_nonce;
        how_many_core_not_receive_all_nonce_per_asic = 0;
        for ( which_core = 0; which_core < statistics_core_num; ++which_core )
        {
          if ( g_rt.asic_stats.asic_core_nonce_num[asic_num_per_voltage_domain * which_voltage_domain][1280 * which_asic + which_core] < g_rt.config->standard.least_nonce_per_core )
          {
            ++how_many_core_not_receive_all_nonce_per_asic;
          }
        }

        if ( g_rt.config->standard.invalid_core_num < how_many_core_not_receive_all_nonce_per_asic )
        {
          g_rt.asic_stats.bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain + which_asic] = 1;
        }

        if ( g_rt.last_succ_asic_nonce_num[which_asic - 542 + asic_num_per_voltage_domain * which_voltage_domain] < g_rt.config->standard.asic_nonce_rate * g_rt.config->patter_num * g_rt.config->asic_small_cores / 10000 )
        {
          g_rt.asic_stats.bad_asic_list[asic_num_per_voltage_domain * which_voltage_domain + which_asic] = 1;
        }
      }
    }

    for ( which_asic = 0; which_asic < asic_num_per_voltage_domain; ++which_asic )
    {
      printf(
        " %4d ",
        g_rt.last_succ_asic_nonce_num[which_asic - 542 + asic_num_per_voltage_domain * which_voltage_domain]);
      snprintf(
        tmp1_12202,
        256u,
        " %4d ",
        g_rt.last_succ_asic_nonce_num[which_asic - 542 + asic_num_per_voltage_domain * which_voltage_domain]);
      log_to_filex(tmp1_12202, tmp1);
    }

    putchar(10);
    strcpy(tmp1_12207, "\n");
    log_to_filex(tmp1_12207, tmp1);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : \n------------------------------------------------------------------------------------------------------\n\n",
    "get_asic_nonce_status");
  strcpy(
    tmp1,
    "\n------------------------------------------------------------------------------------------------------\n");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : ------------------------------------------------------------------------------------------------------\n\n",
    "get_asic_nonce_status");
  strcpy(
    tmp1,
    "------------------------------------------------------------------------------------------------------\n");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : bad asic list:\n", "get_asic_nonce_status");
  strcpy(tmp1, "bad asic list:");
  log_to_file(tmp1, time_stamp);
  for ( i = 0; i < asic_num; ++i )
  {
    if ( g_rt.asic_stats.bad_asic_list[i] )
    {
      if ( !(j % 5) )
      {
        putchar(10);
        strcpy(tmp1_12227, "\n");
        log_to_filex(tmp1_12227, tmp1);
      }

      printf("asic[%03d]      ", i);
      snprintf(tmp1_12229, 256u, "asic[%03d]      ", i);
      log_to_filex(tmp1_12229, tmp1);
      add_bad_asic_ids(i);
      ++j;
    }
  }

  putchar(10);
  strcpy(tmp1_12234, "\n");
  log_to_filex(tmp1_12234, tmp1);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : ------------------------------------------------------------------------------------------------------\n\n",
    "get_asic_nonce_status");
  strcpy(
    tmp1,
    "------------------------------------------------------------------------------------------------------\n");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : valid nonce number = %d,      lost nonce number = %d\n",
    "get_asic_nonce_status",
    g_rt.asic_stats.valid_nonce_num,
    pattern_num * core_num * asic_num - g_rt.asic_stats.valid_nonce_num);
  snprintf(
    tmp1,
    256u,
    "valid nonce number = %d,      lost nonce number = %d",
    g_rt.asic_stats.valid_nonce_num,
    pattern_num * core_num * asic_num - g_rt.asic_stats.valid_nonce_num);
  log_to_file(tmp1, time_stamp);
}
