void *__cdecl recv_routine(void *arg)
{
  pthread_t v1; // r0
  char tmp42[256]; // [sp+Ch] [bp+Ch] BYREF
  return_nonce_128bit_t reg_buf; // [sp+10Ch] [bp+10Ch] BYREF
  pattern_runtime_ctx *ctx; // [sp+11Ch] [bp+11Ch]
  uint32_t nonce_number; // [sp+120h] [bp+120h]
  uint32_t i; // [sp+124h] [bp+124h]

  nonce_number = 0;
  i = 0;
  ctx = (pattern_runtime_ctx *)arg;
  sub_4B58C(tmp42, 256u, "BTC start %s");
  sub_4B504(tmp42);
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
        if ( (reg_buf.buf[0] & 0x80000000) != 0 )
        {
          if ( ctx->pause_recv_nonce )
          {
            strcpy(tmp42, "already stoped recv nonce!");
            sub_4B504(tmp42);
          }
          else
          {
            ctx->pt_ops.process_nonce(&reg_buf, arg);
          }
        }
        else
        {
          ctx->pt_ops.process_reg(&reg_buf, arg);
        }
      }
    }
  }

  sub_4B58C(tmp42, 256u, "BTC recv %s stop");
  sub_4B504(tmp42);
  v1 = sub_4B66C();
  sub_4B5BC(v1);
  return nullptr;
}
