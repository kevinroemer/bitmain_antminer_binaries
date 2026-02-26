void __cdecl set_sweep_cxt(sweep_ctx *ctx, int reuse_mode)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[260]; // [sp+40h] [bp+38h] BYREF

  ctx->range_freq[0] = 470.0;
  ctx->range_freq[1] = 517.0;
  ctx->step = 6.25;
  ctx->bias = 0.2;
  ctx->eeprom_freq_step = 3;
  ctx->mode = 1;
  ctx->reuse = reuse_mode;
  ctx->sweep_start_time = time(nullptr);
  ctx->sweep_online_time = 0;
  ctx->sweep_end_time = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ===========sweep mode[%d], reuse[%d]============\n", "set_sweep_cxt", ctx->mode, ctx->reuse);
  snprintf(tmp1, 256u, "===========sweep mode[%d], reuse[%d]============", ctx->mode, ctx->reuse);
  log_to_file(tmp1, time_stamp);
}
