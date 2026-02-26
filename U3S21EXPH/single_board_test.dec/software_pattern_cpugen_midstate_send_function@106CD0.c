void *__cdecl software_pattern_cpugen_midstate_send_function(void *arg)
{
  double v1; // d0
  double v2; // r0
  double v3; // r2
  bool v4; // zf
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF
  int times; // [sp+838h] [bp+838h] BYREF
  work_format work_buf; // [sp+83Ch] [bp+83Ch] BYREF
  uint32_t *work_ptr; // [sp+A50h] [bp+A50h]
  uint32_t which_pattern; // [sp+A54h] [bp+A54h]
  uint32_t which_core; // [sp+A58h] [bp+A58h]
  uint32_t which_asic; // [sp+A5Ch] [bp+A5Ch]
  uint32_t pattern_num; // [sp+A60h] [bp+A60h]
  uint32_t small_core_in_big_core; // [sp+A64h] [bp+A64h]
  uint32_t core_num; // [sp+A68h] [bp+A68h]
  uint32_t asic_num; // [sp+A6Ch] [bp+A6Ch]
  uint64_t cnt; // [sp+A70h] [bp+A70h]
  uint32_t work_id; // [sp+A78h] [bp+A78h]
  uint32_t i; // [sp+A7Ch] [bp+A7Ch]

  asic_num = Local_Config_Information->Hash_Board.Asic_Num;
  core_num = Local_Config_Information->Hash_Board.Small_Core_Num;
  small_core_in_big_core = Local_Config_Information->Hash_Board.Small_Core_Num_In_Big_Core;
  pattern_num = Local_Config_Information->Test_Info.Test_Standard.Pattern_Number;
  which_asic = 0;
  which_core = 0;
  which_pattern = 0;
  i = 0;
  work_id = 0;
  times = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s:  \n");
  strcpy(tmp1, " ");
  log_to_file(tmp1, time_stamp);
  memset(&work_buf, 0, sizeof(work_buf));
  v1 = (double)(Local_Config_Information->Hash_Board.Big_Core_Num - 1);
  LODWORD(v2) = sub_4B308();
  HIDWORD(v3) = 32 - (unsigned int)(v1 + 1.0);
  pow(v2, v3);
  gmax_nonce_super = (unsigned int)((double)(unsigned int)2.0 * gnonce_percent_lenth / 100.0 + 1.0);
  cnt = -9223372036665972608LL;
  while ( 1 )
  {
    v4 = HIDWORD(cnt) == -1;
    if ( HIDWORD(cnt) == -1 )
    {
      v4 = (_DWORD)cnt == -1;
    }

    if ( v4 )
    {
      break;
    }

    if ( is_work_fifo_ready(gChain) )
    {
      work_buf.work_type = 1;
      work_buf.chain_id = gChain | 0x80;
      work_buf.reserved1[0] = 0;
      work_buf.reserved1[1] = 0;
      work_buf.work_count = work_id << 7;
      work_buf.work_count = HIBYTE(work_buf.work_count)
                          | ((work_buf.work_count & 0xFF0000) >> 8)
                          | ((work_buf.work_count & 0xFF00) << 8)
                          | (work_id << 31);
      gen_midstate_char(midstate_char, cnt);
      for ( i = 0; i <= 15; ++i )
      {
        s2hex(work_buf.midstate[i], midstate_char, 64);
      }

      ++cnt;
      s2hex(work_buf.data, data_char, 24);
      sub_4B2D8(&g_works_for_check[work_id], &work_buf, 532u);
      work_ptr = (uint32_t *)&work_buf;
      for ( i = 0; i <= 132; ++i )
      {
        work_ptr[i] = (work_ptr[i] << 24)
                    | HIBYTE(work_ptr[i])
                    | ((work_ptr[i] & 0xFF0000) >> 8)
                    | ((work_ptr[i] & 0xFF00) << 8);
      }

      set_TW_write_command(work_ptr, 532u);
      ++cnt;
      usleep(Local_Config_Information->Test_Info.Test_Speed.Timeout + 100);
      sub_4B294(&g_map_mutex);
      flush_nonce(&g_noncemap[g_id]);
      if ( ++work_id > 255 )
      {
        work_id = 0;
      }

      pthread_mutex_unlock(&g_map_mutex);
      times = 0;
      if ( !work_id && check_asic_nonce_full(&times) )
      {
        sub_4B38C("flush nonce as bin file");
        flush_binfile();
        sub_4B654(0);
      }
    }
    else
    {
      usleep(100u);
    }
  }

  gStart_receive = 0;
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: Stop receive thread\n");
  strcpy(tmp1, "Stop receive thread");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
