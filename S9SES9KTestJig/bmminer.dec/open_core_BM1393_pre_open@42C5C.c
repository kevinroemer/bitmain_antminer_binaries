void __cdecl open_core_BM1393_pre_open(unsigned __int8 num, unsigned __int8 set)
{
  int dhash_acc_control; // r0
  int v3; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned __int8 buf_vil[9]; // [sp+874h] [bp+86Ch] BYREF
  unsigned __int8 data[52]; // [sp+880h] [bp+878h] BYREF
  unsigned int buf_vil_tw[13]; // [sp+8B4h] [bp+8ACh] BYREF
  unsigned int buf[13]; // [sp+8E8h] [bp+8E0h] BYREF
  unsigned int cmd_buf[3]; // [sp+91Ch] [bp+914h] BYREF
  unsigned __int8 gateblk[4]; // [sp+928h] [bp+920h]
  unsigned int reg_data; // [sp+92Ch] [bp+924h]
  unsigned int core_index; // [sp+930h] [bp+928h]
  unsigned int core_id; // [sp+934h] [bp+92Ch]
  unsigned int slot; // [sp+938h] [bp+930h]
  unsigned int which_chain; // [sp+93Ch] [bp+934h]
  unsigned int work_fifo_ready; // [sp+940h] [bp+938h]
  unsigned int value; // [sp+944h] [bp+93Ch]
  unsigned int ret; // [sp+948h] [bp+940h]
  unsigned int work_id; // [sp+94Ch] [bp+944h]
  unsigned int j; // [sp+950h] [bp+948h]
  unsigned int loop; // [sp+954h] [bp+94Ch]
  unsigned int m; // [sp+958h] [bp+950h]
  unsigned int i; // [sp+95Ch] [bp+954h]

  i = 0;
  j = 0;
  work_id = 0;
  ret = 0;
  value = 0;
  work_fifo_ready = 0;
  loop = 0;
  which_chain = 0;
  slot = 0;
  core_id = 0;
  core_index = 0;
  reg_data = 0;
  gateblk[0] = 0;
  gateblk[1] = 0;
  gateblk[2] = 0;
  gateblk[3] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  memset(buf, 0, sizeof(buf));
  memset(buf_vil_tw, 0, sizeof(buf_vil_tw));
  *(_DWORD *)data = 255;
  memset(&data[4], 0, 48);
  memset(buf_vil, 0, sizeof(buf_vil));
  printf("\n--- %s\n", "open_core_BM1393_pre_open");
  if ( set )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | dhash_acc_control & 0xFFFF7FDF | 0x8000);
    set_hash_counting_number(0);
  }

  printf("%s: pre open core = %d\n", "open_core_BM1393_pre_open", num);
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 && dev->chain_asic_num[i] == 108 )
    {
      for ( m = 0; m <= 4; ++m )
      {
        for ( loop = 0; num > loop; ++loop )
        {
          enable_core_clock_BM1393(loop, 1u, i);
          usleep(1000u);
          enable_core_clock_BM1393(loop + 52, 1u, i);
          usleep(1000u);
          enable_core_clock_BM1393(loop + 104, 1u, i);
          usleep(1000u);
          enable_core_clock_BM1393(loop - 100, 1u, i);
          usleep(1000u);
        }

        buf_vil_tw[0] = (i << 16) | 0x1000080;
        while ( 1 )
        {
          work_fifo_ready = get_buffer_space();
          if ( (work_fifo_ready & (1 << i)) != 0 )
          {
            break;
          }

          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "%s: chain%d work fifo not ready: 0x%x\n",
              "open_core_BM1393_pre_open",
              i,
              work_fifo_ready);
            applog(7, tmp42, 0);
          }

          usleep(1000u);
        }

        set_TW_write_command_vil(buf_vil_tw);
        usleep(100000u);
      }
    }
  }

  if ( set )
  {
    v3 = get_dhash_acc_control();
    set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | v3 | 0x8000);
  }

  printf("--- %s end\n", "open_core_BM1393_pre_open");
}
