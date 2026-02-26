void __cdecl open_core_bm1393(bool nullwork_enable)
{
  int dhash_acc_control; // r0
  int v2; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  unsigned __int8 buf_vil[9]; // [sp+C74h] [bp+C6Ch] BYREF
  unsigned __int8 data[52]; // [sp+C80h] [bp+C78h] BYREF
  unsigned int buf_vil_tw[13]; // [sp+CB4h] [bp+CACh] BYREF
  unsigned int buf[13]; // [sp+CE8h] [bp+CE0h] BYREF
  unsigned int cmd_buf[3]; // [sp+D1Ch] [bp+D14h] BYREF
  unsigned __int8 gateblk[4]; // [sp+D28h] [bp+D20h]
  int core_index; // [sp+D2Ch] [bp+D24h]
  int wati_count; // [sp+D30h] [bp+D28h]
  unsigned int loop; // [sp+D34h] [bp+D2Ch]
  unsigned int work_fifo_ready; // [sp+D38h] [bp+D30h]
  unsigned int value; // [sp+D3Ch] [bp+D34h]
  unsigned int ret; // [sp+D40h] [bp+D38h]
  unsigned int work_id; // [sp+D44h] [bp+D3Ch]
  unsigned int j; // [sp+D48h] [bp+D40h]
  int slot; // [sp+D4Ch] [bp+D44h]
  int core_id; // [sp+D50h] [bp+D48h]
  unsigned int i; // [sp+D54h] [bp+D4Ch]

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy(tmp42, "open_core_bm1393");
    applog(5, tmp42, 0);
  }

  i = 0;
  j = 0;
  work_id = 0;
  ret = 0;
  value = 0;
  work_fifo_ready = 0;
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
  wati_count = 0;
  core_id = 0;
  slot = 0;
  core_index = 0;
  loop = 208;
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | dhash_acc_control & 0xFFFF7FDF | 0x8000);
    set_hash_counting_number(0);
    for ( core_id = 0; core_id <= 51; ++core_id )
    {
      for ( i = 0; i <= 15; ++i )
      {
        if ( dev->chain_exist[i] == 1 && dev->chain_asic_num[i] == 108 )
        {
          buf_vil_tw[0] = (i << 16) | 0x1000080;
          for ( slot = 0; slot <= 3; ++slot )
          {
            core_index = 52 * slot + core_id;
            enable_core_clock_BM1393(52 * slot + core_id, 1u, i);
          }

          cgsleep_ms(5);
          while ( 1 )
          {
            work_fifo_ready = get_buffer_space();
            if ( (work_fifo_ready & (1 << i)) != 0 )
            {
              break;
            }

            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42, 2048u, "%s: chain%d work fifo not ready: 0x%x\n", "open_core_bm1393", i, work_fifo_ready);
              applog(7, tmp42, 0);
            }

            usleep(1000u);
          }

          set_TW_write_command_vil(buf_vil_tw);
          cgsleep_ms(100);
        }
      }
    }

    v2 = get_dhash_acc_control();
    set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | v2 | 0x8000);
  }
}
