void *__cdecl super_software_pattern_16_midstate_send_function(void *arg)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[256]; // [sp+40h] [bp+38h] BYREF
  work_format work_buf; // [sp+140h] [bp+138h] BYREF
  work *work; // [sp+354h] [bp+34Ch]
  work *works; // [sp+358h] [bp+350h]
  uint32_t *work_ptr; // [sp+35Ch] [bp+354h]
  uint32_t pattern_num; // [sp+360h] [bp+358h]
  uint32_t small_core_in_big_core; // [sp+364h] [bp+35Ch]
  uint32_t big_core_num; // [sp+368h] [bp+360h]
  uint32_t small_core_num; // [sp+36Ch] [bp+364h]
  uint32_t asic_num; // [sp+370h] [bp+368h]
  uint32_t j; // [sp+374h] [bp+36Ch]
  uint32_t i; // [sp+378h] [bp+370h]
  uint32_t which_pattern; // [sp+37Ch] [bp+374h]
  uint32_t which_core; // [sp+380h] [bp+378h]
  uint32_t which_asic; // [sp+384h] [bp+37Ch]

  asic_num = 1;
  small_core_num = Local_Config_Information->Hash_Board.Small_Core_Num;
  big_core_num = Local_Config_Information->Hash_Board.Big_Core_Num;
  small_core_in_big_core = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core;
  pattern_num = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
  which_core = 0;
  which_pattern = 0;
  work_ptr = nullptr;
  i = 0;
  j = 0;
  for ( which_asic = 0; which_asic < asic_num; ++which_asic )
  {
    works = pattern_info_0.works[which_asic];
    for ( which_pattern = 0; which_pattern < pattern_num; ++which_pattern )
    {
      for ( which_core = 0; which_core < big_core_num; ++which_core )
      {
        while ( !is_work_fifo_ready(gChain) )
        {
          usleep(100u);
        }

        memset(&work_buf, 0, sizeof(work_buf));
        work_buf.work_type = 1;
        work_buf.chain_id = gChain | 0x80;
        work_buf.reserved1[0] = 0;
        work_buf.reserved1[1] = 0;
        work_buf.work_count = (which_pattern << 7 >> 24)
                            | (((which_pattern << 7) & 0xFF0000) >> 8)
                            | (((which_pattern << 7) & 0xFF00) << 8)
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

          ++gSend_Work_Num;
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

  if ( asic_num * small_core_num * pattern_num > gSend_Work_Num )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : Send work num : %d, less than %d\n",
      "super_software_pattern_16_midstate_send_function",
      gSend_Work_Num,
      asic_num * small_core_num * pattern_num);
    snprintf(tmp1, 256u, "Send work num : %d, less than %d", gSend_Work_Num, asic_num * small_core_num * pattern_num);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Send test %d pattern done\n", "super_software_pattern_16_midstate_send_function", gSend_Work_Num);
    snprintf(tmp1, 256u, "Send test %d pattern done", gSend_Work_Num);
  }

  log_to_file(tmp1, time_stamp);
  usleep(400000u);
  return nullptr;
}
