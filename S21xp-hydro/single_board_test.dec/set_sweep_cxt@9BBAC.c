void __cdecl set_sweep_cxt(sweep_ctx *ctx, int reuse_mode)
{
  char tmp42[260]; // [sp+10h] [bp+8h] BYREF

  ctx->range_freq[0] = 470.0;
  ctx->range_freq[1] = 517.0;
  ctx->step = 6.25;
  ctx->bias = 0.1;
  ctx->eeprom_freq_step = 3;
  ctx->mode = 1;
  ctx->reuse = reuse_mode;
  ctx->sweep_start_time = time(nullptr);
  ctx->sweep_online_time = 0;
  ctx->sweep_end_time = 0;
  snprintf(tmp42, 256u, "===========sweep mode[%d], reuse[%d]============", ctx->mode, ctx->reuse);
  puts(tmp42);
}
