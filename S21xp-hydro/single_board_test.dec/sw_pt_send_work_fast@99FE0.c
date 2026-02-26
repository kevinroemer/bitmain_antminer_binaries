int32_t __cdecl sw_pt_send_work_fast(uint32_t chain, void *args)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp42[2048]; // [sp+40h] [bp+38h] BYREF
  work_cxt work_buf; // [sp+840h] [bp+838h] BYREF
  pattern_work_new *works; // [sp+A54h] [bp+A4Ch]
  uint32_t send_counter; // [sp+A58h] [bp+A50h]
  uint32_t position; // [sp+A5Ch] [bp+A54h]
  uint32_t *work_ptr; // [sp+A60h] [bp+A58h]
  uint32_t pattern_num; // [sp+A64h] [bp+A5Ch]
  uint32_t small_core_in_big_core; // [sp+A68h] [bp+A60h]
  uint32_t big_core_num; // [sp+A6Ch] [bp+A64h]
  uint32_t core_num; // [sp+A70h] [bp+A68h]
  uint32_t asic_num; // [sp+A74h] [bp+A6Ch]
  pattern_runtime_ctx *runtime; // [sp+A78h] [bp+A70h]
  uint32_t send_nonce; // [sp+A7Ch] [bp+A74h]
  uint32_t count; // [sp+A80h] [bp+A78h]
  uint32_t received_nonce_num; // [sp+A84h] [bp+A7Ch]
  uint32_t j; // [sp+A88h] [bp+A80h]
  uint32_t i; // [sp+A8Ch] [bp+A84h]
  pattern_work_new *work; // [sp+A90h] [bp+A88h]
  uint32_t which_pattern; // [sp+A94h] [bp+A8Ch]
  uint32_t which_core; // [sp+A98h] [bp+A90h]
  uint32_t which_asic; // [sp+A9Ch] [bp+A94h]

  runtime = (pattern_runtime_ctx *)args;
  asic_num = *(_DWORD *)(*((_DWORD *)args + 87362) + 4);
  core_num = *(_DWORD *)(*((_DWORD *)args + 87362) + 24);
  big_core_num = *(_DWORD *)(*((_DWORD *)args + 87362) + 20);
  small_core_in_big_core = *(_DWORD *)(*((_DWORD *)args + 87362) + 28);
  pattern_num = *(_DWORD *)(*((_DWORD *)args + 87362) + 32);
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
  send_nonce = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: start to send work\n", "sw_pt_send_work_fast");
  strcpy(tmp42, "start to send work");
  log_to_file(tmp42, time_stamp);
  for ( which_asic = 0; which_asic < asic_num; ++which_asic )
  {
    works = runtime->works_new[which_asic];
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
        for ( i = 0; i <= 11; ++i )
        {
          work_buf.data[i] = 0;
        }

        for ( i = 0; i < small_core_in_big_core; ++i )
        {
          if ( runtime->config->samll_core_num_in_big_core * runtime->config->abnormal_core > which_core
            || small_core_in_big_core * big_core_num - core_num <= i )
          {
            work = &works[which_pattern + pattern_num * (i + which_core)];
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

            ++send_nonce;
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

  if ( asic_num * core_num * pattern_num > send_nonce )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Send work num : %d, less than %d\n",
      "sw_pt_send_work_fast",
      send_nonce,
      asic_num * core_num * pattern_num);
    snprintf(tmp42, 2048u, "Send work num : %d, less than %d", send_nonce, asic_num * core_num * pattern_num);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Send test %d pattern done\n\n", "sw_pt_send_work_fast", send_nonce);
    snprintf(tmp42, 2048u, "Send test %d pattern done\n", send_nonce);
  }

  log_to_file(tmp42, time_stamp);
  received_nonce_num = runtime->asic_stats.valid_nonce_num;
  while ( 1 )
  {
    while ( runtime->asic_stats.valid_nonce_num != received_nonce_num )
    {
      count = 0;
      received_nonce_num = runtime->asic_stats.valid_nonce_num;
      usleep((__useconds_t)"E_free");
    }

    if ( ++count > 2 )
    {
      break;
    }

    usleep((__useconds_t)"E_free");
  }

  strcpy(tmp42, "send work thread eixt");
  puts(tmp42);
  usleep(10000000u);
  return 0;
}
