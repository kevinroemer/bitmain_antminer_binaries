int do8xPattenTest()
{
  int v0; // r0
  int dhash_acc_control; // r0
  int v2; // r4
  char *v3; // r5
  unsigned int v4; // r0
  int v5; // r0
  pthread_mutex_t *v6; // r3
  int v7; // r6
  int v8; // t1
  const void *v9; // r1
  char *v10; // r5
  int v11; // r6
  int v12; // t1
  void *v13; // r0
  int v14; // r0
  int nonce_fifo_interrupt; // r0
  int v16; // r1
  int v17; // r1
  int result; // r0

  doTestPatten = 1;
  startCheckNetworkJob = 0;
  v0 = pthread_mutex_lock(&reinit_mutex);
  dhash_acc_control = get_dhash_acc_control(v0);
  v2 = 7375572;
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  v3 = (char *)&chip_last_freq;
  v4 = sleep(3u);
  v5 = get_dhash_acc_control(v4);
  set_dhash_acc_control(v5 & 0xFFFFFFBF);
  sleep(2u);
  v6 = (pthread_mutex_t *)chain_pic_buf;
  v7 = dev + 4;
  do
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(v7 + 4);
      v7 += 4;
      if ( v8 == 1 )
      {
        break;
      }

      v6 = (pthread_mutex_t *)((char *)v6 + 128);
      v3 += 256;
      if ( v6 == &nonce_mutex )
      {
        goto LABEL_x2C6;
      }
    }

    v9 = v3;
    v3 += 256;
    v6 = (pthread_mutex_t *)((char *)memcpy(v6, v9, 128u) + 128);
  }
  while ( v6 != &nonce_mutex );

LABEL_x2C6:
  v10 = (_BYTE *)&show_last_freq;
  set_asic_ticket_mask(0);
  clement_doTestBoardOnce(1);
  v11 = dev + 4;
  do
  {
    while ( 1 )
    {
      v12 = *(_DWORD *)(v11 + 4);
      v11 += 4;
      if ( v12 == 1 )
      {
        break;
      }

      v2 += 128;
      v10 += 256;
      if ( v2 == 7377620 )
      {
        goto LABEL_x302;
      }
    }

    v13 = (void *)v2;
    v2 += 128;
    memcpy(v13, v10, 128u);
    v10 += 256;
  }
  while ( v2 != 7377620 );

LABEL_x302:
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_asic_ticket_mask(ticket_mask);
  v14 = cgsleep_ms(10);
  nonce_fifo_interrupt = get_nonce_fifo_interrupt(v14);
  set_nonce_fifo_interrupt(nonce_fifo_interrupt | 0x10000);
  clear_nonce_fifo();
  if ( opt_multi_version )
  {
    set_time_out_control((*(_DWORD *)(dev + 72) * opt_multi_version) & 0x1FFFF | 0x80000000);
  }
  else
  {
    set_time_out_control(*(_DWORD *)(dev + 72) & 0x1FFFF | 0x80000000);
  }

  doTestPatten = 0;
  pthread_mutex_unlock(&reinit_mutex);
  if ( last_job_buffer[0] != 23 )
  {
    re_send_last_job_part_15();
  }

  cgtime(&tv_send_job, v16);
  result = cgtime(&tv_send, v17);
  startCheckNetworkJob = 1;
  return result;
}
