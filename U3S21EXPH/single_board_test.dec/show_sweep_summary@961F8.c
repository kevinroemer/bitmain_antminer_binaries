void __cdecl show_sweep_summary(float *matrix)
{
  char time_stamp[48]; // [sp+20h] [bp+8h] BYREF
  char tmp1[2052]; // [sp+50h] [bp+38h] BYREF

  sub_4B58C(tmp1, 256u, "online_case_time[%lld], end_case_time[%lld], validate_case_time[%lld]");
  sub_4B504(tmp1);
  sub_4B58C(tmp1, 256u, "matrix online freq min[%f]");
  sub_4B504(tmp1);
  sub_4B58C(tmp1, 256u, "matrix online freq max[%f]");
  sub_4B504(tmp1);
  sub_4B58C(tmp1, 256u, "matrix online freq avg[%f]");
  sub_4B504(tmp1);
  sub_4B58C(tmp1, 256u, "matrix online freq var[%f]");
  sub_4B504(tmp1);
  sub_4B58C(tmp1, 256u, "matrix online sweep to max freq board nonce rate [%f]");
  sub_4B504(tmp1);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  get_freq_matrix_min(matrix, g_rt.config->asics);
  sub_4B38C("%s: matrix freq min[%f]\n");
  get_freq_matrix_min(matrix, g_rt.config->asics);
  sub_4B58C(tmp1, 2048u, "matrix freq min[%f]");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  get_freq_matrix_max(matrix, g_rt.config->asics);
  sub_4B38C("%s: matrix freq max[%f]\n");
  get_freq_matrix_max(matrix, g_rt.config->asics);
  sub_4B58C(tmp1, 2048u, "matrix freq max[%f]");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  get_avg_matrix(matrix, g_rt.config->asics);
  sub_4B38C("%s: matrix freq avg[%f]\n");
  get_avg_matrix(matrix, g_rt.config->asics);
  sub_4B58C(tmp1, 2048u, "matrix freq avg[%f]");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  get_var_matrix(matrix, g_rt.config->asics);
  sub_4B38C("%s: matrix freq var[%f]\n");
  get_var_matrix(matrix, g_rt.config->asics);
  sub_4B58C(tmp1, 2048u, "matrix freq var[%f]");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: matrix sweep to max freq board nonce rate [%f]\n\n");
  sub_4B58C(tmp1, 2048u, "matrix sweep to max freq board nonce rate [%f]\n");
  log_to_file(tmp1, time_stamp);
}
