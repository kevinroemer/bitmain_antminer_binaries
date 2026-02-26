void __cdecl set_special_matrix(pattern_runtime_ctx *runtime, float *matrix)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  int i; // [sp+144h] [bp+13Ch]

  if ( strstr(ft, "F1V01B5C1-4") )
  {
    for ( i = 0; runtime->config->asics > i; ++i )
    {
      matrix[i] = matrix[i] / runtime->nonce_rate;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sweep matrix add, becauce of nonce rate %f\n", "set_special_matrix", runtime->nonce_rate);
    snprintf(tmp1, 256u, "sweep matrix add, becauce of nonce rate %f", runtime->nonce_rate);
    log_to_file(tmp1, time_stamp);
  }
}
