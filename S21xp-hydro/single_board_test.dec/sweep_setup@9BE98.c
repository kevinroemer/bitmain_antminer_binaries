int __cdecl sweep_setup(int type, int chain, void *conf, int test_levels, int confirm_level)
{
  char tmp42[256]; // [sp+24h] [bp+14h] BYREF
  eeprom_data_format_t *eep_ctx; // [sp+124h] [bp+114h] BYREF
  sweep_ctx sweep; // [sp+128h] [bp+118h] BYREF
  config_ctx ctx; // [sp+178h] [bp+168h] BYREF
  int len; // [sp+2ECh] [bp+2DCh]
  bool force_reset_sweep_info; // [sp+2F3h] [bp+2E3h]
  int i; // [sp+2F4h] [bp+2E4h]

  set_sweep_cxt(&sweep, *((unsigned __int8 *)conf + 248));
  memset(&ctx, 0, sizeof(ctx));
  read_eeprom(chain, &eep_ctx);
  if ( eep_ctx )
  {
    if ( check_pt2_success(eep_ctx) )
    {
      reset_freq_range_from_eeprom(eep_ctx, &sweep, *((_DWORD *)conf + 16));
    }

    force_reset_sweep_info = eep_ctx == nullptr;
    get_conf(conf, &sweep, test_levels, confirm_level, chain, &ctx, eep_ctx == nullptr);
    if ( sweep.reuse == 1 && !strncmp((const char *)conf, "SWEEP", 5u) && (!eep_ctx || !check_pt2_success(eep_ctx)) )
    {
      strcpy(tmp42, "pt2 result is fail,can not start sweep");
      puts(tmp42);
      if ( eep_ctx )
      {
        eep_ctx->destroy(eep_ctx);
        eep_ctx = nullptr;
      }

      return 1;
    }
    else
    {
      len = ctx.asics_in_domain * ctx.domains;
      snprintf(tmp42, 256u, "matrix len:%d", ctx.asics_in_domain * ctx.domains);
      puts(tmp42);
      freq_matrix = (float *)malloc(4 * len);
      for ( i = 0; i < len; ++i )
      {
        freq_matrix[i] = sweep.range_freq[0];
      }

      if ( eep_ctx )
      {
        eep_ctx->destroy(eep_ctx);
        eep_ctx = nullptr;
      }

      state_matrix = (uint8_t *)malloc(len);
      memset(state_matrix, 1, len);
      if ( ctx.chain <= 2 )
      {
        sw_mode = type;
        if ( type == 1 )
        {
          ops.warmup = (int (*)(const char *, int, int, int))sw_warmup_pattern;
          ops.init = (int (*)(void *, void *))sw_init;
          ops.sweep = (int (*)(float **, uint8_t **))sw_sweep;
          ops.flush = (int (*)(float **))sw_flush;
          ops.stop = (int (*)(...))sw_stop;
          ops.check_status = (int (*)(...))sw_check_status;
          strcpy(tmp42, "ops init");
          puts(tmp42);
          return ops.init(&ctx, &sweep);
        }
        else
        {
          puts("not support");
          return 4;
        }
      }
      else
      {
        snprintf(tmp42, 256u, "conf chain id error:%d", ctx.chain);
        puts(tmp42);
        return 3;
      }
    }
  }
  else
  {
    strcpy(tmp42, "eeprom data read ERR!");
    puts(tmp42);
    return 2;
  }
}
