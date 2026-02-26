int32_t __cdecl sw_pt_send_work(uint32_t chain, void *args)
{
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  work_cxt work_buf; // [sp+148h] [bp+138h] BYREF
  pattern_work *works; // [sp+35Ch] [bp+34Ch]
  uint32_t send_counter; // [sp+360h] [bp+350h]
  uint32_t position; // [sp+364h] [bp+354h]
  uint32_t count; // [sp+368h] [bp+358h]
  uint32_t received_nonce_num; // [sp+36Ch] [bp+35Ch]
  uint32_t *work_ptr; // [sp+370h] [bp+360h]
  uint32_t pattern_num; // [sp+374h] [bp+364h]
  uint32_t small_core_in_big_core; // [sp+378h] [bp+368h]
  uint32_t core_num; // [sp+37Ch] [bp+36Ch]
  uint32_t asic_num; // [sp+380h] [bp+370h]
  pattern_runtime_ctx *runtime; // [sp+384h] [bp+374h]
  uint32_t j; // [sp+388h] [bp+378h]
  uint32_t i; // [sp+38Ch] [bp+37Ch]
  pattern_work *work; // [sp+390h] [bp+380h]
  uint32_t which_pattern; // [sp+394h] [bp+384h]
  uint32_t which_core; // [sp+398h] [bp+388h]
  uint32_t which_asic; // [sp+39Ch] [bp+38Ch]

  runtime = (pattern_runtime_ctx *)args;
  asic_num = *(_DWORD *)(*((_DWORD *)args + 36234) + 4);
  core_num = g_rt.config->big_core * g_rt.config->samll_core_num_in_big_core;
  small_core_in_big_core = *(_DWORD *)(*((_DWORD *)args + 36234) + 28);
  pattern_num = *(_DWORD *)(*((_DWORD *)args + 36234) + 32);
  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  work_ptr = nullptr;
  i = 0;
  j = 0;
  received_nonce_num = 0;
  count = 0;
  position = 0;
  send_counter = 0;
  err_sweep_nonce_resp = 0;
  if ( !read_temp_from_asic_once(0) )
  {
    err_exit("asic temp outof range");
  }

  if ( !read_chain_domain_voltage(0) )
  {
    err_exit("asic vol outof range");
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : asic_num:%d,core_num:%d,small_core_in_big_core:%d,pattern:%d.\n",
    "sw_pt_send_work",
    asic_num,
    core_num,
    small_core_in_big_core,
    pattern_num);
  snprintf(
    tmp1,
    256u,
    "asic_num:%d,core_num:%d,small_core_in_big_core:%d,pattern:%d.",
    asic_num,
    core_num,
    small_core_in_big_core,
    pattern_num);
  log_to_file(tmp1, time_stamp);
  for ( which_asic = 0; which_asic < asic_num; ++which_asic )
  {
    works = runtime->works[which_asic];
    for ( which_core = 0; which_core < core_num; which_core += small_core_in_big_core )
    {
      for ( which_pattern = 0; which_pattern < pattern_num; ++which_pattern )
      {
        while ( !is_work_fifo_ready(runtime->config->chain) )
        {
          usleep(100u);
        }

        memset(&work_buf, 0, sizeof(work_buf));
        work_buf.work_type = 1;
        work_buf.chain_id = runtime->config->chain | 0x80;
        work_buf.reserved1[0] = 0;
        work_buf.reserved1[1] = 0;
        work_buf.work_count = (which_pattern << 7 >> 24)
                            | (((which_pattern << 7) & 0xFF0000) >> 8)
                            | (((which_pattern << 7) & 0xFF00) << 8)
                            | (which_pattern << 31);
        work = &works[which_pattern + pattern_num * which_core];
        for ( i = 0; i < small_core_in_big_core; ++i )
        {
          if ( runtime->config->samll_core_num_in_big_core * runtime->config->abnormal_core > which_core || i > 3 )
          {
            work = &works[which_pattern
                        + pattern_num
                        * (i
                         + runtime->config->samll_core_num_in_big_core
                         * (which_core
                          / runtime->config->samll_core_num_in_big_core))];
            for ( j = 0; j <= 31; ++j )
            {
              if ( j > 23 )
              {
                work_buf.midstate[i][j] = *((_BYTE *)&work[-1] + j - 4);
              }
              else
              {
                work_buf.midstate[i][j] = 0;
              }
            }

            ++runtime->send_nonce_num;
          }
          else
          {
            for ( j = 0; j <= 31; ++j )
            {
              if ( j > 23 )
              {
                work_buf.midstate[i][j] = i + *((_BYTE *)&work[-1] + j - 4);
              }
              else
              {
                work_buf.midstate[i][j] = 0;
              }
            }
          }
        }

        work_ptr = (uint32_t *)&work_buf;
        for ( i = 0; i <= 132; ++i )
        {
          work_ptr[i] = (work_ptr[i] << 24)
                      | HIBYTE(work_ptr[i])
                      | ((work_ptr[i] & 0xFF0000) >> 8)
                      | ((work_ptr[i] & 0xFF00) << 8);
        }

        set_TW_write_command(work_ptr, 532u);
      }
    }
  }

  if ( runtime->send_nonce_num < asic_num * pattern_num * g_rt.config->asic_small_cores )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : Send work num : %d, less than %d\n",
      "sw_pt_send_work",
      runtime->send_nonce_num,
      asic_num * core_num * pattern_num);
    snprintf(tmp1, 256u, "Send work num : %d, less than %d", runtime->send_nonce_num, asic_num * core_num * pattern_num);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Send test %d pattern done\n", "sw_pt_send_work", runtime->send_nonce_num);
    snprintf(tmp1, 256u, "Send test %d pattern done", runtime->send_nonce_num);
  }

  log_to_file(tmp1, time_stamp);
  received_nonce_num = runtime->asic_stats.valid_nonce_num;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : send work thread eixt,send:%d,recv:%d\n", "sw_pt_send_work", runtime->send_nonce_num, received_nonce_num);
  snprintf(tmp1, 256u, "send work thread eixt,send:%d,recv:%d", runtime->send_nonce_num, received_nonce_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : err_sweep_nonce_resp:%d\n", "sw_pt_send_work", err_sweep_nonce_resp);
  snprintf(tmp1, 256u, "err_sweep_nonce_resp:%d", err_sweep_nonce_resp);
  log_to_file(tmp1, time_stamp);
  if ( !read_temp_from_asic_once(0) )
  {
    err_exit("asic temp outof range");
  }

  if ( !read_chain_domain_voltage(0) )
  {
    err_exit("asic vol outof range");
  }

  return 0;
}
