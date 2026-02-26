int check_nonce_rate()
{
  char time_stamp[48]; // [sp+14h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+44h] [bp+34h] BYREF
  float nonce_rate; // [sp+844h] [bp+834h]

  nonce_rate = (float)g_rt.asic_stats.valid_nonce_num
             / (float)(g_rt.config->patter_num * g_rt.config->asic_small_cores * g_rt.config->asics);
  if ( (int)(float)(nonce_rate * 10000.0) >= g_rt.config->standard.nonce_rate )
  {
    g_rt.nonce_rate = nonce_rate;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: nonce_rate:%f\n", "check_nonce_rate", nonce_rate);
    snprintf(tmp1, 2048u, "nonce_rate:%f", nonce_rate);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: warning current nonce_rate:%f  standard nonce_rate:%d \n",
      "check_nonce_rate",
      nonce_rate,
      g_rt.config->standard.nonce_rate);
    snprintf(
      tmp1,
      2048u,
      "warning current nonce_rate:%f  standard nonce_rate:%d ",
      nonce_rate,
      g_rt.config->standard.nonce_rate);
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
