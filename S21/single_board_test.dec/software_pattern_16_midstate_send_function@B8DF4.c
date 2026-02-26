void *__cdecl software_pattern_16_midstate_send_function(void *arg)
{
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[256]; // [sp+48h] [bp+38h] BYREF
  work_format work_buf; // [sp+148h] [bp+138h] BYREF
  int received_nonce_num; // [sp+35Ch] [bp+34Ch]
  int received_nonce_num_0; // [sp+360h] [bp+350h]
  work_new *works; // [sp+364h] [bp+354h]
  uint32_t send_counter; // [sp+368h] [bp+358h]
  uint32_t position; // [sp+36Ch] [bp+35Ch]
  uint32_t count; // [sp+370h] [bp+360h]
  uint32_t *work_ptr; // [sp+374h] [bp+364h]
  uint32_t pattern_num; // [sp+378h] [bp+368h]
  uint32_t small_core_in_big_core; // [sp+37Ch] [bp+36Ch]
  uint32_t core_num; // [sp+380h] [bp+370h]
  uint32_t asic_num; // [sp+384h] [bp+374h]
  uint32_t j; // [sp+388h] [bp+378h]
  uint32_t i; // [sp+38Ch] [bp+37Ch]
  work_new *work; // [sp+390h] [bp+380h]
  uint32_t which_pattern; // [sp+394h] [bp+384h]
  uint32_t which_core; // [sp+398h] [bp+388h]
  uint32_t which_asic; // [sp+39Ch] [bp+38Ch]

  asic_num = Local_Config_Information->Hash_Board.Asic_Num;
  core_num = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
           * Local_Config_Information->Hash_Board.Big_Core_Num;
  small_core_in_big_core = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core;
  pattern_num = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
  err_nonce_resp = 0;
  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  work_ptr = nullptr;
  i = 0;
  j = 0;
  count = 0;
  position = 0;
  send_counter = 0;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : asic_num:%d,core_num:%d,small_core_in_big_core:%d,pattern:%d.\n",
    "software_pattern_16_midstate_send_function",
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
    works = pattern_info_new_0.works[which_asic];
    for ( which_core = 0; which_core < core_num; which_core += small_core_in_big_core )
    {
      for ( which_pattern = 0; which_pattern < pattern_num; ++which_pattern )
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
        work = &works[which_pattern + pattern_num * which_core];
        for ( i = 0; i <= 11; ++i )
        {
          work_buf.data[i] = 0;
        }

        for ( i = 0; i < small_core_in_big_core; ++i )
        {
          if ( which_core < 1264 || i > 3 )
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

            ++gSend_Work_Num;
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

    received_nonce_num_0 = gHistory_Result[gPattern_test_counter].valid_nonce_num;
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : asic[%d],acc send nonce:%d,received:%d\n",
      "software_pattern_16_midstate_send_function",
      which_asic,
      gSend_Work_Num,
      received_nonce_num_0);
    snprintf(tmp1, 256u, "asic[%d],acc send nonce:%d,received:%d", which_asic, gSend_Work_Num, received_nonce_num_0);
    log_to_file(tmp1, time_stamp);
  }

  if ( !read_temp_from_asic_once(0) )
  {
    err_exit("asic temp outof range");
  }

  if ( !read_chain_domain_voltage(0) )
  {
    err_exit("asic vol outof range");
  }

  if ( asic_num * pattern_num * Local_Config_Information->Hash_Board.Small_Core_Num > gSend_Work_Num )
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf(
      "%s : Send work num : %d, less than %d\n",
      "software_pattern_16_midstate_send_function",
      gSend_Work_Num,
      asic_num * core_num * pattern_num);
    snprintf(tmp1, 256u, "Send work num : %d, less than %d", gSend_Work_Num, asic_num * core_num * pattern_num);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : Send test %d pattern done\n", "software_pattern_16_midstate_send_function", gSend_Work_Num);
    snprintf(tmp1, 256u, "Send test %d pattern done", gSend_Work_Num);
  }

  log_to_file(tmp1, time_stamp);
  sleep(2u);
  received_nonce_num = gHistory_Result[gPattern_test_counter].valid_nonce_num;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : asic[%d],acc send nonce:%d,received:%d\n",
    "software_pattern_16_midstate_send_function",
    which_asic,
    gSend_Work_Num,
    received_nonce_num);
  snprintf(tmp1, 256u, "asic[%d],acc send nonce:%d,received:%d", which_asic, gSend_Work_Num, received_nonce_num);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : err_nonce_resp:%d\n", "software_pattern_16_midstate_send_function", err_nonce_resp);
  snprintf(tmp1, 256u, "err_nonce_resp:%d", err_nonce_resp);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : Stop receive thread\n", "software_pattern_16_midstate_send_function");
  strcpy(tmp1, "Stop receive thread");
  log_to_file(tmp1, time_stamp);
  gStart_receive = 0;
  return nullptr;
}
