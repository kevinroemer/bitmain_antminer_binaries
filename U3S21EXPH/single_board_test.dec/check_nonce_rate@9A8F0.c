int check_nonce_rate()
{
  int v2; // [sp+0h] [bp-10h]
  int v3; // [sp+8h] [bp-8h]
  char time_stamp[48]; // [sp+14h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+44h] [bp+34h] BYREF
  float nonce_rate; // [sp+844h] [bp+834h]

  nonce_rate = (float)g_rt.asic_stats.valid_nonce_num
             / (float)(g_rt.config->patter_num * g_rt.config->asic_small_cores * g_rt.config->asics);
  if ( (int)(float)(nonce_rate * 10000.0) >= g_rt.config->standard.nonce_rate )
  {
    g_rt.nonce_rate = nonce_rate;
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: nonce_rate:%f\n");
    sub_4B58C(tmp1, 2048u, "nonce_rate:%f");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v2 = g_rt.config->standard.nonce_rate;
    sub_4B38C("%s: warning current nonce_rate:%f  standard nonce_rate:%d \n");
    v3 = g_rt.config->standard.nonce_rate;
    sub_4B58C(tmp1, 2048u, "warning current nonce_rate:%f  standard nonce_rate:%d ");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
