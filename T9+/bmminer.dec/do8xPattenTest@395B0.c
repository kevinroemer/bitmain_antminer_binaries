void do8xPattenTest()
{
  int v0; // r4
  unsigned int dhash_acc_control; // r0
  unsigned int v2; // r0
  all_parameters *v3; // r5
  unsigned int v4; // r3
  unsigned __int8 *v5; // r0
  unsigned __int8 *v6; // r1
  int v7; // r4
  all_parameters *v8; // r5
  unsigned int v9; // r3
  unsigned __int8 *v10; // r0
  unsigned __int8 *v11; // r1
  unsigned int nonce_fifo_interrupt; // r0

  v0 = 0;
  startCheckNetworkJob = 0;
  doTestPatten = 1;
  pthread_mutex_lock(&reinit_mutex);
  dhash_acc_control = get_dhash_acc_control();
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  sleep(3u);
  v2 = get_dhash_acc_control();
  set_dhash_acc_control(v2 & 0xFFFFFFBF);
  sleep(2u);
  v3 = dev;
  do
  {
    while ( 1 )
    {
      v4 = v3->chain_exist[0];
      v3 = (all_parameters *)((char *)v3 + 4);
      if ( v4 == 1 )
      {
        break;
      }

      if ( ++v0 == 16 )
      {
        goto LABEL_x624;
      }
    }

    v5 = chain_pic_buf[v0];
    v6 = chip_last_freq[v0++];
    memcpy(v5, v6, 128u);
  }
  while ( v0 != 16 );

LABEL_x624:
  set_asic_ticket_mask(0);
  clement_doTestBoardOnce(1);
  v7 = 0;
  v8 = dev;
  do
  {
    while ( 1 )
    {
      v9 = v8->chain_exist[0];
      v8 = (all_parameters *)((char *)v8 + 4);
      if ( v9 == 1 )
      {
        break;
      }

      if ( ++v7 == 16 )
      {
        goto LABEL_x660;
      }
    }

    v10 = chain_pic_buf[v7];
    v11 = show_last_freq[v7++];
    memcpy(v10, v11, 128u);
  }
  while ( v7 != 16 );

LABEL_x660:
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_asic_ticket_mask(63u);
  cgsleep_ms(10);
  nonce_fifo_interrupt = get_nonce_fifo_interrupt();
  set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
  clear_nonce_fifo();
  if ( opt_multi_version )
  {
    set_time_out_control((dev->timeout * opt_multi_version) & 0x1FFFF | 0x80000000);
  }
  else
  {
    set_time_out_control(dev->timeout & 0x1FFFF | 0x80000000);
  }

  doTestPatten = 0;
  pthread_mutex_unlock(&reinit_mutex);
  re_send_last_job();
  cgtime(&tv_send_job);
  cgtime(&tv_send);
  startCheckNetworkJob = 1;
}
