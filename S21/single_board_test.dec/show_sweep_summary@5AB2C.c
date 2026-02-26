void __cdecl show_sweep_summary(float *matrix)
{
  float v1; // s0
  char time_stamp[48]; // [sp+20h] [bp+8h] BYREF
  char tmp1[260]; // [sp+50h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : online_case_time[%lld], end_case_time[%lld], validate_case_time[%lld]\n",
    "show_sweep_summary",
    g_rt.sweep.sweep_online_time - g_rt.sweep.sweep_start_time,
    g_rt.sweep.sweep_end_time - g_rt.sweep.sweep_start_time,
    g_rt.sweep.sweep_end_time - g_rt.sweep.sweep_online_time);
  snprintf(
    tmp1,
    256u,
    "online_case_time[%lld], end_case_time[%lld], validate_case_time[%lld]",
    g_rt.sweep.sweep_online_time - g_rt.sweep.sweep_start_time,
    g_rt.sweep.sweep_end_time - g_rt.sweep.sweep_start_time,
    g_rt.sweep.sweep_end_time - g_rt.sweep.sweep_online_time);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : matrix online freq min[%f]\n", "show_sweep_summary", g_rt.sweep.sweep_online_min);
  snprintf(tmp1, 256u, "matrix online freq min[%f]", g_rt.sweep.sweep_online_min);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : matrix online freq max[%f]\n", "show_sweep_summary", g_rt.sweep.sweep_online_max);
  snprintf(tmp1, 256u, "matrix online freq max[%f]", g_rt.sweep.sweep_online_max);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : matrix online freq avg[%f]\n", "show_sweep_summary", g_rt.sweep.sweep_online_avg);
  snprintf(tmp1, 256u, "matrix online freq avg[%f]", g_rt.sweep.sweep_online_avg);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : matrix online freq var[%f]\n", "show_sweep_summary", g_rt.sweep.sweep_online_var);
  snprintf(tmp1, 256u, "matrix online freq var[%f]", g_rt.sweep.sweep_online_var);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : matrix online sweep to max freq board nonce rate [%f]\n",
    "show_sweep_summary",
    g_rt.sweep.sweep_online_nonce_rate);
  snprintf(tmp1, 256u, "matrix online sweep to max freq board nonce rate [%f]", g_rt.sweep.sweep_online_nonce_rate);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  get_freq_matrix_min(matrix, g_rt.config->asics);
  printf("%s : matrix freq min[%f]\n", "show_sweep_summary", v1);
  get_freq_matrix_min(matrix, g_rt.config->asics);
  snprintf(tmp1, 256u, "matrix freq min[%f]", v1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  get_freq_matrix_max(matrix, g_rt.config->asics);
  printf("%s : matrix freq max[%f]\n", "show_sweep_summary", v1);
  get_freq_matrix_max(matrix, g_rt.config->asics);
  snprintf(tmp1, 256u, "matrix freq max[%f]", v1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  get_avg_matrix(matrix, g_rt.config->asics);
  printf("%s : matrix freq avg[%f]\n", "show_sweep_summary", v1);
  get_avg_matrix(matrix, g_rt.config->asics);
  snprintf(tmp1, 256u, "matrix freq avg[%f]", v1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  get_var_matrix(matrix, g_rt.config->asics);
  printf("%s : matrix freq var[%f]\n", "show_sweep_summary", v1);
  get_var_matrix(matrix, g_rt.config->asics);
  snprintf(tmp1, 256u, "matrix freq var[%f]", v1);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : matrix sweep to max freq board nonce rate [%f]\n", "show_sweep_summary", g_rt.nonce_rate);
  snprintf(tmp1, 256u, "matrix sweep to max freq board nonce rate [%f]", g_rt.nonce_rate);
  log_to_file(tmp1, time_stamp);
}
