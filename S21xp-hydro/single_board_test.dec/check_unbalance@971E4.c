int32_t check_unbalance()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  int32_t is_unbalance; // [sp+834h] [bp+834h]

  if ( g_rt.config->is_super )
  {
    return 0;
  }

  is_unbalance = 0;
  is_unbalance = g_rt.pt_ops.is_unbalance_happen(g_rt.config->chain);
  if ( is_unbalance )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: has is_unbalance, can not to rise freq more!!!\n", "check_unbalance");
    strcpy(tmp1, "has is_unbalance, can not to rise freq more!!!");
    log_to_file(tmp1, time_stamp);
  }

  return is_unbalance;
}
