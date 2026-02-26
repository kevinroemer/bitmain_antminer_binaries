int __cdecl sweep_setup(int type, int chain, void *conf, int test_levels, int pt2_level)
{
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp1[256]; // [sp+50h] [bp+40h] BYREF
  sweep_result_t sr; // [sp+150h] [bp+140h] BYREF
  eeprom_data_format_t *eep_ctx; // [sp+55Ch] [bp+54Ch] BYREF
  sweep_ctx sweep; // [sp+560h] [bp+550h] BYREF
  config_ctx ctx; // [sp+5B4h] [bp+5A4h] BYREF
  int len; // [sp+728h] [bp+718h]
  bool force_reset_sweep_info; // [sp+72Fh] [bp+71Fh]
  int i_0; // [sp+730h] [bp+720h]
  int i; // [sp+734h] [bp+724h]

  set_sweep_cxt(&sweep, *((unsigned __int8 *)conf + 252));
  memset(&ctx, 0, sizeof(ctx));
  read_eeprom(chain, &eep_ctx);
  if ( eep_ctx )
  {
    if ( check_pt2_success(eep_ctx) )
    {
      reset_freq_range_from_eeprom(eep_ctx, &sweep, *((_DWORD *)conf + 16));
      sweep.range_freq[0] = sweep.range_freq[0] + (float)*((int *)conf + 292);
      sweep.range_freq[1] = sweep.range_freq[1] + (float)*((int *)conf + 292);
    }

    force_reset_sweep_info = eep_ctx == nullptr;
    get_conf(conf, &sweep, test_levels, pt2_level, chain, &ctx, eep_ctx == nullptr);
    if ( sweep.reuse == 1 && !strncmp((const char *)conf, "SWEEP", 5u) && (!eep_ctx || !check_pt2_success(eep_ctx)) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : pt2 result is fail,can not start sweep\n", "sweep_setup");
      strcpy(tmp1, "pt2 result is fail,can not start sweep");
      log_to_file(tmp1, time_stamp);
      if ( eep_ctx )
      {
        eep_ctx->destroy(eep_ctx);
        eep_ctx = nullptr;
      }

      set_sweep_err_state(1, 0);
      return 1;
    }
    else
    {
      len = ctx.asics_in_domain * ctx.domains;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : matrix len:%d\n", "sweep_setup", len);
      snprintf(tmp1, 256u, "matrix len:%d", len);
      log_to_file(tmp1, time_stamp);
      freq_matrix = (float *)malloc(4 * len);
      for ( i = 0; i < len; ++i )
      {
        freq_matrix[i] = sweep.range_freq[0];
      }

      memset(&sr, 0, sizeof(sr));
      eeprom_get_sweep_result(&sr, eep_ctx);
      for ( i_0 = 0; i_0 < len; ++i_0 )
      {
        freq_matrix[i_0] = (float)sr.freqs[i_0];
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : custumer repair mode read freq matrix\n", "sweep_setup");
      strcpy(tmp1, "custumer repair mode read freq matrix");
      log_to_file(tmp1, time_stamp);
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
          ops.init = (int (*)(void *, void *))sw_init;
          ops.sweep = (int (*)(float **, uint8_t **))sw_sweep;
          ops.flush = (int (*)(float **))sw_flush;
          ops.stop = (int (*)(...))sw_stop;
          ops.check_status = (int (*)(...))sw_check_status;
          ops.drop = (int (*)(float **, uint8_t **))sw_drop;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : ops init\n", "sweep_setup");
          strcpy(tmp1, "ops init");
          log_to_file(tmp1, time_stamp);
          return ops.init(&ctx, &sweep);
        }
        else
        {
          puts("not support");
          return -1;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : conf chain id error:%d\n", "sweep_setup", ctx.chain);
        snprintf(tmp1, 256u, "conf chain id error:%d", ctx.chain);
        log_to_file(tmp1, time_stamp);
        set_sweep_err_state(3, 0);
        return 3;
      }
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : eeprom data read ERR!\n", "sweep_setup");
    strcpy(tmp1, "eeprom data read ERR!");
    log_to_file(tmp1, time_stamp);
    set_sweep_err_state(2, 0);
    return 2;
  }
}
