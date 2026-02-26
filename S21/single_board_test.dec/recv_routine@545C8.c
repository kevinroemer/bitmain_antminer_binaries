void *__cdecl recv_routine(void *arg)
{
  pthread_t v1; // r0
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  return_nonce_128bit_t reg_buf; // [sp+13Ch] [bp+13Ch] BYREF
  pattern_runtime_ctx *ctx; // [sp+14Ch] [bp+14Ch]
  uint32_t nonce_number; // [sp+150h] [bp+150h]
  uint32_t i; // [sp+154h] [bp+154h]

  nonce_number = 0;
  i = 0;
  ctx = (pattern_runtime_ctx *)arg;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : BTC start %s\n", "recv_routine", "recv_routine");
  snprintf(tmp1, 256u, "BTC start %s", "recv_routine");
  log_to_file(tmp1, time_stamp);
  flush_nonce3_buffer();
  while ( ctx->recv_nonce )
  {
    usleep(5u);
    nonce_number = get_nonce_number_in_fifo() >> 1;
    if ( nonce_number )
    {
      for ( i = 0; i < nonce_number; ++i )
      {
        get_return_nonce_128bit((uint32_t *)&reg_buf);
        if ( !ctx->pause_recv_nonce )
        {
          if ( (reg_buf.buf[0] & 0x80000000) != 0 )
          {
            ctx->pt_ops.process_nonce(&reg_buf, arg);
          }
          else
          {
            ctx->pt_ops.process_reg(&reg_buf, arg);
          }
        }
      }
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : BTC recv %s stop\n", "recv_routine", "recv_routine");
  snprintf(tmp1, 256u, "BTC recv %s stop", "recv_routine");
  log_to_file(tmp1, time_stamp);
  v1 = pthread_self();
  pthread_detach(v1);
  return nullptr;
}
