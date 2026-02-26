int singleBoardTest_V9_BM1744_manual()
{
  char s[1024]; // [sp+Ch] [bp+4h] BYREF
  _BYTE v3[620]; // [sp+40Ch] [bp+404h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(s, 1024u, "%s[%d]\n", "singleBoardTest_V9_BM1744_manual", 345);
    applog(2, s, 0);
  }

  get_app_config(v3);
  memset(sensor_info, 0, 8u);
  memset(nonce_num_each_asic, 0, 12u);
  init_fpga();
  set_fpga_baud(26u);
  check_chain();
  if ( (unsigned __int8)gChain == 255 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      strcpy(s, "--- Chain Check Fail\n");
      applog(2, s, 0);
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
    usleep((__useconds_t)&unk_493E0);
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      snprintf(s, 1024u, "%s[%d]\n", "singleBoardTest_V9_BM1744_manual", 375);
      applog(2, s, 0);
    }

    pcba_app_manual_test();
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
      strcpy(s, "Test finished\n");
      applog(2, s, 0);
    }

    return 1;
  }
}
