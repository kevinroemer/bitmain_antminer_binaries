int __cdecl sweep_setup(int type, int chain, void *conf, int test_levels, int pt2_level)
{
  size_t v5; // r0
  size_t v7; // r0
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[256]; // [sp+54h] [bp+44h] BYREF
  char chip_ftversion[16]; // [sp+154h] [bp+144h] BYREF
  eeprom_v1 *eep_ctx; // [sp+164h] [bp+154h] BYREF
  sweep_ctx sweep; // [sp+168h] [bp+158h] BYREF
  config_ctx ctx; // [sp+1B8h] [bp+1A8h] BYREF
  int len; // [sp+384h] [bp+374h]
  bool force_reset_sweep_info; // [sp+38Bh] [bp+37Bh]
  int bin; // [sp+38Ch] [bp+37Ch]
  size_t len_0; // [sp+390h] [bp+380h]
  int i; // [sp+394h] [bp+384h]

  set_sweep_cxt(&sweep, *((unsigned __int8 *)conf + 452));
  memset(&ctx, 0, sizeof(ctx));
  eep_ctx = nullptr;
  read_eeprom(chain, &eep_ctx);
  if ( eep_ctx )
  {
    if ( check_pt2_success(eep_ctx) )
    {
      reset_freq_range_from_eeprom(eep_ctx, &sweep, *((_DWORD *)conf + 16));
      sweep.range_freq[0] = sweep.range_freq[0] + (float)*((int *)conf + 383);
      sweep.range_freq[1] = sweep.range_freq[1] + (float)*((int *)conf + 383);
      len_0 = 16;
      memset(chip_ftversion, 0, sizeof(chip_ftversion));
      bin = eep_ctx->data.format_v1.pt1.chip_bin;
      strncpy(chip_ftversion, eep_ctx->data.format_v1.pt1.ft_version, 10u);
      if ( len_0 > 16 )
      {
        *(_DWORD *)ctx.ft = *(_DWORD *)chip_ftversion;
        *(_DWORD *)&ctx.ft[4] = *(_DWORD *)&chip_ftversion[4];
        *(_DWORD *)&ctx.ft[8] = *(_DWORD *)&chip_ftversion[8];
        *(_DWORD *)&ctx.ft[12] = *(_DWORD *)&chip_ftversion[12];
      }
      else
      {
        memcpy(ctx.ft, chip_ftversion, len_0);
      }

      v5 = strlen(ctx.ft);
      sprintf(&ctx.ft[v5], "-%d", bin);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : ftinfo:%s\n", "sweep_setup", ctx.ft);
      snprintf(tmp1, 256u, "ftinfo:%s", ctx.ft);
      log_to_file(tmp1, time_stamp);
    }

    force_reset_sweep_info = eep_ctx == nullptr;
    get_conf(conf, &sweep, test_levels, pt2_level, chain, &ctx, eep_ctx == nullptr);
    v7 = strlen((const char *)conf + 32);
    memcpy(ctx.board.board_name, (char *)conf + 32, v7);
    if ( sweep.reuse == 1 && !strncmp((const char *)conf, "SWEEP", 5u) && (!eep_ctx || !check_pt2_success(eep_ctx)) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : pt2 result is fail,can not start sweep\n", "sweep_setup");
      strcpy(tmp1, "pt2 result is fail,can not start sweep");
      log_to_file(tmp1, time_stamp);
      set_sweep_err_state(1, 0);
      return 1;
    }
    else
    {
      if ( strstr(ctx.board.board_name, "A3HB70503") )
      {
        if ( is_ft("E1V07B5C1-3") || is_ft("E1V07B4C2-1") || is_ft("E1V07B3C2-1") || is_ft("E1V07B3C1-4") )
        {
          ctx.standard.nonce_rate = 9720;
        }
      }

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
