int32_t __cdecl sw_pt_send_work_super(uint32_t chain, void *args)
{
  char tmp42[256]; // [sp+10h] [bp+8h] BYREF
  work_cxt work_buf; // [sp+110h] [bp+108h] BYREF
  work *work; // [sp+324h] [bp+31Ch]
  work *works; // [sp+328h] [bp+320h]
  uint32_t send_counter; // [sp+32Ch] [bp+324h]
  uint32_t position; // [sp+330h] [bp+328h]
  uint32_t count; // [sp+334h] [bp+32Ch]
  uint32_t received_nonce_num; // [sp+338h] [bp+330h]
  uint32_t *work_ptr; // [sp+33Ch] [bp+334h]
  uint32_t pattern_num; // [sp+340h] [bp+338h]
  uint32_t small_core_in_big_core; // [sp+344h] [bp+33Ch]
  uint32_t big_core_num; // [sp+348h] [bp+340h]
  uint32_t small_core_num; // [sp+34Ch] [bp+344h]
  uint32_t asic_num; // [sp+350h] [bp+348h]
  pattern_runtime_ctx *runtime; // [sp+354h] [bp+34Ch]
  uint32_t send_nonce; // [sp+358h] [bp+350h]
  uint32_t j; // [sp+35Ch] [bp+354h]
  uint32_t i; // [sp+360h] [bp+358h]
  uint32_t which_pattern; // [sp+364h] [bp+35Ch]
  uint32_t which_core; // [sp+368h] [bp+360h]
  uint32_t which_asic; // [sp+36Ch] [bp+364h]

  runtime = (pattern_runtime_ctx *)args;
  asic_num = 1;
  small_core_num = *(_DWORD *)(*((_DWORD *)args + 87362) + 24);
  big_core_num = *(_DWORD *)(*((_DWORD *)args + 87362) + 20);
  small_core_in_big_core = *(_DWORD *)(*((_DWORD *)args + 87362) + 28);
  pattern_num = *(_DWORD *)(*((_DWORD *)args + 87362) + 32);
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
  for ( which_asic = 0; which_asic < asic_num; ++which_asic )
  {
    works = pattern_info_0.works[which_asic];
    for ( which_pattern = 0; which_pattern < pattern_num; ++which_pattern )
    {
      for ( which_core = 0; which_core < big_core_num; ++which_core )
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
        work_buf.work_count = which_pattern << 7;
        work_buf.work_count = HIBYTE(work_buf.work_count)
                            | ((work_buf.work_count & 0xFF0000) >> 8)
                            | ((work_buf.work_count & 0xFF00) << 8)
                            | (which_pattern << 31);
        work = &works[which_core];
        for ( i = 0; i <= 11; ++i )
        {
          work_buf.data[i] = work->pattern.data[i];
        }

        for ( i = 0; i < small_core_in_big_core; ++i )
        {
          for ( j = 0; j <= 31; ++j )
          {
            work_buf.midstate[i][j] = work->pattern.midstate[j];
          }

          ++send_nonce;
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

  if ( asic_num * small_core_num * pattern_num > send_nonce )
  {
    snprintf(tmp42, 256u, "Send work num : %d, less than %d", send_nonce, asic_num * small_core_num * pattern_num);
  }
  else
  {
    snprintf(tmp42, 256u, "Send test %d pattern done", send_nonce);
  }

  puts(tmp42);
  usleep(10000000u);
  return 0;
}
