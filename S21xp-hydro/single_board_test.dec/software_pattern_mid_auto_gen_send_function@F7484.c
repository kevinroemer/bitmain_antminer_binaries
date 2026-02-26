void *__cdecl software_pattern_mid_auto_gen_send_function(void *arg)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  mid_auto_gen_work_format work_buf; // [sp+844h] [bp+83Ch] BYREF
  work *work; // [sp+898h] [bp+890h]
  work *works; // [sp+89Ch] [bp+894h]
  uint32_t position; // [sp+8A0h] [bp+898h]
  uint32_t j; // [sp+8A4h] [bp+89Ch]
  uint32_t *work_ptr; // [sp+8A8h] [bp+8A0h]
  uint32_t pattern_num; // [sp+8ACh] [bp+8A4h]
  uint32_t core_num; // [sp+8B0h] [bp+8A8h]
  uint32_t asic_num; // [sp+8B4h] [bp+8ACh]
  uint32_t count; // [sp+8B8h] [bp+8B0h]
  uint32_t received_nonce_num; // [sp+8BCh] [bp+8B4h]
  uint32_t i; // [sp+8C0h] [bp+8B8h]
  uint32_t which_pattern; // [sp+8C4h] [bp+8BCh]
  uint32_t which_core; // [sp+8C8h] [bp+8C0h]
  uint32_t which_asic; // [sp+8CCh] [bp+8C4h]

  asic_num = Local_Config_Information->Hash_Board.Asic_Num;
  core_num = Local_Config_Information->Hash_Board.Small_Core_Num;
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
  printf("%s:  \n", "software_pattern_mid_auto_gen_send_function");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  for ( which_asic = 0; which_asic < asic_num; ++which_asic )
  {
    works = pattern_info_0.works[which_asic];
    for ( which_core = 0; which_core < core_num; ++which_core )
    {
      for ( which_pattern = 0; which_pattern < pattern_num; ++which_pattern )
      {
        work = &works[which_pattern + pattern_num * which_core];
        while ( !is_work_fifo_ready(gChain) )
        {
          usleep(100u);
        }

        memset(&work_buf, 0, sizeof(work_buf));
        work_buf.work_type = 1;
        work_buf.chain_id = gChain | 0x80;
        work_buf.reserved1[0] = 0;
        work_buf.reserved1[1] = 0;
        work_buf.work_count = which_pattern << 7;
        work->id = (_WORD)which_pattern << 7;
        work_buf.work_count = (work_buf.work_count << 24)
                            | HIBYTE(work_buf.work_count)
                            | ((work_buf.work_count & 0xFF0000) >> 8)
                            | ((work_buf.work_count & 0xFF00) << 8);
        for ( i = 0; i <= 11; ++i )
        {
          work_buf.data[i] = work->pattern.data[i];
        }

        for ( i = 0; i <= 63; ++i )
        {
          ;
        }

        work_buf.chunk[62] = 0;
        work_ptr = (uint32_t *)&work_buf;
        for ( i = 0; i <= 20; ++i )
        {
          work_ptr[i] = (work_ptr[i] << 24)
                      | HIBYTE(work_ptr[i])
                      | ((work_ptr[i] & 0xFF0000) >> 8)
                      | ((work_ptr[i] & 0xFF00) << 8);
        }

        work_ptr[20] = 32;
        set_TW_write_command(work_ptr, 84u);
        ++gSend_Work_Num;
      }
    }
  }

  while ( asic_num * core_num * pattern_num > gSend_Work_Num )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Send work num : %d, less than %d\n",
      "software_pattern_mid_auto_gen_send_function",
      gSend_Work_Num,
      asic_num * core_num * pattern_num);
    snprintf(tmp1, 2048u, "Send work num : %d, less than %d", gSend_Work_Num, asic_num * core_num * pattern_num);
    log_to_file(tmp1, time_stamp);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Send test %d pattern done\n", "software_pattern_mid_auto_gen_send_function", gSend_Work_Num);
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
  printf("%s: Stop receive thread\n", "software_pattern_mid_auto_gen_send_function");
  strcpy(tmp1, "Stop receive thread");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
