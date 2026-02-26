void __cdecl open_core_bm1393(bool set, uint8_t chain_mode)
{
  int dhash_acc_control; // r0
  int v3; // r0
  unsigned int buf_vil_tw[13]; // [sp+1Ch] [bp+Ch] BYREF
  FILE *pFile_1; // [sp+50h] [bp+40h]
  FILE *pFile_0; // [sp+54h] [bp+44h]
  FILE *pFile; // [sp+58h] [bp+48h]
  int core_index; // [sp+5Ch] [bp+4Ch]
  unsigned int work_fifo_ready; // [sp+60h] [bp+50h]
  int slot; // [sp+64h] [bp+54h]
  int core_id; // [sp+68h] [bp+58h]
  unsigned int i; // [sp+6Ch] [bp+5Ch]

  i = 0;
  work_fifo_ready = 0;
  memset(buf_vil_tw, 0, sizeof(buf_vil_tw));
  core_id = 0;
  slot = 0;
  core_index = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Start Open Core!!\n", "driver-btm-soc.c", 4009, "open_core_bm1393");
    }

    fclose(pFile);
  }

  if ( opt_multi_version )
  {
    if ( set )
    {
      dhash_acc_control = get_dhash_acc_control();
      set_dhash_acc_control((opt_multi_version << 8) & 0xF00 | dhash_acc_control & 0xFFFF7FDF | 0x8000);
      set_hash_counting_number(0);
    }

    for ( core_id = 0; core_id <= 51; ++core_id )
    {
      for ( i = 0; i <= 15; ++i )
      {
        if ( (chain_mode == All_Chain || i == chain_mode) && dev->chain_exist[i] == 1 )
        {
          buf_vil_tw[0] = (i << 16) | 0x1000080;
          for ( slot = 0; slot <= 3; ++slot )
          {
            core_index = 52 * slot + core_id;
            enable_core_clock_BM1393(52 * slot + core_id, 1u, i);
          }

          cgsleep_ms(5);
          if ( set )
          {
            while ( 1 )
            {
              work_fifo_ready = get_buffer_space();
              if ( (work_fifo_ready & (1 << i)) != 0 )
              {
                break;
              }

              if ( log_level > 3 )
              {
                print_crt_time_to_file(log_file, 3u);
                pFile_0 = fopen(log_file, "a+");
                if ( pFile_0 )
                {
                  fprintf(
                    pFile_0,
                    "%s:%d:%s: chain%d work fifo not ready: 0x%x\n",
                    "driver-btm-soc.c",
                    4056,
                    "open_core_bm1393",
                    i,
                    work_fifo_ready);
                }

                fclose(pFile_0);
              }

              usleep(1000u);
            }

            set_TW_write_command_vil(buf_vil_tw);
            cgsleep_ms(10);
          }
        }
      }
    }

    if ( set )
    {
      v3 = get_dhash_acc_control();
      set_dhash_acc_control((opt_multi_version << 8) & 0xF00 | v3 | 0x8000);
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(pFile_1, "%s:%d:%s: End Open Core!!\n", "driver-btm-soc.c", 4076, "open_core_bm1393");
    }

    fclose(pFile_1);
  }
}
