int get_bad_asic_num()
{
  int v0; // r3
  int i; // [sp+0h] [bp+0h]
  int bad_asic_num; // [sp+4h] [bp+4h]

  bad_asic_num = 0;
  clear_bad_asic_ids();
  for ( i = 0; g_rt.config->asics > i; ++i )
  {
    if ( g_rt.last_succ_asic_nonce_num[i - 1090] < (g_rt.config->standard.asic_nonce_rate - 1800)
                                                 * g_rt.config->patter_num
                                                 * g_rt.config->asic_small_cores
                                                 / 10000 )
    {
      add_bad_asic_ids(i);
      v0 = g_rt.last_succ_asic_nonce_num[i - 1090];
      sub_4B38C("bad asic index %d  num %d \n");
      ++bad_asic_num;
    }
  }

  return bad_asic_num;
}
