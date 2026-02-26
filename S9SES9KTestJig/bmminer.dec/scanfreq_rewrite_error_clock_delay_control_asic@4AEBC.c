void scanfreq_rewrite_error_clock_delay_control_asic()
{
  char tmp42[2048]; // [sp+0h] [bp+0h] BYREF
  int asic_id; // [sp+800h] [bp+800h]
  int core; // [sp+804h] [bp+804h]
  int asic; // [sp+808h] [bp+808h]
  int chain; // [sp+80Ch] [bp+80Ch]

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "rewrite all clock delay error chips");
    applog(5, tmp42, 0);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( clock_delay_control_error_asic_num[chain] )
      {
        for ( asic = 0; clock_delay_control_error_asic_num[chain] > asic; ++asic )
        {
          asic_id = clock_delay_control_error_asic[chain][asic];
          for ( core = 0; clock_delay_control_error_core_num[chain][asic_id] > core; ++core )
          {
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
            usleep(10000u);
            rewrite_clock_delay_control(
              chain,
              2 * asic_id,
              clock_delay_control_error_core[0][(chain << 8) + asic_id][core],
              10u);
          }
        }
      }
    }
  }
}
