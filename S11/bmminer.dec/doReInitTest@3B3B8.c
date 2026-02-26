int doReInitTest()
{
  int v0; // r0
  int dhash_acc_control; // r0
  int v2; // r4
  char *v3; // r5
  unsigned int v4; // r0
  int v5; // r0
  int v6; // r6
  int v7; // t1
  void *v8; // r0
  int v9; // r0
  int nonce_fifo_interrupt; // r0
  int v11; // r1
  int v12; // r1
  int result; // r0

  startCheckNetworkJob = 0;
  doTestPatten = 1;
  v0 = pthread_mutex_lock(&reinit_mutex);
  dhash_acc_control = get_dhash_acc_control(v0);
  v2 = 7375572;
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
  v3 = (_BYTE *)&show_last_freq;
  v4 = sleep(3u);
  v5 = get_dhash_acc_control(v4);
  set_dhash_acc_control(v5 & 0xFFFFFFBF);
  sleep(2u);
  v6 = dev + 4;
  do
  {
    while ( 1 )
    {
      v7 = *(_DWORD *)(v6 + 4);
      v6 += 4;
      if ( v7 == 1 )
      {
        break;
      }

      v2 += 128;
      v3 += 256;
      if ( v2 == 7377620 )
      {
        goto LABEL_x442;
      }
    }

    v8 = (void *)v2;
    v2 += 128;
    memcpy(v8, v3, 128u);
    v3 += 256;
  }
  while ( v2 != 7377620 );

LABEL_x442:
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  doTestPatten = 0;
  bitmain_reinit_test();
  doTestPatten = 1;
  set_nonce2_and_job_id_store_address(PHY_MEM_NONCE2_JOBID_ADDRESS);
  set_job_start_address(PHY_MEM_NONCE2_JOBID_ADDRESS + 2097152);
  set_asic_ticket_mask(ticket_mask);
  v9 = cgsleep_ms(10);
  nonce_fifo_interrupt = get_nonce_fifo_interrupt(v9);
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

  cgtime(&tv_send_job, v11);
  result = cgtime(&tv_send, v12);
  startCheckNetworkJob = 1;
  return result;
}
