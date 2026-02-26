int singleBoardTest_V9_BM1744()
{
  char v2[1024]; // [sp+4h] [bp+4h] BYREF
  int v3; // [sp+404h] [bp+404h]

  v3 = 0;
  memset(sensor_info, 0, 8u);
  memset(one_work_nonce_each_asic, 0, 12u);
  memset(one_work_invalid_nonce_each_asic_2, 0, sizeof(one_work_invalid_nonce_each_asic_2));
  show_id_alive = 1;
  pthread_create(&dword_F2970, nullptr, (void *(*)(void *))V9_show_status_func, nullptr);
  init_fpga();
  set_fpga_baud(26u);
  check_chain();
  if ( (unsigned __int8)gChain == 255 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      strcpy(v2, "--- Chain Check Fail\n");
      applog(2, v2, 0);
    }

    return -1;
  }
  else
  {
    reset_PIC16F1704_pic(gChain, gI2c);
    jump_from_loader_to_app_PIC16F1704(gChain, gI2c);
    pthread_create(
      &newthread,
      nullptr,
      (void *(*)(void *))pic_heart_beat_func,
      &chain_info[2 * (unsigned __int8)gChain]);
    write_axi_fpga(13, 65535);
    usleep((__useconds_t)&unk_493E0);
    enable_PIC16F1704_dc_dc(gChain, gI2c, 1u);
    usleep((__useconds_t)&unk_493E0);
    write_axi_fpga(13, 0);
    if ( isl_communication_check(dword_F2B68) <= 0 )
    {
      v3 = 1;
    }
    else
    {
      if ( dword_F2B6C == 1 )
      {
        vol_init(dword_F2B68);
      }

      usleep((__useconds_t)&unk_493E0);
      start_single_board_test();
      v3 = 0;
    }

    show_id_alive = 0;
    pthread_cancel(dword_F2970);
    pthread_join(dword_F2970, nullptr);
    V9_print_lcd_type(v3);
    write_axi_fpga(13, 65535);
    usleep((__useconds_t)&unk_493E0);
    write_axi_fpga(13, 0);
    usleep((__useconds_t)&unk_493E0);
    enable_PIC16F1704_dc_dc(gChain, gI2c, 0);
    pthread_mutex_lock(&i2c_mutex);
    pthread_cancel(newthread);
    pthread_join(newthread, nullptr);
    pthread_mutex_unlock(&i2c_mutex);
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      strcpy(v2, "Test finished\n");
      applog(2, v2, 0);
    }

    return 1;
  }
}
