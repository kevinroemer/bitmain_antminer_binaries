void *__cdecl software_pattern_16_midstate_send_function(void *arg)
{
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  work_format work_buf; // [sp+84Ch] [bp+83Ch] BYREF
  work_new *works; // [sp+A60h] [bp+A50h]
  uint32_t send_counter; // [sp+A64h] [bp+A54h]
  uint32_t position; // [sp+A68h] [bp+A58h]
  uint32_t *work_ptr; // [sp+A6Ch] [bp+A5Ch]
  uint32_t pattern_num; // [sp+A70h] [bp+A60h]
  uint32_t small_core_in_big_core; // [sp+A74h] [bp+A64h]
  uint32_t core_num; // [sp+A78h] [bp+A68h]
  uint32_t asic_num; // [sp+A7Ch] [bp+A6Ch]
  uint32_t count; // [sp+A80h] [bp+A70h]
  uint32_t received_nonce_num; // [sp+A84h] [bp+A74h]
  uint32_t j; // [sp+A88h] [bp+A78h]
  uint32_t i; // [sp+A8Ch] [bp+A7Ch]
  work_new *work; // [sp+A90h] [bp+A80h]
  uint32_t which_pattern; // [sp+A94h] [bp+A84h]
  uint32_t which_core; // [sp+A98h] [bp+A88h]
  uint32_t which_asic; // [sp+A9Ch] [bp+A8Ch]

  asic_num = Local_Config_Information->Hash_Board.Asic_Num;
  core_num = Local_Config_Information->Hash_Board.Small_Core_Num;
  small_core_in_big_core = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core;
  pattern_num = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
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
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: asic_num:%d,core_num:%d,small_core_in_big_core:%d,pattern:%d.\n",
    "software_pattern_16_midstate_send_function",
    asic_num,
    core_num,
    small_core_in_big_core,
    pattern_num);
  snprintf(
    tmp1,
    2048u,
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
          if ( which_core - 2032 > 15 && which_core - 240 > 15 || i <= 12 )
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
  }

  if ( asic_num * core_num * pattern_num > gSend_Work_Num )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Send work num : %d, less than %d\n",
      "software_pattern_16_midstate_send_function",
      gSend_Work_Num,
      asic_num * core_num * pattern_num);
    snprintf(tmp1, 2048u, "Send work num : %d, less than %d", gSend_Work_Num, asic_num * core_num * pattern_num);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Send test %d pattern done\n", "software_pattern_16_midstate_send_function", gSend_Work_Num);
    snprintf(tmp1, 2048u, "Send test %d pattern done", gSend_Work_Num);
  }

  log_to_file(tmp1, time_stamp);
  received_nonce_num = gHistory_Result[gPattern_test_counter].valid_nonce_num;
  while ( 1 )
  {
    while ( gHistory_Result[gPattern_test_counter].valid_nonce_num != received_nonce_num )
    {
      count = 0;
      received_nonce_num = gHistory_Result[gPattern_test_counter].valid_nonce_num;
      usleep((__useconds_t)"E_free");
    }

    if ( ++count > 2 )
    {
      break;
    }

    usleep((__useconds_t)"E_free");
  }

  usleep(10000000u);
  gStart_receive = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Stop receive thread\n", "software_pattern_16_midstate_send_function");
  strcpy(tmp1, "Stop receive thread");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
