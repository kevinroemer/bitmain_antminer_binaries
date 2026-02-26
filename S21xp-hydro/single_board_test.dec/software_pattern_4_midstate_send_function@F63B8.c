void *__cdecl software_pattern_4_midstate_send_function(void *arg)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  work_format work_buf; // [sp+844h] [bp+83Ch] BYREF
  work *work; // [sp+A58h] [bp+A50h]
  work *works; // [sp+A5Ch] [bp+A54h]
  uint32_t position; // [sp+A60h] [bp+A58h]
  uint32_t j; // [sp+A64h] [bp+A5Ch]
  uint32_t *work_ptr; // [sp+A68h] [bp+A60h]
  uint32_t pattern_num; // [sp+A6Ch] [bp+A64h]
  uint32_t core_num; // [sp+A70h] [bp+A68h]
  uint32_t asic_num; // [sp+A74h] [bp+A6Ch]
  uint32_t count; // [sp+A78h] [bp+A70h]
  uint32_t received_nonce_num; // [sp+A7Ch] [bp+A74h]
  uint32_t i; // [sp+A80h] [bp+A78h]
  uint32_t which_pattern; // [sp+A84h] [bp+A7Ch]
  uint32_t which_core; // [sp+A88h] [bp+A80h]
  uint32_t which_asic; // [sp+A8Ch] [bp+A84h]

  asic_num = Local_Config_Information->Hash_Board.Asic_Num;
  core_num = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core
           * Local_Config_Information->Hash_Board.Big_Core_Num;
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
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s:  \n", "software_pattern_4_midstate_send_function");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  for ( which_asic = 0; which_asic < asic_num; ++which_asic )
  {
    works = pattern_info_0.works[which_asic];
    for ( which_core = 0; which_core < core_num; ++which_core )
    {
      which_pattern = 0;
      while ( which_pattern < pattern_num )
      {
        work = &works[which_pattern + pattern_num * which_core];
        if ( is_work_fifo_ready(gChain) )
        {
          memset(&work_buf, 0, sizeof(work_buf));
          work_buf.work_type = 1;
          work_buf.chain_id = gChain | 0x80;
          work_buf.reserved1[0] = 0;
          work_buf.reserved1[1] = 0;
          work_buf.work_count = 8 * which_pattern;
          work->id = 8 * which_pattern;
          work_buf.work_count = HIBYTE(work_buf.work_count)
                              | ((work_buf.work_count & 0xFF0000) >> 8)
                              | ((work_buf.work_count & 0xFF00) << 8)
                              | (work_buf.work_count << 24);
          for ( i = 0; i <= 11; ++i )
          {
            work_buf.data[i] = work->pattern.data[i];
          }

          for ( i = 0; i <= 31; ++i )
          {
            work_buf.midstate[which_core & 3][i] = work->pattern.midstate[i];
          }

          work_ptr = (uint32_t *)&work_buf;
          for ( i = 0; i <= 36; ++i )
          {
            work_ptr[i] = (work_ptr[i] << 24)
                        | HIBYTE(work_ptr[i])
                        | ((work_ptr[i] & 0xFF0000) >> 8)
                        | ((work_ptr[i] & 0xFF00) << 8);
          }

          set_TW_write_command(work_ptr, 148u);
          ++gSend_Work_Num;
          ++which_pattern;
          if ( gFind_dummy_data )
          {
            gSend_Work_Num = asic_num * core_num * pattern_num;
            print_time_stamp(time_stamp, 48);
            printf("%s ", time_stamp);
            printf("%s: Find dummy data. Stop Send pattern thread\n", "software_pattern_4_midstate_send_function");
            strcpy(tmp1, "Find dummy data. Stop Send pattern thread");
            log_to_file(tmp1, time_stamp);
            goto FINISH;
          }
        }
        else
        {
          usleep(10u);
        }
      }
    }
  }

FINISH:
  while ( asic_num * core_num * pattern_num > gSend_Work_Num )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Send work num : %d, less than %d\n",
      "software_pattern_4_midstate_send_function",
      gSend_Work_Num,
      asic_num * core_num * pattern_num);
    snprintf(tmp1, 2048u, "Send work num : %d, less than %d", gSend_Work_Num, asic_num * core_num * pattern_num);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Send test %d pattern done\n", "software_pattern_4_midstate_send_function", gSend_Work_Num);
  snprintf(tmp1, 2048u, "Send test %d pattern done", gSend_Work_Num);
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

  gStart_receive = 0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Stop receive thread\n", "software_pattern_4_midstate_send_function");
  strcpy(tmp1, "Stop receive thread");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
