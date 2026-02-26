int __cdecl set_special_avg_matrix(pattern_runtime_ctx *runtime, int avg)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF

  if ( !strstr(ft, "F1V01B5C1-4") )
  {
    return avg;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sweep avg reduce, becauce of nonce rate %f\n", "set_special_avg_matrix", runtime->nonce_rate);
  snprintf(tmp1, 256u, "sweep avg reduce, becauce of nonce rate %f", runtime->nonce_rate);
  log_to_file(tmp1, time_stamp);
  return (int)(float)((float)avg * runtime->nonce_rate);
}
